param(
  [string]$Csv = 'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-blazor\velocity-capture.csv',
  [int]$Top = 14
)
$ErrorActionPreference = 'Stop'
if (-not (Test-Path $Csv)) { "no csv: $Csv"; return }

$rows = Import-Csv $Csv
"rows: $($rows.Count)"
$blobCols = ($rows[0].PSObject.Properties.Name | Where-Object { $_ -like 'blob*' })
"blobs: $($blobCols -join ', ')"

# position movement per sample (from the mirror columns)
$xs = $rows | ForEach-Object { [double]$_.mirrorX }
$ys = $rows | ForEach-Object { [double]$_.mirrorY }
$spanX = ($xs | Measure-Object -Maximum).Maximum - ($xs | Measure-Object -Minimum).Minimum
$spanY = ($ys | Measure-Object -Maximum).Maximum - ($ys | Measure-Object -Minimum).Minimum
"mirror span: x=$([math]::Round($spanX,2)) y=$([math]::Round($spanY,2))"

foreach ($col in $blobCols) {
  $hexes = $rows | ForEach-Object { $_.$col }
  if (-not $hexes[0]) { continue }
  $len = $hexes[0].Length / 2
  $bytesPerRow = @()
  foreach ($hx in $hexes) {
    $b = New-Object byte[] $len
    for ($i = 0; $i -lt $len; $i++) { $b[$i] = [Convert]::ToByte($hx.Substring($i * 2, 2), 16) }
    $bytesPerRow += , $b
  }
  $interesting = New-Object System.Collections.Generic.List[object]
  # floats
  for ($off = 0; $off + 4 -le $len; $off += 4) {
    $vals = @()
    foreach ($b in $bytesPerRow) { $v = [BitConverter]::ToSingle($b, $off); if (-not [single]::IsNaN($v) -and -not [single]::IsInfinity($v)) { $vals += $v } }
    if ($vals.Count -lt 5) { continue }
    $min = ($vals | Measure-Object -Minimum).Minimum; $max = ($vals | Measure-Object -Maximum).Maximum
    if (($max - $min) -gt 0.05 -and [math]::Abs($max) -lt 1e6 -and [math]::Abs($min) -lt 1e6) {
      $interesting.Add([pscustomobject]@{ kind = 'f32'; off = $off - 64; min = $min; max = $max; range = $max - $min; vals = $vals })
    }
  }
  # doubles
  for ($off = 0; $off + 8 -le $len; $off += 8) {
    $vals = @()
    foreach ($b in $bytesPerRow) { $v = [BitConverter]::ToDouble($b, $off); if (-not [double]::IsNaN($v) -and -not [double]::IsInfinity($v) -and [math]::Abs($v) -lt 1e12) { $vals += $v } }
    if ($vals.Count -lt 5) { continue }
    $min = ($vals | Measure-Object -Minimum).Minimum; $max = ($vals | Measure-Object -Maximum).Maximum
    if (($max - $min) -gt 0.05) {
      $interesting.Add([pscustomobject]@{ kind = 'f64'; off = $off - 64; min = $min; max = $max; range = $max - $min; vals = $vals })
    }
  }
  "`n=== $col  (offset shown relative to the position triple; base = addr-64) ==="
  $interesting | Sort-Object -Property range -Descending | Select-Object -First $Top | ForEach-Object {
    $sample = ($_.vals | Select-Object -First 10 | ForEach-Object { [math]::Round($_, 3) }) -join ' '
    "  {0} off={1,5}  range={2,10:0.###}  min={3,10:0.###} max={4,10:0.###}   first: {5}" -f $_.kind, $_.off, $_.range, $_.min, $_.max, $sample
  }
}
