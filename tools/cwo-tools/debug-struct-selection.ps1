# Debug probe: replicate TpWriteArena's candidate selection exactly and print
# why the struct triple gets chosen. Read-only.
param([long]$GlobalRva = 0x599FC0, [long]$PosOff = 0xFE0B768)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
using System.Collections.Generic;
public class SelDbg {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
  public static long Arena(IntPtr h, long mb, long rva) {
    byte[] b = new byte[8]; int g;
    if (!ReadProcessMemory(h, new IntPtr(mb + rva), b, 8, out g) || g != 8) return 0;
    return BitConverter.ToInt64(b, 0);
  }
  public static byte[] Read(IntPtr h, long addr, int n) {
    byte[] b = new byte[n]; int g;
    if (!ReadProcessMemory(h, new IntPtr(addr), b, n, out g) || g != n) return null;
    return b;
  }
  // TpArenaTriple replica: nearest flag==1 triple to hint, in-band, sane z
  public static long Triple(IntPtr h, long arena, long hint, out double x, out double y, out double z) {
    x = y = z = 0;
    const int span = 0x300;
    byte[] buf = Read(h, arena + hint - 0x100, span);
    if (buf == null) return -1;
    long bestDist = long.MaxValue; long off = 0;
    for (int i = 4; i + 24 <= span; i += 4) {
      if (buf[i-4] != 1) continue;
      double dx = BitConverter.ToDouble(buf, i), dy = BitConverter.ToDouble(buf, i+8), dz = BitConverter.ToDouble(buf, i+16);
      if (dx < 1025 || dx > 4294966270 || dy < 1025 || dy > 4294966270 || dz <= 0 || dz > 100000) continue;
      long cand = hint - 0x100 + i;
      long d = Math.Abs(cand - hint);
      if (d < bestDist) { bestDist = d; off = cand; x = dx; y = dy; z = dz; }
    }
    return off;
  }
  // TpArenaCandidates replica: all flag==1 triples in +-0x300, nearest to hint first (max 8)
  public static List<long> Cands(IntPtr h, long arena, long hint) {
    var found = new List<Tuple<long,long>>();
    const int span = 0x600;
    byte[] buf = Read(h, arena + hint - 0x300, span);
    if (buf == null) return new List<long>();
    for (int i = 4; i + 24 <= span; i += 4) {
      if (buf[i-4] != 1) continue;
      double dx = BitConverter.ToDouble(buf, i), dy = BitConverter.ToDouble(buf, i+8), dz = BitConverter.ToDouble(buf, i+16);
      if (dx < 1025 || dx > 4294966270 || dy < 1025 || dy > 4294966270 || dz <= 0 || dz > 100000) continue;
      long cand = hint - 0x600 + i;
      found.Add(Tuple.Create(Math.Abs(cand - hint), cand));
    }
    found.Sort((a,b) => a.Item1.CompareTo(b.Item1));
    var r = new List<long>();
    foreach (var t in found) { r.Add(t.Item2); if (r.Count >= 8) break; }
    return r;
  }
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [SelDbg]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$arena = [SelDbg]::Arena($h, $mod.BaseAddress.ToInt64(), $GlobalRva)
"arena = 0x$($arena.ToString('X'))"

$rx = 0.0; $ry = 0.0; $rz = 0.0
$refOff = [SelDbg]::Triple($h, $arena, $PosOff, [ref]$rx, [ref]$ry, [ref]$rz)
"ref (TpCurrentPos/TpArenaTriple): triple @ +0x$($refOff.ToString('X'))  x=$([math]::Round($rx,3)) y=$([math]::Round($ry,3)) z=$([math]::Round($rz,3))"

$cands = [SelDbg]::Cands($h, $arena, $PosOff)
"candidates (nearest to hint first):"
$bestOff = 0; $bestDist = [double]::MaxValue
foreach ($cand in $cands) {
  $probe = [SelDbg]::Read($h, $arena + $cand - 8, 32)
  if ($probe -eq $null) { "  0x{0:X}: read failed" -f $cand; continue }
  $px = [BitConverter]::ToDouble($probe, 8); $py = [BitConverter]::ToDouble($probe, 16); $pz = [BitConverter]::ToDouble($probe, 24)
  $flag = $probe[4]
  $d = [math]::Abs($px - $rx) + [math]::Abs($py - $ry)
  $mark = ''
  if ($d -lt $bestDist) { $bestDist = $d; $bestOff = $cand; $mark = ' <-- best' }
  "  cand 0x{0:X}  flag={1}  x={2:0.###} y={3:0.###} z={4:0.###}  d={5:0.###}{6}" -f $cand, $flag, $px, $py, $pz, $d, $mark
}
"WRITE PATH PICKS: realPos = 0x$($bestOff.ToString('X'))  (STRUCT = +0x$(($bestOff - 8).ToString('X')))"
[void][SelDbg]::CloseHandle($h)
