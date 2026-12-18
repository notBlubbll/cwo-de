$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds 3
$p.Refresh()
$c0 = $p.CPU
$t0 = Get-Date
Start-Sleep -Seconds 5
$p.Refresh()
$c1 = $p.CPU
$dt = ((Get-Date) - $t0).TotalSeconds
$cores = (Get-CimInstance Win32_ComputerSystem).NumberOfLogicalProcessors
$cpuPct = [Math]::Round(100 * ($c1 - $c0) / $dt / $cores, 1)
Write-Output "cores: $cores"
Write-Output "cpu seconds used over $([Math]::Round($dt,1))s wall: $([Math]::Round($c1-$c0,2))"
Write-Output "=> $cpuPct% of total CPU (one full core = $([Math]::Round(100/$cores,1))%)"
Write-Output "threads: $($p.Threads.Count)"
# per-thread cpu
$i = 0
foreach ($th in $p.Threads) {
  $i++
  if ($i -gt 6) { break }
  Write-Output ("  thread {0}: cpu {1:N2}s" -f $th.Id, $th.TotalProcessorTime.TotalSeconds)
}
Stop-Process -Id $p.Id -Force
