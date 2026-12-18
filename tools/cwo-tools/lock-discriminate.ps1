param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [double]$Dz = 300,
  [string]$Mode = 'mirror'   # mirror | struct | both
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MLK {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MLK]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MLK]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$mir = $arena + $Mirror

# struct triple: find the double x,y,z whose values match the live position,
# within +-0x400 of 0xFE0B528 (known layout)
function Pos {
  $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
  return @([double]$r.x, [double]$r.y, [double]$r.z)
}
$p0 = Pos
$structX = 0
for ($off = 0xFE0B400; $off -le 0xFE0B600; $off += 8) {
  $b = New-Object byte[] 24
  $gg = 0
  if (-not [MLK]::ReadProcessMemory($h, [IntPtr]($arena + $off), $b, 24, [ref]$gg)) { continue }
  $vx = [BitConverter]::ToDouble($b, 0); $vy = [BitConverter]::ToDouble($b, 8)
  if ([math]::Abs($vx - $p0[0]) -lt 2 -and [math]::Abs($vy - $p0[1]) -lt 2) { $structX = $off; break }
}
"arena=0x$($arena.ToString('X'))  mirror=0x$($mir.ToString('X'))  structX=$(if($structX){'0x'+$structX.ToString('X')}else{'not found'})"
"live: x=$([math]::Round($p0[0],2)) y=$([math]::Round($p0[1],2)) z=$([math]::Round($p0[2],2))   mode=$Mode"

$targetZ = $p0[2] + $Dz
$w = 0

# 1) fixed-point mirror write
if ($Mode -eq 'mirror' -or $Mode -eq 'both') {
  $mb = New-Object byte[] 24
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($p0[0] * $scale)), 0, $mb, 0, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($p0[1] * $scale)), 0, $mb, 8, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($targetZ * $scale)), 0, $mb, 16, 8)
  [void][MLK]::WriteProcessMemory($h, [IntPtr]$mir, $mb, 24, [ref]$w)
}
# 2) double struct write (32 bytes: dword, flag=1, x, y, z)
if (($Mode -eq 'struct' -or $Mode -eq 'both') -and $structX -gt 0) {
  $sb = New-Object byte[] 32
  if ([MLK]::ReadProcessMemory($h, [IntPtr]($arena + $structX - 8), $sb, 32, [ref]$gg)) { }
  $sb[4] = 1
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([double]$p0[0]), 0, $sb, 8, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([double]$p0[1]), 0, $sb, 16, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([double]$targetZ), 0, $sb, 24, 8)
  [void][MLK]::WriteProcessMemory($h, [IntPtr]($arena + $structX - 8), $sb, 32, [ref]$w)
}

$zs = @()
for ($i = 0; $i -lt 5; $i++) {
  Start-Sleep -Milliseconds 450
  $zs += [math]::Round((Pos)[2], 1)
}
$min = ($zs | Measure-Object -Minimum).Minimum
$fall = $targetZ - $min
$verdict = if ($fall -lt 10) { 'LOCKED (z held)' } else { "released (fell $([math]::Round($fall,1)))" }
"z after write: {0}   -> {1}" -f (($zs) -join ', '), $verdict

# put the player back on the ground at the original spot
$rb = New-Object byte[] 24
[System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($p0[0] * $scale)), 0, $rb, 0, 8)
[System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($p0[1] * $scale)), 0, $rb, 8, 8)
[System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($p0[2] * $scale)), 0, $rb, 16, 8)
[void][MLK]::WriteProcessMemory($h, [IntPtr]$mir, $rb, 24, [ref]$w)
[void][MLK]::CloseHandle($h)
