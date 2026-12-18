# emu_up.ps1 - (re)start the Cube World Omega emulator stack DETACHED from the caller's
# shell session, so it survives terminal/session cleanup (the reason the "proxy" kept
# disappearing: `dotnet run` children die with their parent shell; no exception is ever logged).
#
# Launches via the WMI provider, so each process's parent becomes WmiPrvSE.exe and it is not
# part of any job object owned by the calling session.
#
# Usage:  powershell -NoProfile -ExecutionPolicy Bypass -File tools\emu_up.ps1 [-NoKill]
param([switch]$NoKill)

$tmp     = 'C:\Users\User\AppData\Local\Temp\opencode'
$forge   = Join-Path $tmp 'WollayEmu\bin\Debug\net10.0\WollayEmu.exe'
$game    = Join-Path $tmp 'WollayEmu.Game\bin\Debug\net10.0\WollayEmu.Game.exe'
$mitm    = Join-Path $tmp 'mitm'
$python  = 'C:\Users\User\AppData\Local\Python\pythoncore-3.14-64\python.exe'

foreach ($p in @($forge, $game, $python)) {
    if (-not (Test-Path $p)) { Write-Error "missing: $p"; exit 1 }
}

if (-not $NoKill) {
    Write-Host 'stopping stale stack...'
    foreach ($n in @('WollayEmu', 'WollayEmu.Game')) {
        Get-Process -Name $n -ErrorAction SilentlyContinue | ForEach-Object {
            Write-Host "  kill $n pid=$($_.Id)"; Stop-Process -Id $_.Id -Force -ErrorAction SilentlyContinue
        }
    }
    Get-CimInstance Win32_Process -Filter "Name='python.exe'" |
        Where-Object { $_.CommandLine -match 'catch_launcher\.py|spawnfreezer_watch\.py' } |
        ForEach-Object { Write-Host "  kill watcher pid=$($_.ProcessId)"; Stop-Process -Id $_.ProcessId -Force -ErrorAction SilentlyContinue }
    Start-Sleep -Seconds 2
}

function Start-Detached([string]$exe, [string]$dir, [string]$label) {
    $r = Invoke-CimMethod -ClassName Win32_Process -MethodName Create -Arguments @{
        CommandLine      = $exe
        CurrentDirectory = $dir
    }
    if ($r.ReturnValue -eq 0) { Write-Host ("  {0,-22} pid={1}" -f $label, $r.ProcessId) }
    else { Write-Warning ("  {0} failed rc={1}" -f $label, $r.ReturnValue) }
}

Write-Host 'starting stack (detached)...'
Start-Detached $forge  (Join-Path $tmp 'WollayEmu')      'forge (127.0.0.2:443)'
Start-Detached $game   (Join-Path $tmp 'WollayEmu.Game') 'game  (udp 127.0.0.2:1235)'
foreach ($s in @('catch_launcher.py', 'spawnfreezer_watch.py')) {
    $r = Invoke-CimMethod -ClassName Win32_Process -MethodName Create -Arguments @{
        CommandLine      = "$python $s"
        CurrentDirectory = $mitm
    }
    if ($r.ReturnValue -eq 0) { Write-Host ("  {0,-22} pid={1}" -f $s, $r.ProcessId) }
    else { Write-Warning ("  {0} failed rc={1}" -f $s, $r.ReturnValue) }
}

Start-Sleep -Seconds 6
Write-Host "`n--- listeners ---"
netstat -ano | Select-String '127\.0\.0\.2:443.*LISTENING|127\.0\.0\.2:1235'
Write-Host "`n--- game.log tail ---"
Get-Content (Join-Path $tmp 'WollayEmu.Game\game.log') -Tail 4 -ErrorAction SilentlyContinue
