param(
  [long]$GlobalRva = 5836544,
  [long]$PosOffset = 266384848,   # 0xFE0B5D0
  [long]$RealDelta = -0xA8,       # live x sits at posOffset-0xA8
  [double]$Dx = 4000,
  [double]$Dy = 2000,
  [double]$Dz = 0
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MA {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

function Get-Live {
  $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
  return @([double]$r.x, [double]$r.y, [double]$r.z)
}

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MA]::OpenProcess(0x0410 -bor 0x0020, $false, [uint32]$p.Id)
$g = 0

$b8 = New-Object byte[] 8
[void][MA]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$field = $arena + $PosOffset + $RealDelta

$live = Get-Live
"live   : x=$([math]::Round($live[0],4)) y=$([math]::Round($live[1],4)) z=$([math]::Round($live[2],4))"
"arena  : 0x$($arena.ToString('X'))   field x @ 0x$($field.ToString('X'))"

$cur = New-Object byte[] 24
[void][MA]::ReadProcessMemory($h, [IntPtr]$field, $cur, 24, [ref]$g)
"field  : x=$([BitConverter]::ToDouble($cur,0)) y=$([BitConverter]::ToDouble($cur,8)) z=$([BitConverter]::ToDouble($cur,16))"

$tx = $live[0] + $Dx; $ty = $live[1] + $Dy; $tz = $live[2] + $Dz
$payload = [BitConverter]::GetBytes([double]$tx) + [BitConverter]::GetBytes([double]$ty) + [BitConverter]::GetBytes([double]$tz)
$w = 0
$ok = [MA]::WriteProcessMemory($h, [IntPtr]$field, $payload, 24, [ref]$w)
"write  : ok=$ok bytes=$w  target=($([math]::Round($tx,2)), $([math]::Round($ty,2)), $([math]::Round($tz,2)))"

Start-Sleep -Milliseconds 400
$after = New-Object byte[] 24
[void][MA]::ReadProcessMemory($h, [IntPtr]$field, $after, 24, [ref]$g)
"field+0.4s: x=$([math]::Round([BitConverter]::ToDouble($after,0),3)) y=$([math]::Round([BitConverter]::ToDouble($after,8),3)) z=$([math]::Round([BitConverter]::ToDouble($after,16),3))"

Start-Sleep -Milliseconds 1400
$now = Get-Live
$dxNow = $now[0] - $tx; $dyNow = $now[1] - $ty
"pos+1.8s: x=$([math]::Round($now[0],3)) y=$([math]::Round($now[1],3)) z=$([math]::Round($now[2],3))"
"delta from target: dx=$([math]::Round($dxNow,2)) dy=$([math]::Round($dyNow,2))"
if ([math]::Abs($dxNow) -lt 60 -and [math]::Abs($dyNow) -lt 60) { ">>> TELEPORT TOOK" } else { ">>> no move (still near old spot: dx_from_old=$([math]::Round($now[0]-$live[0],2)))" }

[void][MA]::CloseHandle($h)
