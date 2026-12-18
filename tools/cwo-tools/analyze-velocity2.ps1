param(
  [string]$Csv = 'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-blazor\velocity-capture.csv',
  [int]$Top = 8
)
$ErrorActionPreference = 'Stop'
$rows = Import-Csv $Csv
$n = $rows.Count
"rows: $n"

$t = @(); $x = @(); $y = @(); $z = @()
foreach ($r in $rows) {
  $t += [double]$r.t; $x += [double]$r.mirrorX; $y += [double]$r.mirrorY; $z += [double]$r.mirrorZ
}

# finite-difference velocity (units per second) with a 3-sample window
$vx = New-Object double[] $n; $vy = New-Object double[] $n; $vz = New-Object double[] $n
for ($i = 1; $i -lt $n; $i++) {
  $dt = $t[$i] - $t[$i - 1]
  if ($dt -le 0) { $dt = 0.001 }
  $vx[$i] = ($x[$i] - $x[$i - 1]) / $dt
  $vy[$i] = ($y[$i] - $y[$i - 1]) / $dt
  $vz[$i] = ($z[$i] - $z[$i - 1]) / $dt
}
$speed = 0.0
for ($i = 1; $i -lt $n; $i++) { $speed = [math]::Max($speed, [math]::Sqrt($vx[$i]*$vx[$i] + $vy[$i]*$vy[$i])) }
"peak horizontal speed: $([math]::Round($speed,2)) units/s"

function Corr($a, $b) {
  $nn = [math]::Min($a.Count, $b.Count)
  $ma = 0.0; $mb = 0.0
  for ($i = 0; $i -lt $nn; $i++) { $ma += $a[$i]; $mb += $b[$i] }
  $ma /= $nn; $mb /= $nn
  $num = 0.0; $da = 0.0; $db = 0.0
  for ($i = 0; $i -lt $nn; $i++) {
    $ua = $a[$i] - $ma; $ub = $b[$i] - $mb
    $num += $ua * $ub; $da += $ua * $ua; $db += $ub * $ub
  }
  if ($da -le 0 -or $db -le 0) { return 0.0 }
  return $num / [math]::Sqrt($da * $db)
}

$blobCols = ($rows[0].PSObject.Properties.Name | Where-Object { $_ -like 'blob*' })
$cands = New-Object System.Collections.Generic.List[object]
foreach ($col in $blobCols) {
  $hexes = $rows | ForEach-Object { $_.$col }
  if (-not $hexes[0]) { continue }
  $len = $hexes[0].Length / 2
  $bytes = @()
  foreach ($hx in $hexes) {
    $b = New-Object byte[] $len
    for ($i = 0; $i -lt $len; $i++) { $b[$i] = [Convert]::ToByte($hx.Substring($i * 2, 2), 16) }
    $bytes += , $b
  }
  for ($off = 0; $off + 4 -le $len; $off += 4) {
    $s = @()
    $ok = $true
    foreach ($b in $bytes) {
      $v = [BitConverter]::ToSingle($b, $off)
      if ([single]::IsNaN($v) -or [single]::IsInfinity($v) -or [math]::Abs($v) -gt 1e6) { $ok = $false; break }
      $s += $v
    }
    if (-not $ok) { continue }
    $min = ($s | Measure-Object -Minimum).Minimum; $max = ($s | Measure-Object -Maximum).Maximum
    if (($max - $min) -lt 0.5) { continue }
    $cx = [math]::Abs((Corr $s $vx)); $cy = [math]::Abs((Corr $s $vy)); $cz = [math]::Abs((Corr $s $vz))
    $cands.Add([pscustomobject]@{ blob = $col; off = $off - 64; range = $max - $min; min = $min; max = $max; cx = $cx; cy = $cy; cz = $cz; vals = $s })
  }
}

"`n--- best correlation with dX/dt ---"
$cands | Sort-Object -Property cx -Descending | Select-Object -First $Top | ForEach-Object {
  "  {0} off={1,5} range={2,9:0.###}  r(x)={3:0.000} r(y)={4:0.000} r(z)={5:0.000}   first: {6}" -f $_.blob, $_.off, $_.range, $_.cx, $_.cy, $_.cz, (($_.vals | Select-Object -First 8 | ForEach-Object { [math]::Round($_, 2) }) -join ' ')
}
"`n--- best correlation with dY/dt ---"
$cands | Sort-Object -Property cy -Descending | Select-Object -First $Top | ForEach-Object {
  "  {0} off={1,5} range={2,9:0.###}  r(x)={3:0.000} r(y)={4:0.000} r(z)={5:0.000}   first: {6}" -f $_.blob, $_.off, $_.range, $_.cx, $_.cy, $_.cz, (($_.vals | Select-Object -First 8 | ForEach-Object { [math]::Round($_, 2) }) -join ' ')
}
"`n--- best correlation with dZ/dt ---"
$cands | Sort-Object -Property cz -Descending | Select-Object -First $Top | ForEach-Object {
  "  {0} off={1,5} range={2,9:0.###}  r(x)={3:0.000} r(y)={4:0.000} r(z)={5:0.000}   first: {6}" -f $_.blob, $_.off, $_.range, $_.cx, $_.cy, $_.cz, (($_.vals | Select-Object -First 8 | ForEach-Object { [math]::Round($_, 2) }) -join ' ')
}
