$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds 15
Write-Output "pid: $($p.Id)"
python C:\Users\User\Desktop\EXPERIMENTS\CWO\tools\py_sampler.py $p.Id 8
Stop-Process -Id $p.Id -Force
