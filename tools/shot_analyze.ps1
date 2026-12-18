Add-Type -AssemblyName System.Drawing
$bmp = New-Object System.Drawing.Bitmap("C:\Users\User\Desktop\EXPERIMENTS\CWO\build-release-startmenu.png")
$w = $bmp.Width; $h = $bmp.Height
Write-Output "image: ${w}x${h}"
# sample grid: 84x52 points
$colors = @{}
$bright = 0; $dark = 0; $total = 0
$centerRow = @()
for ($x = 10; $x -lt $w; $x += [int]($w / 84)) {
  $row = @()
  for ($y = 10; $y -lt $h; $y += [int]($h / 52)) {
    $c = $bmp.GetPixel($x, $y)
    $key = "$($c.R)/$($c.G)/$($c.B)"
    $colors[$key] = $colors[$key] + 1
    $lum = ($c.R + $c.G + $c.B) / 3
    if ($lum -gt 180) { $bright++ } elseif ($lum -lt 40) { $dark++ }
    $total++
  }
}
Write-Output "distinct colors: $($colors.Count)  samples: $total"
Write-Output "bright(>180): $bright   dark(<40): $dark"
# top colors
$colors.GetEnumerator() | Sort-Object Value -Descending | Select-Object -First 8 | ForEach-Object {
  Write-Output ("  {0}  x{1}" -f $_.Key, $_.Value)
}
# the center horizontal band (menu buttons area): brightness pattern
Write-Output "center band y=45%..60%, step: brightness"
$ys = @()
for ($y = [int]($h*0.45); $y -lt [int]($h*0.60); $y += [int]($h/52)) { $ys += $y }
foreach ($y in $ys) {
  $line = ""
  for ($x = 10; $x -lt $w; $x += [int]($w / 84)) {
    $c = $bmp.GetPixel($x, $y)
    $lum = ($c.R + $c.G + $c.B) / 3
    if ($lum -gt 200) { $line += "#" }
    elseif ($lum -gt 120) { $line += "+" }
    elseif ($lum -gt 60) { $line += "." }
    else { $line += " " }
  }
  Write-Output ("  $y : $line")
}
# the logo area (top center): max brightness
$maxLum = 0
for ($x = [int]($w*0.25); $x -lt [int]($w*0.75); $x += 8) {
  for ($y = [int]($h*0.05); $y -lt [int]($h*0.35); $y += 8) {
    $c = $bmp.GetPixel($x, $y)
    $lum = ($c.R + $c.G + $c.B) / 3
    if ($lum -gt $maxLum) { $maxLum = $lum }
  }
}
Write-Output "top-center max luminance: $maxLum"
$bmp.Dispose()
