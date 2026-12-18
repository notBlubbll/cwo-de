param(
  [long]$Addr = 0xD252DAAC0,
  [double]$Probe = 12.0,
  [int]$WaitMs = 150
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MVE {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$h = [MVE]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0

function ReadF([long]$a) {
  $b = New-Object byte[] 4
  $gg = 0
  [void][MVE]::ReadProcessMemory($h, [IntPtr]$a, $b, 4, [ref]$gg)
  return [BitConverter]::ToSingle($b, 0)
}

"record 0x$($Addr.ToString('X'))"
"  vx={0:0.###} vy={1:0.###} vz={2:0.###}   x={3:0.##}" -f (ReadF ($Addr - 16)), (ReadF ($Addr - 12)), (ReadF ($Addr - 8)), ([BitConverter]::ToDouble((& { $b = New-Object byte[] 8; $gg = 0; [void][MVE]::ReadProcessMemory($h, [IntPtr]$Addr, $b, 8, [ref]$gg); $b }), 0))

$pb = [BitConverter]::GetBytes([single]$Probe)
$w = 0
[void][MVE]::WriteProcessMemory($h, [IntPtr]($Addr - 8), $pb, 4, [ref]$w)
"wrote vz=$Probe at 0x$(($Addr-8).ToString('X'))"
foreach ($ms in @(20, 60, 150, 400)) {
  Start-Sleep -Milliseconds $ms
  "  +$ms ms: vz={0:0.###}" -f (ReadF ($Addr - 8))
}
[void][MVE]::CloseHandle($h)
