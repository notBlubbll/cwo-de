param([int]$Seconds = 6, [int]$IntervalMs = 150)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class Samp {
  [DllImport("kernel32.dll")] public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll")] public static extern IntPtr OpenThread(uint a, bool i, uint tid);
  [DllImport("kernel32.dll")] public static extern bool GetThreadContext(IntPtr h, IntPtr ctx);
  [DllImport("kernel32.dll")] public static extern bool CloseHandle(IntPtr h);
  [DllImport("psapi.dll")] public static extern bool EnumProcessModules(IntPtr p, IntPtr[] m, uint cb, out uint n);
  [DllImport("psapi.dll", CharSet = CharSet.Unicode)] public static extern uint GetModuleFileNameExW(IntPtr p, IntPtr m, System.Text.StringBuilder n, uint s);
  [DllImport("psapi.dll")] public static extern bool GetModuleInformation(IntPtr p, IntPtr m, out MI mi, uint cb);
  [StructLayout(LayoutKind.Sequential)] public struct MI { public IntPtr Base; public uint Size; public IntPtr Entry; }
}
"@
$bd = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
$p = Start-Process "$bd\cubeworld.exe" -WorkingDirectory $bd -PassThru
Start-Sleep -Seconds 8
$p.Refresh()
$proc = [Samp]::OpenProcess(0x1F0FFF, $false, $p.Id)
$mods = New-Object IntPtr[] 64
$needed = [uint32]0
[Samp]::EnumProcessModules($proc, $mods, 512, [ref]$needed) | Out-Null
$base = [uint64]0; $size = [uint32]0
$name = New-Object System.Text.StringBuilder 1024
for ($i = 0; $i -lt ($needed / 8); $i++) {
  $name.Clear() | Out-Null
  [Samp]::GetModuleFileNameExW($proc, $mods[$i], $name, 1024) | Out-Null
  if ($name.ToString() -like '*cubeworld.exe') {
    $mi = New-Object Samp+MI
    [Samp]::GetModuleInformation($proc, $mods[$i], [ref]$mi, [System.Runtime.InteropServices.Marshal]::SizeOf($mi)) | Out-Null
    $base = [uint64]$mi.Base.ToInt64(); $size = $mi.Size
  }
}
Write-Output ("cubeworld base=0x{0:x} size=0x{1:x}" -f $base, $size)
$counts = @{}
$buf = [System.Runtime.InteropServices.Marshal]::AllocHGlobal(1248 + 16)
$aligned = [IntPtr]::new(([long]$buf + 15) -band (-16))
$rounds = [int]($Seconds * 1000 / $IntervalMs)
for ($r = 0; $r -lt $rounds; $r++) {
  $p.Refresh()
  foreach ($t in $p.Threads) {
    $th = [Samp]::OpenThread(0x1F0FFF, $false, [uint32]$t.Id)
    if ($th -eq [IntPtr]::Zero) { continue }
    for ($k = 0; $k -lt 1248; $k += 8) { [System.Runtime.InteropServices.Marshal]::WriteInt64($aligned, $k, 0) }
    [System.Runtime.InteropServices.Marshal]::WriteInt32($aligned, 0x30, 0x10000B)
    if ([Samp]::GetThreadContext($th, $aligned)) {
      $rip = [uint64][System.Runtime.InteropServices.Marshal]::ReadInt64($aligned, 0xF8)
      if ($rip -ge $base -and $rip -lt ($base + $size)) {
        $key = "0x{0:x}" -f ($rip - $base)
        if (-not $counts.ContainsKey($key)) { $counts[$key] = 0 }
        $counts[$key]++
      }
    }
    [Samp]::CloseHandle($th) | Out-Null
  }
  Start-Sleep -Milliseconds $IntervalMs
}
[System.Runtime.InteropServices.Marshal]::FreeHGlobal($buf)
[Samp]::CloseHandle($proc) | Out-Null
Write-Output "=== hot RVAs (cubeworld.exe) over $rounds rounds ==="
$counts.GetEnumerator() | Sort-Object Value -Descending | Select-Object -First 24 | ForEach-Object {
  Write-Output ("  {0}  x{1}" -f $_.Key, $_.Value)
}
Stop-Process -Id $p.Id -Force
