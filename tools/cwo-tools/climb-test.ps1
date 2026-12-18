param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [double]$Step = 1.0,
  [int]$Steps = 60,
  [int]$IntervalMs = 50
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MCL {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$sc = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MCL]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MCL]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$mir = [BitConverter]::ToInt64($b8, 0) + $Mirror

$b = New-Object byte[] 24
[void][MCL]::ReadProcessMemory($h, [IntPtr]$mir, $b, 24, [ref]$g)
$ix = [BitConverter]::ToInt64($b, 0)
$iy = [BitConverter]::ToInt64($b, 8)
$z = [BitConverter]::ToInt64($b, 16) / $sc
$z0 = $z
"start z=$([math]::Round($z,2))  step=$Step every ${IntervalMs}ms x$Steps"

$w = 0
$marks = @()
for ($i = 0; $i -lt $Steps; $i++) {
  $z += $Step
  $pb = [BitConverter]::GetBytes($ix) + [BitConverter]::GetBytes($iy) + [BitConverter]::GetBytes([int64][math]::Round($z * $sc))
  [void][MCL]::WriteProcessMemory($h, [IntPtr]$mir, $pb, 24, [ref]$w)
  Start-Sleep -Milliseconds $IntervalMs
  if (($i + 1) % 15 -eq 0) {
    $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 8
    $marks += ('{0:0.#}' -f [double]$r.z)
  }
}
"wrote up to z=$([math]::Round($z,2))"
"observed z: " + ($marks -join ' -> ')
"rise: $([math]::Round([double]$marks[-1] - $z0,2)) units"
[void][MCL]::CloseHandle($h)
