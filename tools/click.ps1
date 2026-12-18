param([int]$X, [int]$Y, [int]$DelayMs = 80)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class Clicker {
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
  [DllImport("user32.dll")] public static extern void mouse_event(uint flags, uint dx, uint dy, uint data, UIntPtr extra);
  public const uint LEFTDOWN = 0x02, LEFTUP = 0x04;
}
"@
[Clicker]::SetCursorPos($X, $Y) | Out-Null
Start-Sleep -Milliseconds $DelayMs
[Clicker]::mouse_event([Clicker]::LEFTDOWN, 0, 0, 0, [UIntPtr]::Zero)
Start-Sleep -Milliseconds 40
[Clicker]::mouse_event([Clicker]::LEFTUP, 0, 0, 0, [UIntPtr]::Zero)
Write-Output "clicked $X,$Y"
