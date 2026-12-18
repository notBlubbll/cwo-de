param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [int]$From = -0x200,
  [int]$To = 0x80
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MProbe2 {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$base = $mod.BaseAddress.ToInt64()
$h = [MProbe2]::OpenProcess(0x0410, $false, [uint32]$p.Id)
if ($h -eq [IntPtr]::Zero) { throw "OpenProcess failed" }

$b8 = New-Object byte[] 8
$g = 0
[void][MProbe2]::ReadProcessMemory($h, [IntPtr]($base + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$px = [double]$pos.x; $py = [double]$pos.y; $pz = [double]$pos.z
"live  : x=$([math]::Round($px,4)) y=$([math]::Round($py,4)) z=$([math]::Round($pz,4))"
"base  : arena+$Off = 0x$(($arena + $Off).ToString('X'))"

$len = $To - $From
$start = $arena + $Off + $From
$buf = New-Object byte[] $len
if (-not [MProbe2]::ReadProcessMemory($h, [IntPtr]$start, $buf, $len, [ref]$g)) { throw "read failed" }
"read  : $g bytes"
""
"{0,8}  {1,-24} {2,-16} {3}" -f 'off', 'double', 'float@off', 'float@off+4'

for ($i = 0; $i + 8 -le $len; $i += 8) {
  $off = $From + $i
  $d = [BitConverter]::ToDouble($buf, $i)
  $f0 = [BitConverter]::ToSingle($buf, $i)
  $f1 = [BitConverter]::ToSingle($buf, $i + 4)

  $mark = ''
  if ([math]::Abs($d - $px) -lt 1) { $mark += ' <X>' }
  if ([math]::Abs($d - $py) -lt 1) { $mark += ' <Y>' }
  if ([math]::Abs($d - $pz) -lt 1) { $mark += ' <Z>' }
  if ([math]::Abs($f0 - $px) -lt 40) { $mark += ' <x32>' }
  if ([math]::Abs($f1 - $py) -lt 40) { $mark += ' <y32>' }

  $ds = if ([double]::IsNaN($d) -or [double]::IsInfinity($d) -or [math]::Abs($d) -gt 1e12) { 'x' } else { "{0:0.####}" -f $d }
  "{0,8}  0x{1:X6}  {2,-24} {3,-16} {4,-16}{5}" -f $off, $off, $ds, ("{0:0.###}" -f $f0), ("{0:0.###}" -f $f1), $mark
}

[void][MProbe2]::CloseHandle($h)
