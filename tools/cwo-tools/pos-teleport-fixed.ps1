param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [long]$RealDelta = -0xA8,
  [long]$Mirror = 4471328,
  [double]$Dx = 3000,
  [double]$Dy = 2000,
  [double]$Dz = 0,
  [switch]$Restore
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MG {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MG]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MG]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$addr = $arena + $Mirror
$camX = $arena + $Off + $RealDelta

function CamX { $b = New-Object byte[] 8; $gg = 0; [void][MG]::ReadProcessMemory($h, [IntPtr]$camX, $b, 8, [ref]$gg); [BitConverter]::ToDouble($b, 0) }
function LivePos {
  $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
  return @([double]$r.x, [double]$r.y, [double]$r.z)
}

$cur = New-Object byte[] 24
[void][MG]::ReadProcessMemory($h, [IntPtr]$addr, $cur, 24, [ref]$g)
$ix = [BitConverter]::ToInt64($cur, 0); $iy = [BitConverter]::ToInt64($cur, 8); $iz = [BitConverter]::ToInt64($cur, 16)
$fx = $ix / 4294967296.0; $fy = $iy / 4294967296.0; $fz = $iz / 4294967296.0
"mirror addr : 0x$($addr.ToString('X'))   (arena+$Mirror)"
"mirror pos  : x=$fx y=$fy z=$fz"
"camera x    : $(CamX)"
$live = LivePos
"api pos     : x=$($live[0]) y=$($live[1]) z=$($live[2])"
""

$scale = 4294967296.0
$tx = [int64]($ix + [int64][math]::Round($Dx * $scale))
$ty = [int64]($iy + [int64][math]::Round($Dy * $scale))
$tz = [int64]($iz + [int64][math]::Round($Dz * $scale))
$payload = [BitConverter]::GetBytes($tx) + [BitConverter]::GetBytes($ty) + [BitConverter]::GetBytes($tz)
if ($Restore) { $payload = $cur; "RESTORING original" }
$w = 0
$ok = [MG]::WriteProcessMemory($h, [IntPtr]$addr, $payload, 24, [ref]$w)
"write       : ok=$ok bytes=$w  target=($($tx / $scale), $($ty / $scale), $($tz / $scale))"

Start-Sleep -Milliseconds 300
$after = New-Object byte[] 24
[void][MG]::ReadProcessMemory($h, [IntPtr]$addr, $after, 24, [ref]$g)
"mirror+0.3s : x=$([BitConverter]::ToInt64($after,0) / $scale) y=$([BitConverter]::ToInt64($after,8) / $scale) z=$([BitConverter]::ToInt64($after,16) / $scale)"
"camera+0.3s : $(CamX)"
Start-Sleep -Milliseconds 1500
$p2 = LivePos
"api+1.8s    : x=$($p2[0]) y=$($p2[1]) z=$($p2[2])"
"camera+1.8s : $(CamX)"
$movedTo = [math]::Abs($p2[0] - $tx / $scale) -lt 80
"VERDICT     : $(if ($movedTo) { 'TELEPORT STUCK' } else { 'reverted' })"
[void][MG]::CloseHandle($h)
