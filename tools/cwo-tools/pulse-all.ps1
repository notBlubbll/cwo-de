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
public class MP {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MP]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MP]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$camX = $arena + $Off + $RealDelta

$targets = @(
  0x004067ADA800, 0x004067ADB228, 0x00406969B4C0,
  0x0203455ABB68, 0x0203455ABCF8, 0x020345C1C5E0, 0x020345C1C5F0,
  0x02040D8A3558, 0x02040D8A3708, 0x02040D8A38B8, 0x02040D8A3A68
)

function CamX { $b = New-Object byte[] 8; $gg = 0; [void][MP]::ReadProcessMemory($h, [IntPtr]$camX, $b, 8, [ref]$gg); [BitConverter]::ToDouble($b, 0) }

"camX base = $(CamX)"
""
foreach ($a in $targets) {
  $orig = New-Object byte[] 8
  [void][MP]::ReadProcessMemory($h, [IntPtr]$a, $orig, 8, [ref]$g)
  $v = [BitConverter]::ToDouble($orig, 0)
  $base = CamX
  $w = 0
  $payload = [BitConverter]::GetBytes([double]($v + $Dx))
  $ok = [MP]::WriteProcessMemory($h, [IntPtr]$a, $payload, 8, [ref]$w)
  $max = $base
  for ($i = 0; $i -lt $Samples; $i++) {
    $c = CamX
    if ($c -gt $max) { $max = $c }
    Start-Sleep -Milliseconds $IntervalMs
  }
  [void][MP]::WriteProcessMemory($h, [IntPtr]$a, $orig, 8, [ref]$w)
  $jump = $max - $base
  $tag = if ($jump -gt 50) { '<<<< INFLUENCED' } else { '' }
  "0x{0:X12}  val={1,12:0.###}  write={2,-5}  cam_jump={3,9:0.##}  {4}" -f $a, $v, $ok, $jump, $tag
  Start-Sleep -Milliseconds 60
}
[void][MP]::CloseHandle($h)
