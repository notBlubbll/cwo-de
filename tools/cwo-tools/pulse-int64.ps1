param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [long]$RealDelta = -0xA8,
  [double]$Dx = 5000,
  [int]$Samples = 40,
  [int]$IntervalMs = 5
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MF {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MF]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MF]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$camX = $arena + $Off + $RealDelta

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$px = [double]$pos.x
"live x = $px   fixed = $([int64][math]::Round($px * 4294967296.0))"
function CamX { $b = New-Object byte[] 8; $gg = 0; [void][MF]::ReadProcessMemory($h, [IntPtr]$camX, $b, 8, [ref]$gg); [BitConverter]::ToDouble($b, 0) }
"camera x = $(CamX)"
""

$targets = @(
  0x02032EC840D8, 0x020335A5CAA0, 0x020335A6E5C8,
  0x0203454CF390, 0x0203454CFAA8, 0x0203454D01C0, 0x020345A974A0,
  0x02040D9E4718, 0x02040D9EE9B8, 0x02040DA08758, 0x02040DA14A98,
  0x02040DA17D18, 0x02040DA28538, 0x02040DA382F8, 0x02040DA4C558,
  0x02040DA6A3B8, 0x02040DA7BEB8, 0x02040DA84358, 0x02040DA98138, 0x02040DAA21B8
)

foreach ($a in $targets) {
  $buf = New-Object byte[] 24
  [void][MF]::ReadProcessMemory($h, [IntPtr]$a, $buf, 24, [ref]$g)
  $ix = [BitConverter]::ToInt64($buf, 0)
  $iy = [BitConverter]::ToInt64($buf, 8)
  $iz = [BitConverter]::ToInt64($buf, 16)
  $vx = $ix / 4294967296.0
  $vy = $iy / 4294967296.0
  $vz = $iz / 4294967296.0
  $match = ([math]::Abs($vx - $px) -lt 5000) -and ([math]::Abs($vy - 8900) -lt 100000)
  $base = CamX
  $w = 0
  $payload = [BitConverter]::GetBytes([int64]($ix + [int64]($Dx * 4294967296.0)))
  $ok = [MF]::WriteProcessMemory($h, [IntPtr]$a, $payload, 8, [ref]$w)
  $max = $base
  for ($i = 0; $i -lt $Samples; $i++) {
    $c = CamX
    if ($c -gt $max) { $max = $c }
    Start-Sleep -Milliseconds $IntervalMs
  }
  [void][MF]::WriteProcessMemory($h, [IntPtr]$a, $buf, 8, [ref]$w)
  $jump = $max - $base
  $tag = if ($jump -gt 50) { '<<<< INFLUENCED' } else { '' }
  "0x{0:X12}  x={1,12:0.##} y={2,10:0.##} z={3,9:0.##}  w={4,-5} jump={5,8:0.##} {6}" -f $a, $vx, $vy, $vz, $ok, $jump, $tag
  Start-Sleep -Milliseconds 50
}
[void][MF]::CloseHandle($h)
