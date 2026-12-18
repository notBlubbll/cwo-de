param([switch]$Dry)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class K {
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
  public const uint DOWN = 0, UP = 2;
  public static void Tap(byte vk, int ms) {
    keybd_event(vk, 0, DOWN, UIntPtr.Zero);
    System.Threading.Thread.Sleep(ms);
    keybd_event(vk, 0, UP, UIntPtr.Zero);
  }
  public static void Combo(byte mod, byte vk) {
    keybd_event(mod, 0, DOWN, UIntPtr.Zero);
    System.Threading.Thread.Sleep(150);
    keybd_event(vk, 0, DOWN, UIntPtr.Zero);
    System.Threading.Thread.Sleep(150);
    keybd_event(vk, 0, UP, UIntPtr.Zero);
    keybd_event(mod, 0, UP, UIntPtr.Zero);
  }
}
"@
Write-Output "windows>taskbar>power>sleep: Win+X, then U, then S"
if ($Dry) { Write-Output "(dry run - keys not sent)"; exit 0 }
[K]::Combo(0x5B, 0x58)   # Win+X  -> the taskbar power menu
Start-Sleep -Milliseconds 1200
[K]::Tap(0x55, 120)      # U      -> "Shut down or sign out"
Start-Sleep -Milliseconds 700
[K]::Tap(0x53, 120)      # S      -> Sleep
Write-Output "sleep sequence sent."
