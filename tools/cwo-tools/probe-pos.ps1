param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [int]$Span = 0x600,
  [double]$Tol = 3.0
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MProbe {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$base = $mod.BaseAddress.ToInt64()
$h = [MProbe]::OpenProcess(0x0410, $false, [uint32]$p.Id)
if ($h -eq [IntPtr]::Zero) { throw "OpenProcess failed" }

$b8 = New-Object byte[] 8
$g = 0
[void][MProbe]::ReadProcessMemory($h, [IntPtr]($base + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$px = [double]$pos.x; $py = [double]$pos.y; $pz = [double]$pos.z
"live   : x=$px y=$py z=$pz"
"pid    : $($p.Id)  base=0x$($base.ToString('X'))  arena=0x$($arena.ToString('X'))"
"target : arena+$Off = 0x$(($arena + $Off).ToString('X'))"

$start = $arena + $Off - [int]($Span / 2)
$buf = New-Object byte[] $Span
if (-not [MProbe]::ReadProcessMemory($h, [IntPtr]$start, $buf, $Span, [ref]$g)) { throw "ReadProcessMemory failed ($g bytes)" }
"read   : $g bytes at 0x$($start.ToString('X'))"

function Rel([int]$i) { $i - [int]($Span / 2) }

"`n--- doubles matching x=$([math]::Round($px,3)) / y=$([math]::Round($py,3)) ---"
for ($i = 0; $i + 8 -le $Span; $i += 1) {
  $d = [BitConverter]::ToDouble($buf, $i)
  if ([math]::Abs($d - $px) -lt $Tol -or [math]::Abs($d - $py) -lt $Tol) {
    $rel = Rel $i
    "{0,8}  0x{1:X8}  {2}" -f $rel, $rel, $d
  }
}

"`n--- floats matching x/y/z ---"
for ($i = 0; $i + 4 -le $Span; $i += 1) {
  $f = [BitConverter]::ToSingle($buf, $i)
  if ([math]::Abs($f - $px) -lt 40 -or [math]::Abs($f - $py) -lt 40 -or [math]::Abs($f - $pz) -lt 4) {
    $rel = Rel $i
    "{0,8}  0x{1:X8}  {2}" -f $rel, $rel, $f
  }
}

"`n--- 64 bytes at offset 0 (expected physics block) ---"
$o = [int]($Span / 2)
$hex = ($buf[$o..($o+63)] | ForEach-Object { $_.ToString('X2') }) -join ''
"hex    : $hex"
for ($i = 0; $i -lt 64; $i += 4) {
  $fv = [BitConverter]::ToSingle($buf, $o + $i)
  "{0,8}  f32 {1}" -f $i, $fv
}

[void][MProbe]::CloseHandle($h)
