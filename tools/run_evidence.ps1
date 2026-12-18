$log = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\run-evidence.txt"
$exe = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\cubeworld.exe"
"=== run at $(Get-Date -Format 'HH:mm:ss') ===" | Out-File $log
$before = Get-ChildItem "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release" -Filter *.log -ErrorAction SilentlyContinue | ForEach-Object { $_.Name }
"pre-existing logs: $($before -join ', ')" | Out-File $log -Append
$p = Start-Process -FilePath $exe -WorkingDirectory (Split-Path $exe) -PassThru
Start-Sleep -Seconds 5
$alive = -not $p.HasExited
"alive after 5s: $alive" | Out-File $log -Append
if ($p.HasExited) { "exit code: $($p.ExitCode)" | Out-File $log -Append } else {
  "still running at $(Get-Date -Format 'HH:mm:ss'), waiting 5 more..." | Out-File $log -Append
  Start-Sleep -Seconds 5
  if ($p.HasExited) { "died later. exit code: $($p.ExitCode)" | Out-File $log -Append }
  else { "alive after 10s total." | Out-File $log -Append
    Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue
    "stopped by harness." | Out-File $log -Append }
}
# any logs written during the run?
$after = Get-ChildItem "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release" -Filter *.log -ErrorAction SilentlyContinue | ForEach-Object { $_.Name }
$newlogs = $after | Where-Object { $before -notcontains $_ }
"new logs after run: $($newlogs -join ', ')" | Out-File $log -Append
Get-Content $log
