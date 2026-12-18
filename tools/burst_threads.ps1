$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds 20
$p.Refresh()
$snap = @{}
foreach ($t in $p.Threads) { $snap[$t.Id] = $t.TotalProcessorTime.TotalSeconds }
Start-Sleep -Seconds 20
$p.Refresh()
Write-Output "per-thread cpu during the burst (20-40s):"
foreach ($t in ($p.Threads | Sort-Object { $_.TotalProcessorTime } -Descending)) {
  $prev = 0.0
  if ($snap.ContainsKey($t.Id)) { $prev = $snap[$t.Id] }
  $d = $t.TotalProcessorTime.TotalSeconds - $prev
  if ($d -gt 0.3) { Write-Output ("  tid {0}: +{1:N1}s over 20s" -f $t.Id, $d) }
}
# the map region constants for the cost analysis
Write-Output "---"
Write-Output "title: $($p.MainWindowTitle)"
Stop-Process -Id $p.Id -Force
