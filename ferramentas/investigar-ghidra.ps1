param(
    [ValidateSet('Verificar', 'Exportar', 'Abrir')]
    [string]$Modo = 'Verificar',
    [string]$Alvos = '',
    [string]$NomeSaida = ('consulta_' + (Get-Date -Format 'yyyyMMdd_HHmmss'))
)
$ErrorActionPreference = 'Stop'
$projectRoot = Split-Path $PSScriptRoot -Parent
$config = Import-PowerShellDataFile -LiteralPath (Join-Path $PSScriptRoot 'ghidra.psd1')
function Project-Path([string]$Path) {
    $Path = [Environment]::ExpandEnvironmentVariables($Path)
    if ([IO.Path]::IsPathRooted($Path)) { return [IO.Path]::GetFullPath($Path) }
    return [IO.Path]::GetFullPath((Join-Path $projectRoot $Path))
}
$projectDirectory = Project-Path $config.ProjectDirectory
$projectFile = Join-Path $projectDirectory ($config.ProjectName + '.gpr')
$projectData = Join-Path $projectDirectory ($config.ProjectName + '.rep')
$binary = Project-Path $config.Binary
$ghidraHome = Project-Path $config.GhidraHome
$javaHome = Project-Path $config.JavaHome
$skillHome = Project-Path $config.SkillHome
$headless = Join-Path $ghidraHome 'support\analyzeHeadless.bat'
$java = Join-Path $javaHome 'bin\java.exe'
$scriptDirectory = Join-Path $skillHome 'scripts'
foreach ($required in @($projectFile, $projectData, $binary, $headless, $java,
                        (Join-Path $scriptDirectory 'ExportAutomationEvidence.java'))) {
    if (-not (Test-Path -LiteralPath $required)) { throw "Caminho ausente: $required" }
}
$binaryHash = (Get-FileHash -LiteralPath $binary -Algorithm SHA256).Hash.ToLowerInvariant()
if ($binaryHash -ne $config.BinarySha256) { throw 'O binario difere da versao analisada. Revalide o perfil e o projeto.' }
if ($Modo -eq 'Verificar') {
    [pscustomobject]@{
        Workspace = $projectRoot; Ghidra = $ghidraHome; Java = $javaHome
        Projeto = $projectFile; Programa = $config.ProgramName; Binario = $binary
        SHA256 = $binaryHash; Skill = $skillHome
    } | Format-List
    return
}
foreach ($suffix in @('.lock', '.lock~')) {
    if (Test-Path -LiteralPath (Join-Path $projectDirectory ($config.ProjectName + $suffix))) {
        throw 'Projeto com lock. Feche a GUI ou a analise em execucao antes de continuar; nao apague o lock.'
    }
}
$targets = $null; $outputDirectory = $null
if ($Modo -eq 'Exportar') {
    if (-not $Alvos) { throw 'Informe -Alvos com o arquivo de enderecos a exportar.' }
    $targets = Project-Path $Alvos
    if (-not (Test-Path -LiteralPath $targets -PathType Leaf)) { throw "Arquivo de alvos ausente: $targets" }
    if ($NomeSaida -notmatch '^[a-zA-Z0-9_-]+$') { throw 'NomeSaida aceita somente letras, numeros, hifen e sublinhado.' }
    $outputDirectory = Join-Path (Project-Path $config.EvidenceDirectory) $NomeSaida
    if (Test-Path -LiteralPath $outputDirectory) { throw 'Saida ja existe. Escolha outro NomeSaida para preservar as evidencias.' }
    New-Item -ItemType Directory -Path $outputDirectory | Out-Null
}
$cache = Join-Path $projectDirectory 'cache'
New-Item -ItemType Directory -Path $cache -Force | Out-Null
$savedEnvironment = @{}
foreach ($name in @('JAVA_HOME', 'LOCALAPPDATA', 'APPDATA', '_JAVA_OPTIONS')) {
    $savedEnvironment[$name] = [Environment]::GetEnvironmentVariable($name, 'Process')
}
try {
    $env:JAVA_HOME = $javaHome
    $env:LOCALAPPDATA = $cache
    $env:APPDATA = $cache
    $env:_JAVA_OPTIONS = '-Duser.home="' + $cache + '"'
    if ($Modo -eq 'Abrir') {
        Start-Process -FilePath (Join-Path $ghidraHome 'ghidraRun.bat') -ArgumentList ('"' + $projectFile + '"') -WindowStyle Hidden
        return
    }
    $ghidraArguments = @($projectDirectory, $config.ProjectName, '-process', $config.ProgramName,
        '-readOnly', '-noanalysis', '-max-cpu', '2', '-scriptPath', $scriptDirectory,
        '-postScript', 'ExportAutomationEvidence.java', $outputDirectory, $targets)
    # Windows PowerShell 5 treats native stderr (including Java notices) as
    # ErrorRecords. Collect those as log lines; check the real exit code/files.
    $previousErrorAction = $ErrorActionPreference
    try {
        $ErrorActionPreference = 'Continue'
        & $headless @ghidraArguments 2>&1 | ForEach-Object { $_.ToString() } |
            Tee-Object -FilePath (Join-Path $outputDirectory 'execucao.log')
        $nativeExit = $LASTEXITCODE
    }
    finally { $ErrorActionPreference = $previousErrorAction }
    if ($nativeExit -ne 0) { throw "Ghidra encerrou com codigo $nativeExit" }
    foreach ($name in @('program.tsv', 'targets.tsv', 'references.tsv', 'decompiled.c', 'assembly.txt', 'calls.tsv')) {
        if (-not (Test-Path -LiteralPath (Join-Path $outputDirectory $name))) { throw "Exportacao incompleta: falta $name" }
    }
    $resolved = @(Import-Csv -LiteralPath (Join-Path $outputDirectory 'targets.tsv') -Delimiter "`t" |
        Where-Object { $_.resolution -in @('EXACT', 'CONTAINING') })
    if ($resolved.Count -eq 0) { throw 'Nenhuma funcao existente resolvida. Consulte targets.tsv; investigue os alvos no Ghidra.' }
    Write-Output "Evidencias exportadas: $outputDirectory"
}
finally {
    foreach ($name in $savedEnvironment.Keys) {
        [Environment]::SetEnvironmentVariable($name, $savedEnvironment[$name], 'Process')
    }
}
