param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [int]$DurationMs = 3000,
  [int]$IntervalMs = 50
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MPIN {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MPIN]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MPIN]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)

# locate the mirror by value (the arena can be double-buffered)
$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$px = [double]$pos.x; $py = [double]$pos.y; $pz = [double]$pos.z
$addr = $arena + $Mirror
$ok = $false
for ($off = -0x200000; $off -le 0x200000; $off += 8) {
  $b = New-Object byte[] 16
  $gg = 0
  if (-not [MPIN]::ReadProcessMemory($h, [IntPtr]($addr + $off), $b, 16, [ref]$gg)) { continue }
  $vx = [BitConverter]::ToInt64($b, 0) / $scale
  $vy = [BitConverter]::ToInt64($b, 8) / $scale
  if ([math]::Abs($vx - $px) -lt 1 -and [math]::Abs($vy - $py) -lt 1) { $addr = $addr + $off; $ok = $true; break }
}
"mirror @ 0x$($addr.ToString('X'))  (found=$ok)"

$cur = New-Object byte[] 24
[void][MPIN]::ReadProcessMemory($h, [IntPtr]$addr, $cur, 24, [ref]$g)
$tx = [int64][math]::Round([BitConverter]::ToInt64($cur,0) )
$ty = [int64][math]::Round([BitConverter]::ToInt64($cur,8) )
$tz = [int64][math]::Round([BitConverter]::ToInt64($cur,16) )
$payload = [BitConverter]::GetBytes($tx) + [BitConverter]::GetBytes($ty) + [BitConverter]::GetBytes($tz)
"locked at x=$($tx/$scale) y=$($ty/$scale) z=$($tz/$scale)"
""

$readbacks = New-Object System.Collections.Generic.List[string]
$w = 0
$until = [Environment]::TickCount64 + $DurationMs
$writes = 0
while ([Environment]::TickCount64 -lt $until) {
  [void][MPIN]::WriteProcessMemory($h, [IntPtr]$addr, $payload, 24, [ref]$w)
  $writes++
  Start-Sleep -Milliseconds $IntervalMs
  $b = New-Object byte[] 24
  $gg = 0
  if ([MPIN]::ReadProcessMemory($h, [IntPtr]$addr, $b, 24, [ref]$gg)) {
    $readbacks.Add(([BitConverter]::ToInt64($b,0) - $tx).ToString())
  }
}
$distinct = ($readbacks | Select-Object -Unique)
"writes=$writes  readbacks=$($readbacks.Count)  distinct-delta-x=$($distinct.Count)"
"  deltas (first 12): " + (($readbacks | Select-Object -First 12) -join ', ')
[void][MPIN]::CloseHandle($h)
