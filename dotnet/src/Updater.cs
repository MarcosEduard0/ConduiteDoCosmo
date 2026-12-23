using System.Diagnostics;
using System.Reflection;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;

namespace Conduite;

internal sealed record UpdateInfo(
    Version Version,
    string TagName,
    string DownloadUrl,
    long Size,
    string? ExpectedSha256,
    string? ChecksumUrl,
    string ReleaseUrl,
    string Notes);

internal sealed record UpdateCheckResult(
    bool UpdateAvailable,
    Version CurrentVersion,
    UpdateInfo? Update);

internal static class Updater
{
    public const string Owner = "MarcosEduard0";
    public const string Repo = "ConduiteDoCosmo";
    public const string AssetName = "ConduiteDoCosmo.exe";
    public const string ChecksumAssetName = "ConduiteDoCosmo.exe.sha256";
    public const string LatestReleaseUrl = $"https://api.github.com/repos/{Owner}/{Repo}/releases/latest";

    static readonly HttpClient ApiClient = CreateClient(TimeSpan.FromSeconds(15));
    static readonly HttpClient DownloadClient = CreateClient(Timeout.InfiniteTimeSpan);

    public static Version CurrentVersion { get; } = ResolveCurrentVersion();
    public static string CurrentVersionText { get; } = FormatVersion(CurrentVersion);

    static HttpClient CreateClient(TimeSpan timeout)
    {
        var client = new HttpClient { Timeout = timeout };
        client.DefaultRequestHeaders.UserAgent.ParseAdd("ConduiteDoCosmo-Updater/1.0");
        client.DefaultRequestHeaders.Accept.ParseAdd("application/vnd.github+json");
        client.DefaultRequestHeaders.TryAddWithoutValidation("X-GitHub-Api-Version", "2022-11-28");
        return client;
    }

    static Version ResolveCurrentVersion()
    {
        var assembly = typeof(Updater).Assembly;
        var informational = assembly.GetCustomAttribute<AssemblyInformationalVersionAttribute>()?.InformationalVersion;
        return ParseVersion(informational)
            ?? NormalizeVersion(assembly.GetName().Version ?? new Version(0, 0, 0, 0));
    }

    public static Version NormalizeVersion(Version v) =>
        new(v.Major, v.Minor, Math.Max(0, v.Build), Math.Max(0, v.Revision));

    public static string FormatVersion(Version v)
    {
        var n = NormalizeVersion(v);
        return n.Revision > 0
            ? $"{n.Major}.{n.Minor}.{n.Build}.{n.Revision}"
            : $"{n.Major}.{n.Minor}.{n.Build}";
    }

    public static Version? ParseVersion(string? raw)
    {
        if (string.IsNullOrWhiteSpace(raw)) return null;
        string text = raw.Trim();
        if (text.StartsWith('v') || text.StartsWith('V')) text = text[1..];
        int plus = text.IndexOf('+');
        if (plus >= 0) text = text[..plus];
        // Reject prerelease suffixes such as -beta or -rc.1.
        if (text.Contains('-')) return null;
        return Version.TryParse(text, out var parsed) && parsed.Major >= 0 && parsed.Minor >= 0
            ? NormalizeVersion(parsed)
            : null;
    }

    public static bool IsAllowedUrl(string? url)
    {
        if (!Uri.TryCreate(url, UriKind.Absolute, out var uri)) return false;
        if (!uri.Scheme.Equals(Uri.UriSchemeHttps, StringComparison.OrdinalIgnoreCase)) return false;
        string host = uri.Host;
        return host.Equals("github.com", StringComparison.OrdinalIgnoreCase)
            || host.EndsWith(".githubusercontent.com", StringComparison.OrdinalIgnoreCase);
    }

    public static string? ParseDigest(string? digest)
    {
        if (string.IsNullOrWhiteSpace(digest)) return null;
        string text = digest.Trim();
        if (!text.StartsWith("sha256:", StringComparison.OrdinalIgnoreCase)) return null;
        string hex = text["sha256:".Length..].Trim();
        return IsHexSha256(hex) ? hex.ToLowerInvariant() : null;
    }

