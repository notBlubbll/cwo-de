param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [long]$RealDelta = -0xA8,
  [int]$ChunkMB = 4,
  [double]$Tol = 6.0,
  [int]$MaxHits = 80
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
public class MN {
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI {
    public IntPtr BaseAddress;
    public IntPtr AllocationBase;
    public uint AllocationProtect;
    public IntPtr RegionSize;
    public uint State;
    public uint Protect;
    public uint Type;
  }
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI mbi, IntPtr len);

  // 8-byte aligned scan for doubles within tol of ref
  public static List<long> Near(byte[] buf, long baseAddr, double refv, double tol) {
    var hits = new List<long>();
    for (int i = 0; i + 8 <= buf.Length; i += 8) {
      double v = BitConverter.ToDouble(buf, i);
      if (v > refv - tol && v < refv + tol) hits.Add(baseAddr + i);
    }
    return hits;
  }
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MN]::OpenProcess(0x0410, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MN]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$camX = $arena + $Off + $RealDelta

function ReadCam() {
  $b = New-Object byte[] 8
  $gg = 0
  [void][MN]::ReadProcessMemory($h, [IntPtr]$camX, $b, 8, [ref]$gg)
  return [BitConverter]::ToDouble($b, 0)
}

$start = ReadCam
"camera x start : $start"
"camX address   : 0x$($camX.ToString('X'))"
""

$chunk = $ChunkMB * 1MB
$addr = [IntPtr]::Zero
$hits = New-Object System.Collections.Generic.List[object]
$mbi = New-Object MN+MBI
$mbiSize = [System.Runtime.InteropServices.Marshal]::SizeOf([type][MN+MBI])
$mb = 0
while ($true) {
  $r = [MN]::VirtualQueryEx($h, $addr, [ref]$mbi, [IntPtr]$mbiSize)
  if ($r -eq [IntPtr]::Zero) { break }
  $rbase = $mbi.BaseAddress.ToInt64(); $rsize = [int64]$mbi.RegionSize; $next = $rbase + $rsize
  $prot = $mbi.Protect
  if (($mbi.State -eq 0x1000) -and (($prot -band 0xFF) -ne 0x01) -and (($prot -band 0xFF) -ne 0x00) -and (($prot -band 0x100) -eq 0) -and $rsize -le 512MB) {
    $off = 0
    while ($off -lt $rsize) {
      $len = [int][math]::Min([int64]$chunk, $rsize - $off)
      if ($len -lt 8) { break }
      $refv = ReadCam   # fresh reference for this chunk
      $buf = New-Object byte[] $len
      $got = 0
      if ([MN]::ReadProcessMemory($h, [IntPtr]($rbase + $off), $buf, $len, [ref]$got) -and $got -ge 8) {
        $mb += $got / 1MB
        foreach ($hh in [MN]::Near($buf, $rbase + $off, $refv, $Tol)) { $hits.Add([pscustomobject]@{ Addr = $hh; Ref = $refv }) }
      }
      $off += $len
    }
  }
  if ($next -le $rbase) { break }
  $addr = [IntPtr]$next
}

"scanned $([math]::Round($mb)) MB, near-x hits = $($hits.Count)"
""
$i = 0
foreach ($x in $hits) {
  $i++; if ($i -gt $MaxHits) { break }
  "#{0,-3} 0x{1:X12}  (arena{2:+#;-#;0})  ref={3:0.##}" -f $i, $x.Addr, ($x.Addr - $arena), $x.Ref
}
[void][MN]::CloseHandle($h)
