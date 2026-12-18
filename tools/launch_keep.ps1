param([string]$ExePath = "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\delta\cubeworld.exe")
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class W2 {
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int n);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr a, int x, int y, int cx, int cy, uint f);
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out R r);
  [StructLayout(LayoutKind.Sequential)] public struct R { public int L, T, Rt, B; }
}
"@
$wd = Split-Path $ExePath
$p = Start-Process $ExePath -WorkingDirectory $wd -PassThru
Start-Sleep -Seconds 9
$p.Refresh()
$h = $p.MainWindowHandle
if ($h -eq [IntPtr]::Zero) { Start-Sleep -Seconds 3; $p.Refresh(); $h = $p.MainWindowHandle }
[W2]::ShowWindow($h, 9) | Out-Null
[W2]::SetWindowPos($h, [IntPtr](-1), 0,0,0,0, 0x0003) | Out-Null
[W2]::SetForegroundWindow($h) | Out-Null
Write-Output ("pid {0} hwnd 0x{1:x}" -f $p.Id, $h)
$p.Id | Out-File "$env:TEMP\cwo-pid.txt" -Encoding ascii
