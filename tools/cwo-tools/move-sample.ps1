param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [int]$Seconds = 25,
  [string]$Out = 'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-blazor\move-sample.txt'
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MMV {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MMV]::OpenProcess(0x0410, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MMV]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$mir = [BitConverter]::ToInt64($b8, 0) + $Mirror

$sb = New-Object System.Text.StringBuilder
$until = [Environment]::TickCount64 + ($Seconds * 1000)
$n = 0
while ([Environment]::TickCount64 -lt $until) {
  $b = New-Object byte[] 24
  $gg = 0
  if ([MMV]::ReadProcessMemory($h, [IntPtr]$mir, $b, 24, [ref]$gg)) {
    $x = [BitConverter]::ToInt64($b, 0) / $scale
    $y = [BitConverter]::ToInt64($b, 8) / $scale
    $z = [BitConverter]::ToInt64($b, 16) / $scale
    [void]$sb.AppendLine(("{0:0.000000},{1:0.000000},{2:0.000000}" -f $x, $y, $z))
    $n++
  }
  Start-Sleep -Milliseconds 200
}
[System.IO.File]::WriteAllText($Out, $sb.ToString())
"lines=$n saved to $Out"
[void][MMV]::CloseHandle($h)
