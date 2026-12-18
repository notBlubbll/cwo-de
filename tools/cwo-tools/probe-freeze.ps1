param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [double]$Probe = 0.5,
  [int]$WaitMs = 400
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MPF {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MPF]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MPF]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$mir = [BitConverter]::ToInt64($b8, 0) + $Mirror

$b = New-Object byte[] 24
[void][MPF]::ReadProcessMemory($h, [IntPtr]$mir, $b, 24, [ref]$g)
$x0 = [BitConverter]::ToInt64($b, 0)
$z0 = [BitConverter]::ToInt64($b, 16)

$pb = [BitConverter]::GetBytes([int64]($x0 + [int64][math]::Round($Probe * $scale)))
$w = 0
[void][MPF]::WriteProcessMemory($h, [IntPtr]$mir, $pb, 8, [ref]$w)
Start-Sleep -Milliseconds $WaitMs
[void][MPF]::ReadProcessMemory($h, [IntPtr]$mir, $b, 24, [ref]$g)
$x1 = [BitConverter]::ToInt64($b, 0)
$delta = ($x1 - $x0) / $scale

$verdict = if ([math]::Abs($delta - $Probe) -lt 0.05) { 'PROBE KEPT -> FROZEN (engine not integrating)' }
           elseif ([math]::Abs($delta) -lt 0.05) { 'probe reverted -> engine ACTIVE' }
           else { "drifted by $([math]::Round($delta,3))" }
"x0={0:0.####}  after={1:0.####}  delta={2:0.####}  -> {3}" -f ($x0 / $scale), ($x1 / $scale), $delta, $verdict
[void][MPF]::CloseHandle($h)
