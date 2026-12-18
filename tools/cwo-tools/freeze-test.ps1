param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [int]$Count = 10,
  [int]$IntervalMs = 150
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MFT {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MFT]::OpenProcess(0x0410, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MFT]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$addr = [BitConverter]::ToInt64($b8, 0) + $Mirror

function Sample {
  $vals = New-Object System.Collections.Generic.List[string]
  for ($i = 0; $i -lt $Count; $i++) {
    $b = New-Object byte[] 8
    $gg = 0
    [void][MFT]::ReadProcessMemory($h, [IntPtr]$addr, $b, 8, [ref]$gg)
    $vals.Add([BitConverter]::ToInt64($b, 0))
    Start-Sleep -Milliseconds $IntervalMs
  }
  return $vals
}

function Report([string]$tag, $vals) {
  $distinct = ($vals | Select-Object -Unique).Count
  $min = ($vals | Measure-Object -Minimum).Minimum
  $max = ($vals | Measure-Object -Maximum).Maximum
  $xmin = $min / $scale; $xmax = $max / $scale
  "  {0,-8} distinct={1}/{2}  x range {3:0.####} .. {4:0.####}  span={5:0.####}" -f $tag, $distinct, $vals.Count, $xmin, $xmax, ($xmax - $xmin)
}

"mirror @ 0x$($addr.ToString('X'))"
$before = Sample
Report 'before' $before

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$body = @{ x = [double]$pos.x; y = [double]$pos.y; z = 0; freeze = $false } | ConvertTo-Json
"teleport to current pos (full sequence)..."
$r = Invoke-RestMethod -Method Post -Uri 'http://127.0.0.1:5290/api/plus/teleport' -ContentType 'application/json' -Body $body -TimeoutSec 60
"  result: ok=$($r.ok) accepted=$($r.accepted) note=$($r.note)"

$after = Sample
Report 'after' $after

$pos2 = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
"  api pos: x=$([math]::Round([double]$pos2.x,3)) z=$([math]::Round([double]$pos2.z,3))"
[void][MFT]::CloseHandle($h)
