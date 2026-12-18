param([int]$MouseX = 400, [int]$MouseY = 300, [int]$WaitSecs = 14)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class MousePark {
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
}
"@
$shot = "C:\Users\User\Desktop\EXPERIMENTS\CWO\tools\startmenu_shot.ps1"

# settle: no leftover game processes
Get-Process cubeworld -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 2

# A: the release client loads cursor.plx (the reference)
[MousePark]::SetCursorPos($MouseX, $MouseY) | Out-Null
Write-Output "=== A: release (cursor.plx) ==="
powershell -ExecutionPolicy Bypass -File $shot -ExePath "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\cubeworld.exe" -ShotPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cursor-ab-release.png" -WaitSecs $WaitSecs

Start-Sleep -Seconds 3
Get-Process cubeworld -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 2

# B: the delta client builds the cursor in code
[MousePark]::SetCursorPos($MouseX, $MouseY) | Out-Null
Write-Output "=== B: delta (code-built cursor) ==="
powershell -ExecutionPolicy Bypass -File $shot -ExePath "C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\delta\cubeworld.exe" -ShotPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cursor-ab-delta.png" -WaitSecs $WaitSecs
