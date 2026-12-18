param([int]$MinTimeStep = 15, [int]$WarmupSec = 10, [int]$MeasureSec = 5)
$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$cfg = "$bd\options.cfg"
(Get-Content $cfg) -replace "^minTimeStep \d+$", "minTimeStep $MinTimeStep" | Set-Content $cfg
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds $WarmupSec
$p.Refresh()
$c0 = $p.CPU; $m0 = ($p.Threads | Sort-Object { $_.TotalProcessorTime } -Descending | Select-Object -First 1).TotalProcessorTime.TotalSeconds
$t0 = Get-Date
Start-Sleep -Seconds $MeasureSec
$p.Refresh()
$c1 = $p.CPU; $m1 = ($p.Threads | Sort-Object { $_.TotalProcessorTime } -Descending | Select-Object -First 1).TotalProcessorTime.TotalSeconds
$dt = ((Get-Date) - $t0).TotalSeconds
$total = $c1 - $c0; $main = $m1 - $m0
Write-Output ("minTimeStep={0}: total {1:N2} cpu-s over {2:N1}s wall = {3:N0}% of 8 cores | main thread {4:N2}s = {5:N0}% of one core" -f `
  $MinTimeStep, $total, $dt, (100*$total/$dt/8), $main, (100*$main/$dt))
Stop-Process -Id $p.Id -Force
