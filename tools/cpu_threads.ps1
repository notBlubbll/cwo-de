$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds 4
$p.Refresh()
Write-Output "threads: $($p.Threads.Count)  total cpu: $([Math]::Round($p.CPU,2))s"
$th = $p.Threads | Sort-Object { $_.TotalProcessorTime.TotalSeconds } -Descending | Select-Object -First 12
foreach ($t in $th) {
  Write-Output ("  tid {0}: {1:N2}s  state={2} wait={3}" -f $t.Id, $t.TotalProcessorTime.TotalSeconds, $t.ThreadState, $t.WaitReason)
}
Stop-Process -Id $p.Id -Force
