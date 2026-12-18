param(
  [Parameter(Mandatory=$true)][string]$Addr,
  [int]$Len = 256,
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MDump {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$h = [MDump]::OpenProcess(0x0410, $false, [uint32]$p.Id)
if ($h -eq [IntPtr]::Zero) { throw "OpenProcess failed" }

$a = [Convert]::ToInt64(($Addr -replace '^0x', ''), 16)
$buf = New-Object byte[] $Len
$g = 0
if (-not [MDump]::ReadProcessMemory($h, [IntPtr]$a, $buf, $Len, [ref]$g)) { throw "read failed" }
"addr 0x$($a.ToString('X'))  len $g"
""
"{0,6} {1,-22} {2,-22} {3,-14} {4}" -f 'off', 'int64', 'double', 'float', 'int32'
for ($i = 0; $i + 8 -le $Len; $i += 8) {
  $i64 = [BitConverter]::ToInt64($buf, $i)
  $d = [BitConverter]::ToDouble($buf, $i)
  $f = [BitConverter]::ToSingle($buf, $i)
  $i32 = [BitConverter]::ToInt32($buf, $i)
  $ds = if ([double]::IsNaN($d) -or [double]::IsInfinity($d) -or [math]::Abs($d) -gt 1e12) { '-' } else { "{0:0.####}" -f $d }
  $fs = if ([single]::IsNaN($f) -or [single]::IsInfinity($f) -or [math]::Abs($f) -gt 1e9) { '-' } else { "{0:0.####}" -f $f }
  "{0,6} 0x{1:X4} {2,-22} {3,-22} {4,-14} {5}" -f $i, $i, $i64, $ds, $fs, $i32
}
[void][MDump]::CloseHandle($h)
