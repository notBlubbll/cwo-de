param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [int]$ScanChunkMB = 4,
  [int]$CaptureSeconds = 30,
  [int]$IntervalMs = 100,
  [ValidateSet('scan','capture')][string]$Mode = 'scan',
  [string]$AddrFile = 'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-blazor\velocity-addrs.txt',
  [string]$Out = 'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-blazor\velocity-capture.csv'
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
public class MVC {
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

  public static List<long> Triples(byte[] buf, long baseAddr, double x, double y, double z, double tol) {
    var hits = new List<long>();
    for (int i = 0; i + 24 <= buf.Length; i += 8) {
      double dx = BitConverter.ToDouble(buf, i);
      if (double.IsNaN(dx) || double.IsInfinity(dx)) continue;
      if (dx < x - tol || dx > x + tol) continue;
      double dy = BitConverter.ToDouble(buf, i + 8);
      if (double.IsNaN(dy) || double.IsInfinity(dy)) continue;
      if (dy < y - tol || dy > y + tol) continue;
      double dz = BitConverter.ToDouble(buf, i + 16);
      if (double.IsNaN(dz) || double.IsInfinity(dz)) continue;
      if (dz < z - tol || dz > z + tol) continue;
      hits.Add(baseAddr + i);
      if (hits.Count > 400) return hits;
    }
    return hits;
  }
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MVC]::OpenProcess(0x0410, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MVC]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$mir = $arena + $Mirror

function MirrorTriple {
  $b = New-Object byte[] 24
  $gg = 0
  [void][MVC]::ReadProcessMemory($h, [IntPtr]$mir, $b, 24, [ref]$gg)
  $x = [double]([BitConverter]::ToInt64($b, 0) / $scale)
  $y = [double]([BitConverter]::ToInt64($b, 8) / $scale)
  $z = [double]([BitConverter]::ToInt64($b, 16) / $scale)
  return @($x, $y, $z)
}

$m = MirrorTriple
"mirror: x=$([math]::Round($m[0],2)) y=$([math]::Round($m[1],2)) z=$([math]::Round($m[2],2))"
if ($Mode -eq 'capture') {
  $found = New-Object System.Collections.Generic.List[long]
  foreach ($ln in (Get-Content $AddrFile)) {
    $t = $ln.Trim()
    if ($t -match '^0x[0-9A-Fa-f]+$') { $found.Add([Convert]::ToInt64($t.Substring(2), 16)) }
  }
  "capture from $($found.Count) saved address(es)"
} else {
"SCAN: keep standing still..."
$chunk = $ScanChunkMB * 1MB
$addr = [IntPtr]::Zero
if ($Mode -eq 'scan') { $found = New-Object System.Collections.Generic.List[long] }
$mbi = New-Object MVC+MBI
$mbiSize = [System.Runtime.InteropServices.Marshal]::SizeOf([type][MVC+MBI])
while ($true) {
  $r = [MVC]::VirtualQueryEx($h, $addr, [ref]$mbi, [IntPtr]$mbiSize)
  if ($r -eq [IntPtr]::Zero) { break }
  $rbase = $mbi.BaseAddress.ToInt64(); $rsize = [int64]$mbi.RegionSize; $next = $rbase + $rsize
  $prot = $mbi.Protect
  if (($mbi.State -eq 0x1000) -and (($prot -band 0xFF) -ne 0x01) -and (($prot -band 0xFF) -ne 0x00) -and (($prot -band 0x100) -eq 0) -and $rsize -le 512MB) {
    $off = 0
    while ($off -lt $rsize) {
      $len = [int][math]::Min([int64]$chunk, $rsize - $off)
      if ($len -lt 24) { break }
      $buf = New-Object byte[] $len
      $got = 0
      if ([MVC]::ReadProcessMemory($h, [IntPtr]($rbase + $off), $buf, $len, [ref]$got) -and $got -ge 24) {
        $cur = MirrorTriple
        foreach ($hh in [MVC]::Triples($buf, $rbase + $off, $cur[0], $cur[1], $cur[2], 1.5)) { $found.Add($hh) }
      }
      $off += $len
    }
  }
  if ($next -le $rbase) { break }
  $addr = [IntPtr]$next
}
}

if ($Mode -eq 'scan') {
  "triples found: $($found.Count)"
  $found | ForEach-Object { "  0x{0:X12}" -f $_ }
  ($found | ForEach-Object { '0x{0:X}' -f $_ }) | Set-Content $AddrFile
  "addresses saved -> $AddrFile"
  [void][MVC]::CloseHandle($h)
  return
}
if ($found.Count -eq 0) { [void][MVC]::CloseHandle($h); return }

"CAPTURE: WALK NOW for $CaptureSeconds s"
$sb = New-Object System.Text.StringBuilder
$hdr = "t,mirrorX,mirrorY,mirrorZ"; for ($bi = 0; $bi -lt $found.Count; $bi++) { $hdr += ",blob$bi" }; [void]$sb.AppendLine($hdr)
$sw = [System.Diagnostics.Stopwatch]::StartNew()
while ($sw.Elapsed.TotalSeconds -lt $CaptureSeconds) {
  $mm = MirrorTriple
  $row = @($sw.Elapsed.TotalSeconds.ToString("0.00"), $mm[0].ToString("0.####"), $mm[1].ToString("0.####"), $mm[2].ToString("0.####"))
  $idx = 0
  foreach ($a in $found) {
    $b = New-Object byte[] 160
    $gg = 0
    if ([MVC]::ReadProcessMemory($h, [IntPtr]($a - 64), $b, 160, [ref]$gg) -and $gg -eq 160) {
      $row += ([System.BitConverter]::ToString($b)).Replace('-','')
    } else { $row += "" }
    $idx++
  }
  [void]$sb.AppendLine(($row -join ","))
  Start-Sleep -Milliseconds $IntervalMs
}
[System.IO.File]::WriteAllText($Out, $sb.ToString())
"captured -> $Out"
[void][MVC]::CloseHandle($h)
