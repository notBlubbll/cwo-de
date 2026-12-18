param(
  [long]$GlobalRva = 5836544,
  [long]$Off = 266384848,
  [long[]]$Candidates = @(0x004067ADA940, 0x004067ADA9D8, 0x004067ADAA70),
  [double]$Dx = 5000,
  [double]$Dy = 3000
)
$ErrorActionPreference = 'Stop'

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
public class MW {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint a, bool i, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int g);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
}
'@

function Get-Live {
  $r = Invoke-RestMethod 'http://127.0.0.1:5280/api/cwo/pos' -TimeoutSec 10
  return @([double]$r.x, [double]$r.y, [double]$r.z)
}

$p = Get-Process cubeworld -ErrorAction Stop | Select-Object -First 1
$h = [MW]::OpenProcess(0x0410 -bor 0x0020, $false, [uint32]$p.Id)
if ($h -eq [IntPtr]::Zero) { throw "OpenProcess failed" }

$live = Get-Live
"live before: x=$($live[0]) y=$($live[1]) z=$($live[2])"
""

$g = 0
foreach ($addr in $Candidates) {
  $cur = New-Object byte[] 24
  [void][MW]::ReadProcessMemory($h, [IntPtr]$addr, $cur, 24, [ref]$g)
  $cx = [BitConverter]::ToDouble($cur, 0)
  $cy = [BitConverter]::ToDouble($cur, 8)
  $cz = [BitConverter]::ToDouble($cur, 16)

  $target = [BitConverter]::GetBytes([double]($cx + $Dx)) + [BitConverter]::GetBytes([double]($cy + $Dy)) + [BitConverter]::GetBytes([double]$cz)
  $wrote = 0
  $ok = [MW]::WriteProcessMemory($h, [IntPtr]$addr, $target, 24, [ref]$wrote)
  Start-Sleep -Milliseconds 1200

  $after = Get-Live
  $moved = ([math]::Abs($after[0] - ($live[0] + $Dx)) -lt 8) -and ([math]::Abs($after[1] - ($live[1] + $Dy)) -lt 8)

  $back = New-Object byte[] 24
  [void][MW]::ReadProcessMemory($h, [IntPtr]$addr, $back, 24, [ref]$g)
  $kept = [math]::Abs([BitConverter]::ToDouble($back, 0) - ($cx + $Dx)) -lt 1

  "addr 0x{0:X}  write={1}  struct_kept={2}  pos_now=(x={3:0.##} y={4:0.##})  MOVED={5}" -f $addr, $ok, $kept, $after[0], $after[1], $moved

  if ($moved) {
    "  >>> SUCCESS: this record drives the mirror"
    break
  } else {
    $restore = [BitConverter]::GetBytes([double]$cx) + [BitConverter]::GetBytes([double]$cy) + [BitConverter]::GetBytes([double]$cz)
    [void][MW]::WriteProcessMemory($h, [IntPtr]$addr, $restore, 24, [ref]$wrote)
    Start-Sleep -Milliseconds 300
  }
}

[void][MW]::CloseHandle($h)
