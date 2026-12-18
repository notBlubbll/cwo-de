# Scan the whole game arena for fixed-point (value * 2^32) x/y pairs matching
# the live position. Prints every candidate with its z quadword - the authoritative
# mirror has a sane z (0 < z < 100000); decoys usually do not.
# Usage: scan-arena-fixed.ps1 [-GlobalRva 0x...] [-RangeMB 288] [-Tol 8]
param(
  [long]$GlobalRva = 0x599FC0,
  [long]$RangeMB = 288,
  [double]$Tol = 8.0
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
using System.Text;
public class FixedScan {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);

  public static string Run(uint pid, long moduleBase, long globalRva, double liveX, double liveY, long rangeBytes, double tol) {
    IntPtr h = OpenProcess(0x0430, false, pid);
    if (h == IntPtr.Zero) return "OpenProcess failed";
    try {
      byte[] b8 = new byte[8]; int g;
      if (!ReadProcessMemory(h, new IntPtr(moduleBase + globalRva), b8, 8, out g) || g != 8)
        return "arena global unreadable";
      long arena = BitConverter.ToInt64(b8, 0);
      if (arena <= 0x10000) return "arena pointer null";
      var sb = new StringBuilder();
      sb.AppendLine("arena=0x" + arena.ToString("X"));
      const int chunk = 1 << 20;
      byte[] buf = new byte[chunk];
      int nChunks = 0;
      for (long off = 0; off < rangeBytes; off += chunk) {
        if (!ReadProcessMemory(h, new IntPtr(arena + off), buf, chunk, out g) || g != chunk) continue;
        nChunks++;
        for (int i = 0; i + 24 <= chunk; i += 8) {
          // UNSIGNED: the world is 0..2^32; >= 2^31 (centre) flips the sign bit on a signed read.
          double dx = BitConverter.ToUInt64(buf, i) / 4294967296.0;
          if (Math.Abs(dx - liveX) > tol) continue;
          double dy = BitConverter.ToUInt64(buf, i + 8) / 4294967296.0;
          if (Math.Abs(dy - liveY) > tol) continue;
          long rz = (long)BitConverter.ToUInt64(buf, i + 16);
          double dz = rz / 4294967296.0;
          bool saneZ = (dz > 0 && dz < 100000);
          sb.AppendLine(string.Format("off=0x{0:X}  x={1:0.###} y={2:0.###}  z={3} (raw 0x{4:X})  {5}",
            off + i, dx, dy, dz, rz, saneZ ? "SANE-Z" : ""));
        }
      }
      sb.AppendLine("mapped chunks: " + nChunks);
      return sb.ToString();
    } finally { CloseHandle(h); }
  }
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$base = $mod.BaseAddress.ToInt64()
"module base: 0x$($base.ToString('X'))  pid: $($p.Id)"

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
"live: x=$([math]::Round($pos.x,3)) y=$([math]::Round($pos.y,3)) z=$([math]::Round($pos.z,3)) (source $($pos.source))"
$lx = [double]$pos.x; $ly = [double]$pos.y

[FixedScan]::Run([uint32]$p.Id, $base, $GlobalRva, $lx, $ly, $RangeMB * 1MB, $Tol)
