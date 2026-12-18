$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds 12
Write-Output "=== the fps title (steady-ish):"
$p.Refresh()
Write-Output "title: $($p.MainWindowTitle)"
$c0 = $p.CPU
Start-Sleep -Seconds 30
$p.Refresh()
$total = $p.CPU - $c0
Write-Output "=== steady (12-42s): $([Math]::Round($total,1)) cpu-s over 30s = $([Math]::Round(100*$total/30/8))% of 8 cores"
Write-Output "title: $($p.MainWindowTitle)"
# the long tail (post-burst)
Start-Sleep -Seconds 40
$p.Refresh()
$c0 = $p.CPU
Start-Sleep -Seconds 30
$p.Refresh()
$total = $p.CPU - $c0
Write-Output "=== post-burst (52-82s): $([Math]::Round($total,1)) cpu-s over 30s = $([Math]::Round(100*$total/30/8))% of 8 cores"
Write-Output "title: $($p.MainWindowTitle)"
Stop-Process -Id $p.Id -Force
