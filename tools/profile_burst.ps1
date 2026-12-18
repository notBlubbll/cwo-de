$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds 18   # inside the burst
python C:\Users\User\Desktop\EXPERIMENTS\CWO\tools\py_sampler.py $p.Id 10 2>&1 | Select-Object -First 30
Stop-Process -Id $p.Id -Force