    public static string? ParseSha256Asset(string content)
    {
        if (string.IsNullOrWhiteSpace(content)) return null;
        foreach (string rawLine in content.Split(['\r', '\n'], StringSplitOptions.RemoveEmptyEntries))
        {
            string line = rawLine.Trim();
            if (line.Length == 0 || line.StartsWith('#')) continue;
            string[] parts = line.Split([' ', '\t'], StringSplitOptions.RemoveEmptyEntries);
            if (parts.Length == 0 || !IsHexSha256(parts[0])) continue;
            if (parts.Length == 1) return parts[0].ToLowerInvariant();
            string target = parts[^1].TrimStart('*');
            if (Path.GetFileName(target).Equals(AssetName, StringComparison.OrdinalIgnoreCase))
                return parts[0].ToLowerInvariant();
        }
        return null;
    }

    static bool IsHexSha256(string value)
    {
        if (value.Length != 64) return false;
        foreach (char c in value)
        {
            bool hex = (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
            if (!hex) return false;
        }
        return true;
    }

    public static UpdateCheckResult ParseLatestRelease(string json, Version currentVersion)
    {
        var current = NormalizeVersion(currentVersion);
        using var doc = JsonDocument.Parse(json);
        var root = doc.RootElement;
        if (root.TryGetProperty("draft", out var draft) && draft.GetBoolean())
            return new(false, current, null);
        if (root.TryGetProperty("prerelease", out var pre) && pre.GetBoolean())
            return new(false, current, null);
        string tag = root.TryGetProperty("tag_name", out var tagProp) ? tagProp.GetString() ?? "" : "";
        var remote = ParseVersion(tag)
            ?? throw new InvalidOperationException($"Versão inválida na release do GitHub: '{tag}'.");
        if (remote <= current)
            return new(false, current, null);

        string releaseUrl = root.TryGetProperty("html_url", out var htmlProp) ? htmlProp.GetString() ?? "" : "";
        if (!IsAllowedUrl(releaseUrl))
            releaseUrl = $"https://github.com/{Owner}/{Repo}/releases/latest";

        string notes = root.TryGetProperty("body", out var bodyProp) ? bodyProp.GetString()?.Trim() ?? "" : "";
        if (notes.Length > 1200) notes = notes[..1200].TrimEnd() + "\n...";

        if (!root.TryGetProperty("assets", out var assets) || assets.ValueKind != JsonValueKind.Array)
            throw new InvalidOperationException($"A release {tag} não contém o arquivo {AssetName}.");

        string? downloadUrl = null;
        long size = 0;
        string? digest = null;
        string? checksumUrl = null;

        foreach (var asset in assets.EnumerateArray())
        {
            string name = asset.TryGetProperty("name", out var nameProp) ? nameProp.GetString() ?? "" : "";
            string url = asset.TryGetProperty("browser_download_url", out var urlProp) ? urlProp.GetString() ?? "" : "";
            if (name.Equals(AssetName, StringComparison.OrdinalIgnoreCase))
            {
                if (!IsAllowedUrl(url))
                    throw new InvalidOperationException($"URL de download não confiável para {AssetName}.");
                downloadUrl = url;
                size = asset.TryGetProperty("size", out var sizeProp) && sizeProp.TryGetInt64(out long s) ? s : 0;
                digest = asset.TryGetProperty("digest", out var digestProp) ? ParseDigest(digestProp.GetString()) : null;
            }
            else if (name.Equals(ChecksumAssetName, StringComparison.OrdinalIgnoreCase) && IsAllowedUrl(url))
            {
                checksumUrl = url;
            }
        }

        if (downloadUrl == null)
            throw new InvalidOperationException($"A release {tag} não contém o arquivo {AssetName}.");

        return new(true, current, new UpdateInfo(remote, tag, downloadUrl, size, digest, checksumUrl, releaseUrl, notes));
    }

    public static bool CanSelfUpdate(string? processPath)
    {
        if (string.IsNullOrWhiteSpace(processPath) || !File.Exists(processPath)) return false;
        if (!Path.GetFileName(processPath).Equals(AssetName, StringComparison.OrdinalIgnoreCase)) return false;
        string? dir = Path.GetDirectoryName(processPath);
        if (string.IsNullOrEmpty(dir)) return false;
        // Framework-dependent/dev builds have ConduiteDoCosmo.dll beside the apphost.
        return !File.Exists(Path.Combine(dir, "ConduiteDoCosmo.dll"));
    }

    public static async Task<UpdateCheckResult> CheckAsync(CancellationToken token)
    {
        using var response = await ApiClient.GetAsync(LatestReleaseUrl, token).ConfigureAwait(false);
        if (response.StatusCode == System.Net.HttpStatusCode.NotFound)
            return new(false, CurrentVersion, null);
        if (!response.IsSuccessStatusCode)
            throw new InvalidOperationException($"Falha ao consultar atualizações no GitHub (HTTP {(int)response.StatusCode}).");
        string json = await response.Content.ReadAsStringAsync(token).ConfigureAwait(false);
        return ParseLatestRelease(json, CurrentVersion);
    }

    public static async Task<string> ResolveExpectedSha256Async(UpdateInfo update, CancellationToken token)
    {
        if (!string.IsNullOrEmpty(update.ExpectedSha256)) return update.ExpectedSha256;
        if (string.IsNullOrEmpty(update.ChecksumUrl) || !IsAllowedUrl(update.ChecksumUrl))
            throw new InvalidOperationException("A release não possui checksum SHA-256 para validação.");
        using var response = await ApiClient.GetAsync(update.ChecksumUrl, token).ConfigureAwait(false);
        if (!response.IsSuccessStatusCode)
            throw new InvalidOperationException($"Falha ao baixar checksum SHA-256 (HTTP {(int)response.StatusCode}).");
        string text = await response.Content.ReadAsStringAsync(token).ConfigureAwait(false);
        return ParseSha256Asset(text)
            ?? throw new InvalidOperationException("Arquivo de checksum SHA-256 inválido.");
    }

    public static async Task DownloadAndVerifyAsync(
        UpdateInfo update,
        string stagedPath,
        IProgress<(long BytesRead, long? TotalBytes)>? progress,
        CancellationToken token)
    {
        if (!IsAllowedUrl(update.DownloadUrl))
            throw new InvalidOperationException("URL de download não confiável.");
        string expectedHash = await ResolveExpectedSha256Async(update, token).ConfigureAwait(false);
        string? dir = Path.GetDirectoryName(stagedPath);
        if (!string.IsNullOrEmpty(dir)) Directory.CreateDirectory(dir);
        TryDelete(stagedPath);

        try
        {
            using var response = await DownloadClient.GetAsync(update.DownloadUrl, HttpCompletionOption.ResponseHeadersRead, token).ConfigureAwait(false);
            if (!response.IsSuccessStatusCode)
                throw new InvalidOperationException($"Falha ao baixar atualização (HTTP {(int)response.StatusCode}).");
            long? total = response.Content.Headers.ContentLength ?? (update.Size > 0 ? update.Size : null);
            await using var input = await response.Content.ReadAsStreamAsync(token).ConfigureAwait(false);
            await using var output = new FileStream(stagedPath, FileMode.Create, FileAccess.Write, FileShare.None, 81920, true);
            using var hasher = IncrementalHash.CreateHash(HashAlgorithmName.SHA256);
            byte[] buffer = new byte[81920];
            long readTotal = 0;
            int read;
            while ((read = await input.ReadAsync(buffer, token).ConfigureAwait(false)) > 0)
            {
                await output.WriteAsync(buffer.AsMemory(0, read), token).ConfigureAwait(false);
                hasher.AppendData(buffer, 0, read);
                readTotal += read;
                progress?.Report((readTotal, total));
            }
            await output.FlushAsync(token).ConfigureAwait(false);
            string actualHash = Convert.ToHexString(hasher.GetHashAndReset()).ToLowerInvariant();
            if (!actualHash.Equals(expectedHash, StringComparison.OrdinalIgnoreCase))
                throw new InvalidOperationException("Falha na verificação de integridade (SHA-256 divergente). A atualização foi descartada.");
        }
        catch
        {
            TryDelete(stagedPath);
            throw;
        }
    }

    public static bool VerifyFileSha256(string filePath, string expectedSha256)
    {
        using var stream = File.OpenRead(filePath);
        string actual = Convert.ToHexString(SHA256.HashData(stream));
        return actual.Equals(expectedSha256, StringComparison.OrdinalIgnoreCase);
    }

    public static string EscapePowerShellSingleQuoted(string value) => value.Replace("'", "''");

    public static string BuildApplyScript(int pid, string currentExePath, string stagedExePath)
    {
        string current = EscapePowerShellSingleQuoted(currentExePath);
        string staged = EscapePowerShellSingleQuoted(stagedExePath);
        string backup = EscapePowerShellSingleQuoted(currentExePath + ".bak");
        return $$"""
            $ErrorActionPreference = 'Stop'
            $targetPid = {{pid}}
            $current = '{{current}}'
            $staged = '{{staged}}'
            $backup = '{{backup}}'
            $workDir = Split-Path -Parent $current
            try {
                for ($i = 0; $i -lt 120; $i++) {
                    if (-not (Get-Process -Id $targetPid -ErrorAction SilentlyContinue)) { break }
                    Start-Sleep -Milliseconds 250
                }
                if (Get-Process -Id $targetPid -ErrorAction SilentlyContinue) {
                    throw 'O processo anterior não encerrou a tempo.'
                }
                if (-not (Test-Path -LiteralPath $staged)) {
                    throw 'Arquivo de atualização não encontrado.'
                }
                $replaced = $false
                for ($i = 0; $i -lt 20; $i++) {
                    try {
                        if (Test-Path -LiteralPath $backup) { Remove-Item -LiteralPath $backup -Force }
                        if (Test-Path -LiteralPath $current) { Move-Item -LiteralPath $current -Destination $backup -Force }
                        Move-Item -LiteralPath $staged -Destination $current -Force
                        $replaced = $true
                        break
                    } catch {
                        if ((Test-Path -LiteralPath $backup) -and -not (Test-Path -LiteralPath $current)) {
                            Move-Item -LiteralPath $backup -Destination $current -Force -ErrorAction SilentlyContinue
                        }
                        Start-Sleep -Milliseconds 300
                    }
                }
                if (-not $replaced) {
                    throw 'Não foi possível substituir o executável.'
                }
                Remove-Item -LiteralPath $backup -Force -ErrorAction SilentlyContinue
                Start-Process -FilePath $current -WorkingDirectory $workDir | Out-Null
            } finally {
                Remove-Item -LiteralPath $PSCommandPath -Force -ErrorAction SilentlyContinue
            }
            """;
    }

    public static void ApplyAndRestart(string currentExePath, string stagedExePath)
    {
        if (!CanSelfUpdate(currentExePath))
            throw new InvalidOperationException("Atualização automática disponível apenas no executável único (Release).");
        if (!File.Exists(stagedExePath))
            throw new InvalidOperationException("Arquivo de atualização não encontrado.");

        string scriptPath = Path.Combine(Path.GetTempPath(), $"conduite-update-{Guid.NewGuid():N}.ps1");
        File.WriteAllText(scriptPath, BuildApplyScript(Environment.ProcessId, currentExePath, stagedExePath), new UTF8Encoding(true));

        var startInfo = new ProcessStartInfo
        {
            FileName = "powershell.exe",
            Arguments = $"-NoProfile -ExecutionPolicy Bypass -WindowStyle Hidden -File \"{scriptPath}\"",
            UseShellExecute = false,
            CreateNoWindow = true,
            WorkingDirectory = Path.GetTempPath()
        };
        if (Process.Start(startInfo) == null)
        {
            TryDelete(scriptPath);
            throw new InvalidOperationException("Não foi possível iniciar o atualizador.");
        }
    }

    static void TryDelete(string path)
    {
        try { if (File.Exists(path)) File.Delete(path); }
        catch { /* Best effort cleanup for staged/temp files. */ }
    }
}
