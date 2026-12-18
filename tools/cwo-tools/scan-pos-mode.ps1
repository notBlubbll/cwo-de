param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [ValidateSet('double','int64','float')][string]$Mode = 'int64',
  [int]$ChunkMB = 4,
  [int]$MaxHits = 25,
  [double]$Tol = 0.0
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;

public class MScan3 {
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

  public static List<long> Find(byte[] buf, long baseAddr, byte[] pat) {
    var hits = new List<long>();
    int last = buf.Length - pat.Length;
    if (last < 0) return hits;
    for (int i = 0; i <= last; i++)
      if (buf[i] == pat[0] && Eq(buf, i, pat)) hits.Add(baseAddr + i);
    return hits;
  }
}
'@

function BytesFor([double]$v) {
  switch ($Mode) {
    'double' { return [BitConverter]::GetBytes($v) }
    'int64'  { return [BitConverter]::GetBytes([int64][math]::Round($v * 4294967296.0)) }
    'float'  { return [BitConverter]::GetBytes([single]$v) }
  }
}
$stride = if ($Mode -eq 'float') { 4 } else { 8 }

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$base = $mod.BaseAddress.ToInt64()
$h = [MScan3]::OpenProcess(0x0410, $false, [uint32]$p.Id)
if ($h -eq [IntPtr]::Zero) { throw "OpenProcess failed" }

$b8 = New-Object byte[] 8
$g = 0
[void][MScan3]::ReadProcessMemory($h, [IntPtr]($base + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$px = [double]$pos.x; $py = [double]$pos.y; $pz = [double]$pos.z
"mode   : $Mode (stride $stride)"
"live   : x=$px y=$py z=$pz"
$patX = BytesFor $px
"pattern: $([BitConverter]::ToString($patX))"
""

$chunk = $ChunkMB * 1MB
$addr = [IntPtr]::Zero
$tri = New-Object System.Collections.Generic.List[object]
$single = 0
$mb = 0
$mbi = New-Object MScan3+MBI
$mbiSize = [System.Runtime.InteropServices.Marshal]::SizeOf([type][MScan3+MBI])

function EqVal([byte[]]$b, [int]$i, [double]$want) {
  $got = switch ($Mode) {
    'double' { [BitConverter]::ToDouble($b, $i) }
    'int64'  { [BitConverter]::ToInt64($b, $i) / 4294967296.0 }
    'float'  { [double][BitConverter]::ToSingle($b, $i) }
  }
  return [math]::Abs($got - $want) -le [math]::Max($Tol, 0.02)
}

while ($true) {
  $r = [MScan3]::VirtualQueryEx($h, $addr, [ref]$mbi, [IntPtr]$mbiSize)
  if ($r -eq [IntPtr]::Zero) { break }
  $rbase = $mbi.BaseAddress.ToInt64()
  $rsize = [int64]$mbi.RegionSize
  $next = $rbase + $rsize
  $prot = $mbi.Protect
  $readable = ($mbi.State -eq 0x1000) -and (($prot -band 0xFF) -ne 0x01) -and (($prot -band 0xFF) -ne 0x00) -and (($prot -band 0x100) -eq 0)
  if ($readable -and $rsize -le 512MB) {
    $off = 0
    while ($off -lt $rsize) {
      $len = [int][math]::Min([int64]$chunk, $rsize - $off)
      if ($len -lt ($stride * 3)) { break }
      $buf = New-Object byte[] $len
      $got = 0
      if ([MScan3]::ReadProcessMemory($h, [IntPtr]($rbase + $off), $buf, $len, [ref]$got) -and $got -ge ($stride * 3)) {
        $mb += ($got / 1MB)
        $hits = [MScan3]::Find($buf, $rbase + $off, $patX)
        foreach ($hit in $hits) {
          $rel = $hit - ($rbase + $off)
          if ($rel + $stride * 3 -gt $got) { $single++; continue }
          if ((EqVal $buf $rel $px) -and (EqVal $buf ($rel + $stride) $py) -and (EqVal $buf ($rel + $stride * 2) $pz)) {
            $tri.Add([pscustomobject]@{ Addr = $hit; RelArena = $hit - $arena; RelPos = $hit - ($arena + $Off) })
          } else { $single++ }
        }
      }
      $off += $len
    }
  }
  if ($next -le $rbase) { break }
  $addr = [IntPtr]$next
}

[void][MScan3]::CloseHandle($h)

"scanned: $([math]::Round($mb)) MB   single-hit: $single   triples: $($tri.Count)"
$i = 0
foreach ($t in $tri) {
  $i++; if ($i -gt $MaxHits) { break }
  "  #{0,-3} addr=0x{1:X12}  (arena{2:+#;-#;0}, posBase{3:+#;-#;0})" -f $i, $t.Addr, $t.RelArena, $t.RelPos
}
