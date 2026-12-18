param(
  [long]$GlobalRva = 5836544,
  [long]$Mirror = 4471328,
  [double]$Dz = 300
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MWK {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
  [DllImport("user32.dll")] public static extern IntPtr FindWindow(string cls, string title);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
}
'@

$scale = 4294967296.0
$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MWK]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0
$b8 = New-Object byte[] 8
[void][MWK]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$mir = $arena + $Mirror

function Pos {
  $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
  return @([double]$r.x, [double]$r.y, [double]$r.z)
}
function SampleZ([int]$n, [int]$ms) {
  $zs = @()
  for ($i = 0; $i -lt $n; $i++) { Start-Sleep -Milliseconds $ms; $zs += [math]::Round((Pos)[2], 1) }
  return $zs
}
function WriteTriple([double]$x, [double]$y, [double]$z) {
  $mb = New-Object byte[] 24
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($x * $scale)), 0, $mb, 0, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($y * $scale)), 0, $mb, 8, 8)
  [System.Buffer]::BlockCopy([BitConverter]::GetBytes([int64][math]::Round($z * $scale)), 0, $mb, 16, 8)
  $w = 0
  [void][MWK]::WriteProcessMemory($h, [IntPtr]$mir, $mb, 24, [ref]$w)
}

$p0 = Pos
$target = $p0[2] + $Dz
"start z=$([math]::Round($p0[2],2))  -> jump to $target"
WriteTriple $p0[0] $p0[1] $target
"after write:      " + ((SampleZ 4 400) -join ', ')

WriteTriple $p0[0] $p0[1] $target
"after 2nd write:  " + ((SampleZ 4 400) -join ', ')

# synthetic movement key (W) for 120 ms
$fg = [MWK]::GetForegroundWindow()
[MWK]::keybd_event(0x57, 0, 0, [UIntPtr]::Zero)
Start-Sleep -Milliseconds 120
[MWK]::keybd_event(0x57, 0, 2, [UIntPtr]::Zero)
"after W tap:      " + ((SampleZ 5 400) -join ', ')

WriteTriple $p0[0] $p0[1] $p0[2]
"restored:         " + ((SampleZ 2 400) -join ', ')
[void][MWK]::CloseHandle($h)
