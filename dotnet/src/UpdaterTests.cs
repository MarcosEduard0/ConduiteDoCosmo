using System.Security.Cryptography;
using System.Text;

namespace Conduite;

internal static partial class SelfTests
{
    static void UpdaterTests()
    {
        Check(Updater.ParseVersion("0.7.3") == new Version(0, 7, 3, 0), "parse plain version");
        Check(Updater.ParseVersion("v0.7.4") == new Version(0, 7, 4, 0), "parse prefixed tag version");
        Check(Updater.ParseVersion("V1.2.3.4") == new Version(1, 2, 3, 4), "parse 4-part uppercase tag");
        Check(Updater.ParseVersion("0.7.3+996e1e4") == new Version(0, 7, 3, 0), "strip informational commit metadata");
        Check(Updater.ParseVersion("v0.8.0-beta.1") == null, "reject prerelease suffix");
        Check(Updater.ParseVersion("invalid") == null, "reject invalid version");
        Check(Updater.ParseVersion("v0.7.10")! > Updater.ParseVersion("v0.7.2")!, "numeric version comparison");
        Check(Updater.FormatVersion(new Version(0, 7, 3, 0)) == "0.7.3", "format 3-part version");
        Check(Updater.FormatVersion(new Version(0, 7, 3, 2)) == "0.7.3.2", "format 4-part version");

        Check(Updater.IsAllowedUrl("https://github.com/MarcosEduard0/ConduiteDoCosmo/releases/download/v0.7.4/ConduiteDoCosmo.exe"), "allow github download url");
        Check(Updater.IsAllowedUrl("https://release-assets.githubusercontent.com/abc"), "allow githubusercontent subdomain");
        Check(!Updater.IsAllowedUrl("http://github.com/MarcosEduard0/ConduiteDoCosmo"), "reject plain http url");
        Check(!Updater.IsAllowedUrl("https://evilgithub.com/file.exe"), "reject spoofed host");

        string sampleHash = Convert.ToHexString(SHA256.HashData(Encoding.UTF8.GetBytes("conduite-test"))).ToLowerInvariant();
        Check(Updater.ParseDigest("sha256:" + sampleHash.ToUpperInvariant()) == sampleHash, "parse github digest");
        Check(Updater.ParseDigest("md5:1234") == null, "reject non-sha256 digest");
        Check(Updater.ParseSha256Asset($"{sampleHash}  ConduiteDoCosmo.exe\n") == sampleHash, "parse sha256 asset line");
        Check(Updater.ParseSha256Asset($"otherhash  outro.exe\n{sampleHash} *ConduiteDoCosmo.exe\n") == sampleHash, "parse sha256 asset binary marker");
        Check(Updater.ParseSha256Asset(sampleHash) == sampleHash, "parse bare sha256");
        Check(Updater.ParseSha256Asset("not-a-hash  ConduiteDoCosmo.exe") == null, "reject invalid sha256 asset");

        string releaseJson = $$"""
            {
              "tag_name": "v0.7.4",
              "draft": false,
              "prerelease": false,
              "html_url": "https://github.com/MarcosEduard0/ConduiteDoCosmo/releases/tag/v0.7.4",
              "body": "Melhorias na busca",
              "assets": [
                {
                  "name": "ConduiteDoCosmo.exe",
                  "size": 124516530,
                  "digest": "sha256:{{sampleHash}}",
                  "browser_download_url": "https://github.com/MarcosEduard0/ConduiteDoCosmo/releases/download/v0.7.4/ConduiteDoCosmo.exe"
                },
                {
                  "name": "ConduiteDoCosmo.exe.sha256",
                  "size": 86,
                  "browser_download_url": "https://github.com/MarcosEduard0/ConduiteDoCosmo/releases/download/v0.7.4/ConduiteDoCosmo.exe.sha256"
                }
              ]
            }
            """;
        var found = Updater.ParseLatestRelease(releaseJson, new Version(0, 7, 3, 0));
        Check(found.UpdateAvailable && found.Update != null, "detect newer release");
        Check(found.Update!.Version == new Version(0, 7, 4, 0), "parsed remote version");
        Check(found.Update.ExpectedSha256 == sampleHash, "parsed asset digest");
        Check(found.Update.ChecksumUrl != null, "parsed checksum asset url");
        Check(found.Update.Notes == "Melhorias na busca", "parsed release notes");

        var upToDate = Updater.ParseLatestRelease(releaseJson, new Version(0, 7, 4, 0));
        Check(!upToDate.UpdateAvailable && upToDate.Update == null, "same version is up to date");
        var newerLocal = Updater.ParseLatestRelease(releaseJson, new Version(0, 8, 0, 0));
        Check(!newerLocal.UpdateAvailable, "newer local version ignored");

        string draftJson = releaseJson.Replace("\"draft\": false", "\"draft\": true");
        Check(!Updater.ParseLatestRelease(draftJson, new Version(0, 7, 3, 0)).UpdateAvailable, "draft release ignored");
        string preJson = releaseJson.Replace("\"prerelease\": false", "\"prerelease\": true");
        Check(!Updater.ParseLatestRelease(preJson, new Version(0, 7, 3, 0)).UpdateAvailable, "prerelease ignored");

        string untrustedJson = releaseJson.Replace("https://github.com/MarcosEduard0/ConduiteDoCosmo/releases/download", "https://evil.example/download");
        Throws(() => Updater.ParseLatestRelease(untrustedJson, new Version(0, 7, 3, 0)), "untrusted asset url rejected");

        string tempDir = Path.Combine(Path.GetTempPath(), $"conduite-updater-test-{Guid.NewGuid():N}");
        Directory.CreateDirectory(tempDir);
        try
        {
            string exePath = Path.Combine(tempDir, "ConduiteDoCosmo.exe");
            File.WriteAllText(exePath, "conduite-test");
            Check(Updater.VerifyFileSha256(exePath, sampleHash), "sha256 verification matches");
            Check(!Updater.VerifyFileSha256(exePath, new string('0', 64)), "sha256 verification detects mismatch");
            Check(Updater.CanSelfUpdate(exePath), "single-file exe allows self-update");
            File.WriteAllText(Path.Combine(tempDir, "ConduiteDoCosmo.dll"), "dev");
            Check(!Updater.CanSelfUpdate(exePath), "framework-dependent build blocks self-update");
            Check(!Updater.CanSelfUpdate(Path.Combine(tempDir, "dotnet.exe")), "dotnet host blocks self-update");
        }
        finally
        {
            try { Directory.Delete(tempDir, true); } catch { }
        }

        string quoted = Updater.EscapePowerShellSingleQuoted("C:\\Users\\O'Brien\\Conduíte\\ConduiteDoCosmo.exe");
        Check(quoted == "C:\\Users\\O''Brien\\Conduíte\\ConduiteDoCosmo.exe", "powershell single-quote escaping");
        string script = Updater.BuildApplyScript(1234, "C:\\Apps\\O'Brien\\ConduiteDoCosmo.exe", "C:\\Apps\\O'Brien\\ConduiteDoCosmo.exe.new");
        Check(script.Contains("O''Brien") && script.Contains("$targetPid = 1234") && script.Contains("Start-Process"), "apply script preserves escaped path and restart");
    }
}
