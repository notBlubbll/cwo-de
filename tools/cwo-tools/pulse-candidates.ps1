# THE DECISIVE TEST (per docs/TELEPORT.md runbook): pulse candidate position slots with
# +Dx on x, sample the live position at high rate, restore. Only a slot physics actually
# integrates produces a real jump. Fixed-point values are UNSIGNED (value*2^32, 0..2^32).
# Also tests PAIRS (the mirror family 0x443A20/0x443A40 ping-pongs - write both at once).
param(
  [long]$GlobalRva = 0x599FC0,
  [double]$Dx = 5000,
  [int]$Samples = 60,
  [int]$IntervalMs = 5
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class Pulse {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);

  public static IntPtr Open(uint pid) { return OpenProcess(0x0430, false, pid); }
  public static long Arena(IntPtr h, long moduleBase, long globalRva) {
    byte[] b = new byte[8]; int g;
    if (!ReadProcessMemory(h, new IntPtr(moduleBase + globalRva), b, 8, out g) || g != 8) return 0;
    return BitConverter.ToInt64(b, 0);
  }
  public static byte[] Read(IntPtr h, long addr, int n) {
    byte[] b = new byte[n]; int g;
    if (!ReadProcessMemory(h, new IntPtr(addr), b, n, out g) || g != n) return null;
    return b;
  }
  public static bool Write(IntPtr h, long addr, byte[] b) {
    int w; return WriteProcessMemory(h, new IntPtr(addr), b, b.Length, out w) && w == b.Length;
  }
  public static long FindTriple(IntPtr h, long arena, long hint, out double x, out double y, out double z) {
    x = y = z = 0;
    const int span = 0x300;
    byte[] buf = Read(h, arena + hint - 0x150, span);
    if (buf == null) return 0;
    long best = long.MaxValue; long bestOff = 0;
    for (int i = 4; i + 24 <= span; i += 4) {
      if (buf[i-4] != 1) continue;
      double dx = BitConverter.ToDouble(buf, i), dy = BitConverter.ToDouble(buf, i+8), dz = BitConverter.ToDouble(buf, i+16);
      if (dx < 1025 || dx > 4294966270 || dy < 1025 || dy > 4294966270 || dz <= 0 || dz > 100000) continue;
      long cand = hint - 0x150 + i;
      long d = Math.Abs(cand - hint);
      if (d < best) { best = d; bestOff = cand; x = dx; y = dy; z = dz; }
    }
    return bestOff;
  }
  // unsigned fixed-point triplet scan around a hint: returns offsets whose x/y (as
  // value = raw / 2^32, unsigned) sit within tol of live. z must be sane.
  public static long[] FindFixed(IntPtr h, long arena, long hint, long window, double liveX, double liveY, double tol) {
    var found = new System.Collections.Generic.List<long>();
    byte[] buf = Read(h, arena + hint - window, (int)(window * 2));
    if (buf == null) return found.ToArray();
    for (int i = 0; i + 24 <= buf.Length; i += 8) {
      double dx = BitConverter.ToUInt64(buf, i) / 4294967296.0;
      if (Math.Abs(dx - liveX) > tol) continue;
      double dy = BitConverter.ToUInt64(buf, i + 8) / 4294967296.0;
      if (Math.Abs(dy - liveY) > tol) continue;
      double dz = BitConverter.ToUInt64(buf, i + 16) / 4294967296.0;
      if (!(dz > 0 && dz < 100000)) continue;
      found.Add(hint - window + i);
    }
    return found.ToArray();
  }
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$base = $mod.BaseAddress.ToInt64()
$h = [Pulse]::Open([uint32]$p.Id)
if ($h -eq [IntPtr]::Zero) { throw "OpenProcess failed" }
$arena = [Pulse]::Arena($h, $base, $GlobalRva)
"arena = 0x$($arena.ToString('X'))"

$lx = 0.0; $ly = 0.0; $lz = 0.0
$tripleOff = [Pulse]::FindTriple($h, $arena, 0xFE0B768, [ref]$lx, [ref]$ly, [ref]$lz)
"live triple @ +0x$($tripleOff.ToString('X')): x=$([math]::Round($lx,3)) y=$([math]::Round($ly,3)) z=$([math]::Round($lz,3))"

function ReadLiveX {
  $b = [Pulse]::Read($h, $arena + $tripleOff, 8)
  if ($b -eq $null) { return $null }
  return [BitConverter]::ToDouble($b, 0)
}

function FixedVal([byte[]]$buf, [int]$i) { [BitConverter]::ToUInt64($buf, $i) / 4294967296.0 }

function PulseSingle([long]$off, [string]$type) {
  $buf = [Pulse]::Read($h, $arena + $off, 24)
  if ($buf -eq $null) { "  0x{0:X} {1}: unreadable" -f $off, $type; return }
  $cx = 0.0; $cy = 0.0
  if ($type -eq 'int64') { $cx = FixedVal $buf 0; $cy = FixedVal $buf 8 }
  else { $cx = [BitConverter]::ToDouble($buf, 0); $cy = [BitConverter]::ToDouble($buf, 8) }
  $live = ReadLiveX
  if ([math]::Abs($cx - $live) -gt 200) {
    "  0x{0:X} {1,-6}: x={2:0.##} not tracking live ({3:0.##}) - skipped" -f $off, $type, $cx, $live
    return
  }
  $payload = if ($type -eq 'int64') {
    [BitConverter]::GetBytes([uint64]([BitConverter]::ToUInt64($buf, 0) + [uint64]($Dx * 4294967296.0)))
  } else {
    [BitConverter]::GetBytes([double]($cx + $Dx))
  }
  [void][Pulse]::Write($h, $arena + $off, $payload)
  $maxDev = 0.0
  for ($i = 0; $i -lt $Samples; $i++) {
    $v = ReadLiveX
    if ($v -ne $null -and [math]::Abs($v - $live) -gt $maxDev) { $maxDev = [math]::Abs($v - $live) }
    Start-Sleep -Milliseconds $IntervalMs
  }
  [void][Pulse]::Write($h, $arena + $off, $buf[0..7])
  $tag = if ($maxDev -gt ($Dx * 0.5)) { '  <<<< AUTHENTIC' } elseif ($maxDev -gt 40) { '  (moved)' } else { '' }
  "  0x{0:X} {1,-6} x={2:0.##} y={3:0.##}  maxdev={4,8:0.##}{5}" -f $off, $type, $cx, $cy, $maxDev, $tag
  Start-Sleep -Milliseconds 120
}

function PulsePair([long[]]$offs, [string]$type) {
  $bufs = @{}
  $cxs = @{}
  foreach ($off in $offs) {
    $b = [Pulse]::Read($h, $arena + $off, 24)
    if ($b -eq $null) { "  pair: 0x$($off.ToString('X')) unreadable"; return }
    $bufs[$off] = $b
    $cxs[$off] = $(if ($type -eq 'int64') { FixedVal $b 0 } else { [BitConverter]::ToDouble($b, 0) })
  }
  $live = ReadLiveX
  foreach ($off in $offs) {
    $payload = if ($type -eq 'int64') {
      [BitConverter]::GetBytes([uint64]([BitConverter]::ToUInt64($bufs[$off], 0) + [uint64]($Dx * 4294967296.0)))
    } else {
      [BitConverter]::GetBytes([double]($cxs[$off] + $Dx))
    }
    [void][Pulse]::Write($h, $arena + $off, $payload)
  }
  $maxDev = 0.0
  for ($i = 0; $i -lt $Samples; $i++) {
    $v = ReadLiveX
    if ($v -ne $null -and [math]::Abs($v - $live) -gt $maxDev) { $maxDev = [math]::Abs($v - $live) }
    Start-Sleep -Milliseconds $IntervalMs
  }
  foreach ($off in $offs) { [void][Pulse]::Write($h, $arena + $off, $bufs[$off][0..7]) }
  $tag = if ($maxDev -gt ($Dx * 0.5)) { '  <<<< AUTHENTIC (pair)' } elseif ($maxDev -gt 40) { '  (moved)' } else { '' }
  $names = ($offs | ForEach-Object { "0x{0:X}" -f $_ }) -join ' + '
  "  PAIR [$names] $type  maxdev=$([math]::Round($maxDev,2))$tag"
  Start-Sleep -Milliseconds 120
}

"--- mirror family (dynamic scan around 0x443A20, unsigned) ---"
$mirs = [Pulse]::FindFixed($h, $arena, 0x443A20, 0x200, $lx, $ly, 200)
if ($mirs.Count -eq 0) { "  none tracking live within +-0x200" }
foreach ($m in $mirs) { "  tracking: 0x$($m.ToString('X'))" }

"--- singles ---"
foreach ($m in $mirs) { PulseSingle $m 'int64' }
if ($mirs.Count -ge 2) {
  "--- pair (write all tracking mirror slots at once) ---"
  PulsePair @($mirs) 'int64'
}
"--- the twin family at 0x455558 ---"
$twin = [Pulse]::FindFixed($h, $arena, 0x455558, 0x100, $lx, $ly, 200)
foreach ($t in $twin) { PulseSingle $t 'int64' }
"--- double triples ---"
$doubleCands = @($tripleOff, 0xFE0B488)
if ($tripleOff) { $doubleCands += ($tripleOff - 0x20); $doubleCands += ($tripleOff + 0x20) }
$doubleCands = $doubleCands | Select-Object -Unique
foreach ($c in $doubleCands) { if ($c -gt 0) { PulseSingle $c 'double' } }
"--- double triple PAIR (triple + triple-0x20, the ping-pong copies) ---"
if ($tripleOff) { PulsePair @($tripleOff, ($tripleOff - 0x20)) 'double' }
"done"
[void][Pulse]::CloseHandle($h)
