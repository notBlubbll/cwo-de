param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [int]$ChunkMB = 4,
  [int]$MaxHits = 40
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;

public class MScan {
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

  static bool Eq(byte[] buf, int i, byte[] pat) {
    for (int k = 0; k < pat.Length; k++) if (buf[i + k] != pat[k]) return false;
    return true;
  }

  // returns base+offset of every exact 8-byte pattern match
  public static List<long> Find(byte[] buf, long baseAddr, byte[] pat) {
    var hits = new List<long>();
    int last = buf.Length - pat.Length;
    for (int i = 0; i <= last; i++)
      if (buf[i] == pat[0] && Eq(buf, i, pat)) hits.Add(baseAddr + i);
    return hits;
  }
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$base = $mod.BaseAddress.ToInt64()
$h = [MScan]::OpenProcess(0x0410, $false, [uint32]$p.Id)
if ($h -eq [IntPtr]::Zero) { throw "OpenProcess failed" }

$b8 = New-Object byte[] 8
$g = 0
[void][MScan]::ReadProcessMemory($h, [IntPtr]($base + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$px = [double]$pos.x; $py = [double]$pos.y; $pz = [double]$pos.z
$patX = [BitConverter]::GetBytes($px)
$patY = [BitConverter]::GetBytes($py)
$patZ = [BitConverter]::GetBytes($pz)
"live   : x=$px y=$py z=$pz"
"pid=$($p.Id) arena=0x$($arena.ToString('X')) posBase=0x$(($arena+$Off).ToString('X'))"
"pattern: $([BitConverter]::ToString($patX))"

$chunk = $ChunkMB * 1MB
$addr = [IntPtr]::Zero
$triples = New-Object System.Collections.Generic.List[object]
$xOnly = 0
$scannedMB = 0
$mbi = New-Object MScan+MBI
$mbiSize = [System.Runtime.InteropServices.Marshal]::SizeOf([type][MScan+MBI])

while ($true) {
  $r = [MScan]::VirtualQueryEx($h, $addr, [ref]$mbi, [IntPtr]$mbiSize)
  if ($r -eq [IntPtr]::Zero) { break }
  $rbase = $mbi.BaseAddress.ToInt64()
  $rsize = [int64]$mbi.RegionSize
  $next = $rbase + $rsize

  # committed, readable, not guard/noaccess, private or image data
  $prot = $mbi.Protect
  $readable = ($mbi.State -eq 0x1000) -and (($prot -band 0xFF) -ne 0x01) -and (($prot -band 0xFF) -ne 0x00) -and (($prot -band 0x100) -eq 0)
  if ($readable -and $rsize -le 512MB) {
    $off = 0
    while ($off -lt $rsize) {
      $len = [int][math]::Min([int64]$chunk, $rsize - $off)
      if ($len -lt 8) { break }
      $buf = New-Object byte[] $len
      $got = 0
      if ([MScan]::ReadProcessMemory($h, [IntPtr]($rbase + $off), $buf, $len, [ref]$got) -and $got -ge 8) {
        $scannedMB += ($got / 1MB)
        $g2 = 0
        $hits = [MScan]::Find($buf, $rbase + $off, $patX)
        foreach ($hit in $hits) {
          $tri = $false
          if ($hit + 24 -le $rbase + $off + $got) {
            $yb = New-Object byte[] 16
            if ([MScan]::ReadProcessMemory($h, [IntPtr]($hit + 8), $yb, 16, [ref]$g2) -and $g2 -eq 16) {
              $dy = [BitConverter]::ToDouble($yb, 0); $dz = [BitConverter]::ToDouble($yb, 8)
              if ([math]::Abs($dy - $py) -lt 0.001 -and [math]::Abs($dz - $pz) -lt 0.001) { $tri = $true }
            }
          }
          if ($tri) {
            $triples.Add([pscustomobject]@{ Addr = $hit; Rel = $hit - $arena; RelPos = $hit - ($arena + $Off) })
          } else { $xOnly++ }
        }
      }
      $off += $len
    }
  }
  if ($next -le $rbase) { break }
  $addr = [IntPtr]$next
}

[void][MScan]::CloseHandle($h)

"scanned: $([math]::Round($scannedMB)) MB"
"x-only hits: $xOnly"
"triples    : $($triples.Count)"
$i = 0
foreach ($t in $triples) {
  $i++
  if ($i -gt $MaxHits) { break }
  "  #{0,-3} addr=0x{1:X12}  arena+0x{2:X}  posBase{3:+#;-#;0} (0x{4:X})" -f $i, $t.Addr, $t.Rel, $t.RelPos, $t.RelPos
}
