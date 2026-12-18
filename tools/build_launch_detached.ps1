$cmd = 'powershell.exe -ExecutionPolicy Bypass -NoProfile -File "C:\Users\User\Desktop\EXPERIMENTS\CWO\tools\build_release.ps1"'
$r = Invoke-WmiMethod -Class Win32_Process -Name Create -ArgumentList $cmd
Write-Output ("launched detached, pid: " + $r.ProcessId)
