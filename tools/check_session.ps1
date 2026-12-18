# check_session.ps1 - verify a custom-leg session against the 0.2.5 expectations (cookbook section 4).
# Usage: powershell -File tools\check_session.ps1
$root = 'C:\Users\User\Desktop\EXPERIMENTS\CWO'
$log  = "$root\run-mitm\plus.log"
$all  = Get-Content $log -Tail 4000
$gp = (Get-Process cubeworld -ErrorAction SilentlyContinue | Select-Object -First 1).Id; if (-not $gp) { $gp = ($all | Select-String '\[(\d+)\]' | ForEach-Object { $_.Matches[0].Groups[1].Value } | Select-Object -Last 1) }
Write-Output "plus.log pid: $gp"
$s = $all | Where-Object { $_ -match "\[$gp\]" }
function Show($title, $pat, $max = 12) {
  $m = $s | Select-String $pat | Select-Object -First $max
  Write-Output ("{0,-34} {1}" -f $title, @($m).Count)
  $m | ForEach-Object { '    ' + $_.Line.Trim().Substring(0, [Math]::Min(150, $_.Line.Trim().Length)) }
}
Show 'guardpatch (expect 9 rows)'       'guardpatch:'
Show 'seedpatch armed/scan'              'seedpatch (armed|first scan)' 4
Show 'seedpatch hits'                    'seedpatch first scan done' 2
Show 'perm rows'                         'perm00' 3
Show 'd18 write / verify'                'd18' 6
Show 'resync poke sites (expect 1)'      'resync' 6
Show 'flat/plotme arm'                   '(flatpatch|plotme) armed' 4
Show 'ftrace'                            'FTRACE' 3
Show 'errors / misses'                   '(MISS|FAIL|no hit|0 hits|error|not found)' 10
Write-Output ''
Write-Output '--- emu game.log tail (run-emu) ---'
Get-Content "$root\run-emu\game.log" -Tail 25 -ErrorAction SilentlyContinue | ForEach-Object { $_.Substring(0, [Math]::Min(170, $_.Length)) }

