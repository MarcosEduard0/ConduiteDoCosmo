param([Parameter(Mandatory = $true)][string]$NomeSaida)
$ErrorActionPreference = 'Stop'
$workspace = Split-Path (Split-Path (Split-Path $PSScriptRoot -Parent) -Parent) -Parent
$config = Import-PowerShellDataFile -LiteralPath (Join-Path $workspace 'ferramentas\ghidra.psd1')
if ($NomeSaida -notmatch '^[a-zA-Z0-9_-]+$') { throw 'NomeSaida invalido.' }
$project = Join-Path $workspace $config.ProjectDirectory
foreach ($suffix in @('.lock', '.lock~')) {
    if (Test-Path -LiteralPath (Join-Path $project ($config.ProjectName + $suffix))) { throw 'Projeto bloqueado; feche o analisador responsavel.' }
}
$hash = (Get-FileHash -LiteralPath (Join-Path $workspace $config.Binary) -Algorithm SHA256).Hash.ToLowerInvariant()
if ($hash -ne $config.BinarySha256) { throw 'Binario incompativel com o projeto.' }
$output = Join-Path (Join-Path $workspace $config.EvidenceDirectory) $NomeSaida
if (Test-Path -LiteralPath $output) { throw 'A saida ja existe; escolha outro nome.' }
New-Item -ItemType Directory -Path $output | Out-Null
$cache = Join-Path $project 'cache'
$env:JAVA_HOME = $config.JavaHome
$env:LOCALAPPDATA = $cache
$env:APPDATA = $cache
$env:_JAVA_OPTIONS = '-Duser.home="' + $cache + '"'
$headless = Join-Path $config.GhidraHome 'support\analyzeHeadless.bat'
$arguments = @($project, $config.ProjectName, '-process', $config.ProgramName,
    '-readOnly', '-noanalysis', '-max-cpu', '2', '-scriptPath', $PSScriptRoot,
    '-postScript', 'DiscoverBackgroundInput.java', (Join-Path $output 'simbolos'),
    '-postScript', 'FindBackgroundKeyCandidates.java', (Join-Path $output 'y_candidates.tsv'))
try {
    $ErrorActionPreference = 'Continue'
    & $headless @arguments 2>&1 | ForEach-Object { $_.ToString() } | Tee-Object -FilePath (Join-Path $output 'execucao.log')
    $nativeExit = $LASTEXITCODE
}
finally { $ErrorActionPreference = 'Stop' }
if ($nativeExit -ne 0) { throw "Ghidra encerrou com codigo $nativeExit" }
foreach ($relative in @('simbolos\program.tsv', 'simbolos\discovery.tsv', 'y_candidates.tsv')) {
    if (-not (Test-Path -LiteralPath (Join-Path $output $relative))) { throw "Falta $relative" }
}
[ordered]@{native_exit_code = $nativeExit; binary_sha256 = $hash; read_only = $true; no_analysis = $true;
    ghidra = $config.GhidraHome; java = $config.JavaHome; arguments = $arguments} |
    ConvertTo-Json -Depth 4 | Set-Content -Encoding UTF8 -LiteralPath (Join-Path $output 'execucao.json')
Write-Output "Descoberta verificada: $output"
