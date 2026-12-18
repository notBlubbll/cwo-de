param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [double[]]$Deltas = @(0, 4, 16, 64, 256, 1024),
  [int]$Count = 8,
  [int]$IntervalMs = 120
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MFZ {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MFZ]::OpenProcess(0x0410, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MFZ]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$addr = [BitConverter]::ToInt64($b8, 0) + $Mirror

function Sample {
  $vals = New-Object System.Collections.Generic.List[long]
  for ($i = 0; $i -lt $Count; $i++) {
    $b = New-Object byte[] 8
    $gg = 0
    [void][MFZ]::ReadProcessMemory($h, [IntPtr]$addr, $b, 8, [ref]$gg)
    $vals.Add([BitConverter]::ToInt64($b, 0))
    Start-Sleep -Milliseconds $IntervalMs
  }
  return $vals
}
function Liveness($vals) {
  $d = ($vals | Select-Object -Unique).Count
  $span = (($vals | Measure-Object -Maximum).Maximum - ($vals | Measure-Object -Minimum).Minimum) / $scale
  return @($d, $span)
}
function Tp([double]$x, [double]$y) {
  $b = @{ x = $x; y = $y; z = 0; freeze = $false } | ConvertTo-Json
  return Invoke-RestMethod -Method Post -Uri 'http://127.0.0.1:5290/api/plus/teleport' -ContentType 'application/json' -Body $b -TimeoutSec 60
}

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$bx = [double]$pos.x; $by = [double]$pos.y
$l = Liveness (Sample)
"baseline        distinct={0}/{1} span={2:0.####}" -f $l[0], $Count, $l[1]

foreach ($d in $Deltas) {
  $r = Tp ($bx + $d) $by
  $l = Liveness (Sample)
  $verdict = if ($l[0] -le 2 -and $l[1] -lt 0.01) { 'FROZEN' } else { 'live' }
  "delta={0,-6} accepted={1,-5} distinct={2}/{3} span={4,9:0.####}  {5}" -f $d, $r.accepted, $l[0], $Count, $l[1], $verdict
  [void](Tp $bx $by)
  Start-Sleep -Milliseconds 200
}
[void][MFZ]::CloseHandle($h)
