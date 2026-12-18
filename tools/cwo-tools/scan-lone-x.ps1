param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [int]$ChunkMB = 4,
  [int]$MaxHits = 60
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
public class MS {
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
  static bool Eq(byte[] b, int i, byte[] p) { for (int k = 0; k < p.Length; k++) if (b[i+k] != p[k]) return false; return true; }
  public static List<long> Find(byte[] buf, long baseAddr, byte[] pat) {
    var hits = new List<long>();
    for (int i = 0; i + pat.Length <= buf.Length; i++)
      if (buf[i] == pat[0] && Eq(buf, i, pat)) hits.Add(baseAddr + i);
    return hits;
  }
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MS]::OpenProcess(0x0410, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MS]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)

$pos = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
$px = [double]$pos.x
$pat = [BitConverter]::GetBytes($px)
"live x : $px"
"pattern: $([BitConverter]::ToString($pat))"
""

$chunk = $ChunkMB * 1MB
$addr = [IntPtr]::Zero
$hits = New-Object System.Collections.Generic.List[long]
$mbi = New-Object MS+MBI
$mbiSize = [System.Runtime.InteropServices.Marshal]::SizeOf([type][MS+MBI])
$mb = 0
while ($true) {
  $r = [MS]::VirtualQueryEx($h, $addr, [ref]$mbi, [IntPtr]$mbiSize)
  if ($r -eq [IntPtr]::Zero) { break }
  $rbase = $mbi.BaseAddress.ToInt64(); $rsize = [int64]$mbi.RegionSize; $next = $rbase + $rsize
  $prot = $mbi.Protect
  if (($mbi.State -eq 0x1000) -and (($prot -band 0xFF) -ne 0x01) -and (($prot -band 0xFF) -ne 0x00) -and (($prot -band 0x100) -eq 0) -and $rsize -le 512MB) {
    $off = 0
    while ($off -lt $rsize) {
      $len = [int][math]::Min([int64]$chunk, $rsize - $off)
      if ($len -lt 8) { break }
      $buf = New-Object byte[] $len
      $got = 0
      if ([MS]::ReadProcessMemory($h, [IntPtr]($rbase + $off), $buf, $len, [ref]$got) -and $got -ge 8) {
        $mb += $got / 1MB
        foreach ($hh in [MS]::Find($buf, $rbase + $off, $pat)) { $hits.Add($hh) }
      }
      $off += $len
    }
  }
  if ($next -le $rbase) { break }
  $addr = [IntPtr]$next
}

"scanned $([math]::Round($mb)) MB, hits=$($hits.Count)"
""
$i = 0
foreach ($a in $hits) {
  $i++; if ($i -gt $MaxHits) { break }
  $ctx = New-Object byte[] 40
  $g2 = 0
  [void][MS]::ReadProcessMemory($h, [IntPtr]($a - 16), $ctx, 40, [ref]$g2)
  $vals = @()
  for ($k = 0; $k -lt 40; $k += 8) { $vals += ('{0:0.##}' -f [BitConverter]::ToDouble($ctx, $k)) }
  "#{0,-2} 0x{1:X12}  (arena{2:+#;-#;0})   [{3}]" -f $i, $a, ($a - $arena), ($vals -join ', ')
}
[void][MS]::CloseHandle($h)
