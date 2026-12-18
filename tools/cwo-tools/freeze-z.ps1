param(
  [double[]]$Dz = @(32, 128, 512),
  [int]$Samples = 7,
  [int]$IntervalMs = 450
)
$ErrorActionPreference = 'Stop'

function Pos {
  $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
  return @([double]$r.x, [double]$r.y, [double]$r.z)
}
function Tp([double]$x, [double]$y, [double]$z) {
  $b = @{ x = $x; y = $y; z = $z; freeze = $false } | ConvertTo-Json
  return Invoke-RestMethod -Method Post -Uri 'http://127.0.0.1:5290/api/plus/teleport' -ContentType 'application/json' -Body $b -TimeoutSec 60
}

$p0 = Pos
"start: x=$([math]::Round($p0[0],1)) y=$([math]::Round($p0[1],1)) z=$([math]::Round($p0[2],2))"
""
foreach ($d in $Dz) {
  $target = $p0[2] + $d
  $r = Tp $p0[0] $p0[1] $target
  $zs = @()
  for ($i = 0; $i -lt $Samples; $i++) {
    Start-Sleep -Milliseconds $IntervalMs
    $p = Pos
    $zs += [double]$p.z
  }
  $min = ($zs | Measure-Object -Minimum).Minimum
  $max = ($zs | Measure-Object -Maximum).Maximum
  $fall = $target - $min
  $verdict = if ($fall -lt 8) { 'HELD (no gravity)' } else { "fell $([math]::Round($fall,1))" }
  "dz={0,-5} target={1,9:0.##}  z: {2}  -> {3}" -f $d, $target, (($zs | ForEach-Object { [math]::Round($_,1) }) -join ', '), $verdict
  [void](Tp $p0[0] $p0[1] $p0[2])
  Start-Sleep -Milliseconds 300
}
"back at start z=$([math]::Round((Pos)[2],2))"
