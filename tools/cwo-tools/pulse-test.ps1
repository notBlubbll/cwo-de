param(
  [long]$GlobalRva = 5836544,
  [long]$PosOffset = 266384848,
  [long]$RealDelta = -0xA8,
  [double]$Dx = 5000,
  [int]$Samples = 100,
  [int]$IntervalMs = 5
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MT {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);

  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$mod = $p.Modules | Where-Object { $_.ModuleName -like 'cubeworld-*' } | Select-Object -First 1
$h = [MT]::OpenProcess(0x0430, $false, [uint32]$p.Id)
$g = 0

$b8 = New-Object byte[] 8
[void][MT]::ReadProcessMemory($h, [IntPtr]($mod.BaseAddress.ToInt64() + $GlobalRva), $b8, 8, [ref]$g)
$arena = [BitConverter]::ToInt64($b8, 0)
$camX = $arena + $PosOffset + $RealDelta          # camera/player x (slot A)
$camB = $arena + $PosOffset + $RealDelta + 0x20   # slot B x

$cmp = New-Object byte[] 8
[void][MT]::ReadProcessMemory($h, [IntPtr]$camX, $cmp, 8, [ref]$g)
$baseX = [BitConverter]::ToDouble($cmp, 0)
"camera x = $baseX"
"camA=0x$($camX.ToString('X'))  camB=0x$($camB.ToString('X'))"
""

function Sample([int]$n, [int]$ms) {
  $buf = New-Object byte[] 8
  $vals = New-Object double[] $n
  for ($i = 0; $i -lt $n; $i++) {
    [void][MT]::ReadProcessMemory($h, [IntPtr]$camX, $buf, 8, [ref]$g)
    $vals[$i] = [BitConverter]::ToDouble($buf, 0)
    if ($ms -gt 0) { Start-Sleep -Milliseconds $ms }
  }
  return $vals
}

function TryTarget([string]$name, [long[]]$addrs) {
  $before = Sample 3 0
  $orig = New-Object System.Collections.Generic.List[byte[]]
  foreach ($a in $addrs) {
    $o = New-Object byte[] 8
    [void][MT]::ReadProcessMemory($h, [IntPtr]$a, $o, 8, [ref]$g)
    $orig.Add($o)
  }
  $w = 0
  foreach ($a in $addrs) {
    $cur = New-Object byte[] 8
    [void][MT]::ReadProcessMemory($h, [IntPtr]$a, $cur, 8, [ref]$g)
    $v = [BitConverter]::ToDouble($cur, 0)
    $payload = [BitConverter]::GetBytes([double]($v + $Dx))
    [void][MT]::WriteProcessMemory($h, [IntPtr]$a, $payload, 8, [ref]$w)
  }
  $vals = Sample $Samples $IntervalMs
  $max = ($vals | Measure-Object -Maximum).Maximum
  $min = ($vals | Measure-Object -Minimum).Minimum
  $jump = $max - [math]::Max($before[0], $before[2])
  $stuck = $vals[-1] - $before[0]
  "target {0,-12} addr=0x{1:X,-11} max_jump={2,10:0.##} min={3,10:0.##} end_delta={4,9:0.##}  {5}" -f $name, $addrs[0], $jump, $min, $stuck, $(if ($jump -gt 100) { '<<< INFLUENCED' } else { '' })
  # restore
  for ($i = 0; $i -lt $addrs.Count; $i++) {
    [void][MT]::WriteProcessMemory($h, [IntPtr]$addrs[$i], $orig[$i], 8, [ref]$w)
  }
  Start-Sleep -Milliseconds 200
}

TryTarget 'camA'      @($camX)
TryTarget 'camA+B'    @($camX, $camB)
TryTarget 'heap-#1'   @(0x004067ADA940)
TryTarget 'heap-#3'   @(0x004067ADAA70)

[void][MT]::CloseHandle($h)
