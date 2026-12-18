param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [double]$TotalDz = 300,
  [int]$Steps = 10,
  [int]$DelayMs = 40,
  [int]$WatchSamples = 6,
  [int]$WatchMs = 400
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MST {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MST]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MST]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$mir = [BitConverter]::ToInt64($b8, 0) + $Mirror

function Pos {
  $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
  return @([double]$r.x, [double]$r.y, [double]$r.z)
}
function Put([double]$x, [double]$y, [double]$z) {
  $mb = New-Object byte[] 24
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($x * $scale)), 0, $mb, 0, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($y * $scale)), 0, $mb, 8, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($z * $scale)), 0, $mb, 16, 8)
  $w = 0
  [void][MST]::WriteProcessMemory($h, [IntPtr]$mir, $mb, 24, [ref]$w)
}

$p0 = Pos
"start z=$([math]::Round($p0[2],2))  steps=$Steps x $([math]::Round($TotalDz/$Steps,2))  delay=${DelayMs}ms"
for ($i = 1; $i -le $Steps; $i++) {
  Put $p0[0] $p0[1] ($p0[2] + $TotalDz * $i / $Steps)
  Start-Sleep -Milliseconds $DelayMs
}
$zs = @()
for ($i = 0; $i -lt $WatchSamples; $i++) { Start-Sleep -Milliseconds $WatchMs; $zs += [math]::Round((Pos)[2], 1) }
$min = ($zs | Measure-Object -Minimum).Minimum
$fall = ($p0[2] + $TotalDz) - $min
"z after staged climb: {0}  -> {1}" -f ($zs -join ', '), $(if ($fall -lt 10) { 'LOCKED' } else { "released (fell $([math]::Round($fall,1)))" })

Put $p0[0] $p0[1] $p0[2]
Start-Sleep -Milliseconds 400
"restored z=$([math]::Round((Pos)[2],1))"
[void][MST]::CloseHandle($h)
