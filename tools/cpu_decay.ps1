$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
foreach ($w in @(@("0-15s", 15), @("15-45s", 30), @("45-75s", 30), @("75-105s", 30))) {
  $label = $w[0]; $dur = $w[1]
  $p.Refresh()
  $c0 = $p.CPU
  $main0 = ($p.Threads | Sort-Object { $_.TotalProcessorTime } -Descending | Select-Object -First 1).TotalProcessorTime.TotalSeconds
  Start-Sleep -Seconds $dur
  $p.Refresh()
  $total = $p.CPU - $c0
  $main1 = ($p.Threads | Sort-Object { $_.TotalProcessorTime } -Descending | Select-Object -First 1).TotalProcessorTime.TotalSeconds
  $nthr = ($p.Threads | Where-Object { $_.TotalProcessorTime.TotalSeconds -gt 1 } | Measure-Object).Count
  Write-Output ("window {0}: {1:N1} cpu-s over {2}s = {3:N0}% of 8 cores | hottest thread +{4:N1}s | threads>1s cpu: {5}" -f `
    $label, $total, $dur, (100*$total/$dur/8), ($main1 - $main0), $nthr)
}
Stop-Process -Id $p.Id -Force
