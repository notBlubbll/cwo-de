$cm = "C:\Program Files\Microsoft Visual Studio\18\Insiders\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe"
$log = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\build.log"
"=== build start $(Get-Date -Format HH:mm:ss) ===" | Out-File $log
& $cm --build "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release" --parallel 2>&1 | Out-File $log -Append -Encoding utf8
"=== exit: $LASTEXITCODE at $(Get-Date -Format HH:mm:ss) ===" | Out-File $log -Append
