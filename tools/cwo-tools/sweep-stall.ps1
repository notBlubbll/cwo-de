param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [double[]]$Deltas = @(0, 2, 8, 32, 128, 512, 2048),
  [int]$WaitMs = 90
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MSW {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MSW]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MSW]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$addr = $arena + $Mirror
"mirror @ 0x$($addr.ToString('X'))"
""

function ReadTriple {
  $b = New-Object byte[] 24
  $gg = 0
  [void][MSW]::ReadProcessMemory($h, [IntPtr]$addr, $b, 24, [ref]$gg)
  $x = [double]([BitConverter]::ToInt64($b, 0) / $scale)
  $y = [double]([BitConverter]::ToInt64($b, 8) / $scale)
  $z = [double]([BitConverter]::ToInt64($b, 16) / $scale)
  return @($x, $y, $z)
}

foreach ($d in $Deltas) {
  $cur = ReadTriple
  $t = $cur[0] + $d
  $payload = [BitConverter]::GetBytes([int64][math]::Round($t * $scale)) +
             [BitConverter]::GetBytes([int64][math]::Round($cur[1] * $scale)) +
             [BitConverter]::GetBytes([int64][math]::Round($cur[2] * $scale))
  $w = 0
  [void][MSW]::WriteProcessMemory($h, [IntPtr]$addr, $payload, 24, [ref]$w)
  Start-Sleep -Milliseconds $WaitMs
  $after = ReadTriple
  $kept = [math]::Abs($after[0] - $t) -lt 0.6
  $verdict = if ($kept) { 'STALLED (engine did not overwrite)' } elseif ([math]::Abs($after[0] - $cur[0]) -lt 0.6) { 'active (reverted)' } else { "other (x=$([math]::Round($after[0],2)))" }
  "D={0,-6} target={1,12:0.##}  after={2,12:0.##}   {3}" -f $d, $t, $after[0], $verdict

  # restore the original position
  $restore = [BitConverter]::GetBytes([int64][math]::Round($cur[0] * $scale)) +
             [BitConverter]::GetBytes([int64][math]::Round($cur[1] * $scale)) +
             [BitConverter]::GetBytes([int64][math]::Round($cur[2] * $scale))
  [void][MSW]::WriteProcessMemory($h, [IntPtr]$addr, $restore, 24, [ref]$w)
  Start-Sleep -Milliseconds 150
}
[void][MSW]::CloseHandle($h)
