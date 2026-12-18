$root = 'C:\Users\User\AppData\Local\com.wollay.launcher\games'
Write-Output "=== BASELINE $(Get-Date -Format o) ==="
cat "$root\cube-world-omega\beta\installed.json"
echo '--- releases ---'
Get-ChildItem "$root\cube-world-omega\beta\releases" | Select-Object Name,Length | Format-Table -AutoSize | Out-String -Width 200 | Write-Output
echo '--- staging ---'
Get-ChildItem "$root\cube-world-omega\beta\staging" | Select-Object Name,Length | Format-Table -AutoSize | Out-String -Width 200 | Write-Output
$before = @{}
Get-ChildItem $root -Recurse -Filter *.exe -ErrorAction SilentlyContinue | ForEach-Object { $before[$_.FullName] = $_.Length }
Write-Output ("baseline exe count: " + $before.Count)
$before.Keys | Select-Object -First 20 | ForEach-Object { Write-Output ("  EXE: " + $_ + " [" + $before[$_] + "]") }
$seen = @{}
$deadline = (Get-Date).AddSeconds(30)
while ((Get-Date) -lt $deadline) {
  # new exe files
  Get-ChildItem $root -Recurse -Filter *.exe -ErrorAction SilentlyContinue | ForEach-Object {
    if (-not $before.ContainsKey($_.FullName) -and -not $seen.ContainsKey($_.FullName)) {
      $seen[$_.FullName] = $true
      Write-Output ("[NEW-EXE " + (Get-Date -Format HH:mm:ss) + "] " + $_.FullName + " [" + $_.Length + "]")
    }
  }
  # processes: cube-ish or any child of wollay-launcher with .exe path under games, plus any new CubeWorld/omega/Unity/Unreal style
  try {
    $procs = Get-CimInstance Win32_Process -ErrorAction SilentlyContinue | Where-Object {
      $_.Name -match 'cube|omega|CubeWorld|CW\.|game' -or $_.ExecutablePath -match 'wollay|cube-world|``,omega'
    }
    foreach ($p in $procs) {
      $key = "$($p.ProcessId):$($p.ExecutablePath)"
      if (-not $seen.ContainsKey($key)) {
        $seen[$key] = $true
        Write-Output ("[PROC " + (Get-Date -Format HH:mm:ss) + "] pid=" + $p.ProcessId + " ppid=" + $p.ParentProcessId + " name=" + $p.Name)
        Write-Output ("  path=" + $p.ExecutablePath)
        Write-Output ("  cmd=" + $p.CommandLine)
      }
    }
  } catch { Write-Output ("proc poll err: " + $_) }
  Start-Sleep -Milliseconds 1000
}
Write-Output "=== AFTER ==="
Get-ChildItem $root -Recurse -Filter *.exe -ErrorAction SilentlyContinue | Select-Object FullName,Length | Format-Table -AutoSize | Out-String -Width 300 | Write-Output
Write-Output "=== recent writes (last 2 min) under games ==="
Get-ChildItem $root -Recurse -File -ErrorAction SilentlyContinue | Where-Object { $_.LastWriteTime -gt (Get-Date).AddMinutes(-2) } | Sort-Object LastWriteTime | Select-Object FullName,Length,LastWriteTime | Format-Table -AutoSize | Out-String -Width 300 | Write-Output
Write-Output "=== DONE ==="
