$vcvars = "C:\Program Files\Microsoft Visual Studio\18\Insiders\VC\Auxiliary\Build\vcvars64.bat"
$ninja = "C:\Program Files\Microsoft Visual Studio\18\Insiders\Common7\IDE\CommonExtensions\Microsoft\CMake\Ninja\ninja.exe"
$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$log = "$bd\build2.log"
$cmd = """$vcvars"" >nul 2>&1 && ""$ninja"" -C ""$bd"" > ""$log"" 2>&1"
cmd /c $cmd
Write-Output "NINJA EXIT: $LASTEXITCODE"
Get-Content $log -Tail 12
