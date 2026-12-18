param(
  [Parameter(Position=0)][string]$cmd = 'list',
  [Parameter(Position=1)][string]$arg1 = '',
  [int]$x = 0,
  [int]$y = 0
)

Add-Type @"
using System;
using System.Runtime.InteropServices;
using System.Text;
public class Win {
  public delegate bool EnumProc(IntPtr h, IntPtr l);
  [DllImport("user32.dll")] public static extern bool EnumWindows(EnumProc cb, IntPtr l);
  [DllImport("user32.dll", CharSet=CharSet.Unicode)] public static extern int GetWindowTextW(IntPtr h, StringBuilder s, int n);
  [DllImport("user32.dll", CharSet=CharSet.Unicode)] public static extern int GetClassNameW(IntPtr h, StringBuilder s, int n);
  [DllImport("user32.dll")] public static extern bool IsWindowVisible(IntPtr h);
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern uint GetWindowThreadProcessId(IntPtr h, out uint pid);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int c);
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
  [DllImport("user32.dll")] public static extern void mouse_event(uint f, uint dx, uint dy, uint d, IntPtr e);
  [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, IntPtr extra);
  [DllImport("user32.dll")] public static extern bool ScreenToClient(IntPtr h, ref POINT p);
  [DllImport("user32.dll")] public static extern bool PostMessageW(IntPtr h, uint m, IntPtr w, IntPtr l);
  public struct RECT { public int Left, Top, Right, Bottom; }
  public struct POINT { public int X, Y; }
}
"@

function Get-Wins {
  $list = New-Object System.Collections.ArrayList
  $cb = [Win+EnumProc]{
    param($h, $l)
    $sb = New-Object System.Text.StringBuilder 512
    [void][Win]::GetWindowTextW($h, $sb, 512)
    $title = $sb.ToString()
    $cb2 = New-Object System.Text.StringBuilder 256
    [void][Win]::GetClassNameW($h, $cb2, 256)
    $cls = $cb2.ToString()
    $r = New-Object Win+RECT
    [void][Win]::GetWindowRect($h, [ref]$r)
    $pid_ = 0
    [void][Win]::GetWindowThreadProcessId($h, [ref]$pid_)
    [void]$list.Add([pscustomobject]@{
      Handle = ('0x{0:X}' -f [int64]$h); Title = $title; Class = $cls
      Visible = [Win]::IsWindowVisible($h); PID = $pid_
      Rect = "$($r.Left),$($r.Top),$($r.Right),$($r.Bottom)"
      Size = "$($r.Right - $r.Left)x$($r.Bottom - $r.Top)"
    })
    return $true
  }
  [void][Win]::EnumWindows($cb, [IntPtr]::Zero)
  return $list
}

switch ($cmd) {
  'list' {
    Get-Wins | Where-Object { $_.Title -ne '' } |
      Sort-Object Title | Format-Table Handle, PID, Visible, Size, Class, Title -AutoSize | Out-String -Width 200
  }
  'find' {
    Get-Wins | Where-Object { $_.Title -like "*$arg1*" -or $_.Class -like "*$arg1*" } |
      Format-Table Handle, PID, Visible, Size, Class, Title -AutoSize | Out-String -Width 200
  }
  'focus' {
    $w = Get-Wins | Where-Object { $_.Title -like "*$arg1*" } | Select-Object -First 1
    if (-not $w) { "no window matching '$arg1'"; break }
    $h = [IntPtr][int64]$w.Handle
    [void][Win]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0001 -bor 0x0002 -bor 0x0040)  # TOPMOST|NOMOVE|NOSIZE|SHOWWINDOW
    [void][Win]::ShowWindow($h, 9)      # SW_RESTORE
    [void][Win]::SetForegroundWindow($h)
    Start-Sleep -Milliseconds 400
    "focused $($w.Handle) '$($w.Title)' rect=$($w.Rect)"
  }
  'click' {
    [void][Win]::SetCursorPos($x, $y)
    Start-Sleep -Milliseconds 120
    [Win]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)   # LEFTDOWN
    Start-Sleep -Milliseconds 60
    [Win]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)   # LEFTUP
    "clicked $x,$y"
  }
  'move' {
    [void][Win]::SetCursorPos($x, $y)
    "moved to $x,$y"
  }
  'key' {
    # $arg1 = comma-separated virtual-key codes (hex like 0x0D or decimal)
    foreach ($k in $arg1.Split(',')) {
      $vk = [byte]([Convert]::ToInt32($k.Trim(), 16))
      [Win]::keybd_event($vk, 0, 0, [IntPtr]::Zero)          # key down
      Start-Sleep -Milliseconds 60
      [Win]::keybd_event($vk, 0, 2, [IntPtr]::Zero)          # key up (KEYEVENTF_KEYUP)
      Start-Sleep -Milliseconds 120
    }
    "sent keys: $arg1"
  }
  'fg' {
    $h = [Win]::GetForegroundWindow()
    $sb = New-Object System.Text.StringBuilder 512
    [void][Win]::GetWindowTextW($h, $sb, 512)
    "foreground = $($sb.ToString())"
  }
  'post' {
    # post a left-click to a window at SCREEN coords (no foreground needed):
    # usage: win.ps1 post <title-substr> -x <sx> -y <sy>
    $w = Get-Wins | Where-Object { $_.Title -like "*$arg1*" } | Select-Object -First 1
    if (-not $w) { "no window matching '$arg1'"; break }
    $h = [IntPtr][int64]$w.Handle
    $p = New-Object Win+POINT; $p.X = $x; $p.Y = $y
    [void][Win]::ScreenToClient($h, [ref]$p)
    $l = [IntPtr](($p.Y -shl 16) -bor ($p.X -band 0xFFFF))
    [void][Win]::PostMessageW($h, 0x0201, [IntPtr]1, $l)   # WM_LBUTTONDOWN
    Start-Sleep -Milliseconds 80
    [void][Win]::PostMessageW($h, 0x0202, [IntPtr]0, $l)   # WM_LBUTTONUP
    "posted click screen=$x,$y client=$($p.X),$($p.Y) to '$($w.Title)'"
  }
  'postkey' {
    # post a key (hex VK in arg1) to a window by title in $env:WTITLE... usage:
    # win.ps1 postkey <title-substr> (vk passed via -x as int)
    $w = Get-Wins | Where-Object { $_.Title -like "*$arg1*" } | Select-Object -First 1
    if (-not $w) { "no window matching '$arg1'"; break }
    $h = [IntPtr][int64]$w.Handle
    [void][Win]::PostMessageW($h, 0x0100, [IntPtr]$x, [IntPtr]0)  # WM_KEYDOWN
    Start-Sleep -Milliseconds 60
    [void][Win]::PostMessageW($h, 0x0101, [IntPtr]$x, [IntPtr]0)  # WM_KEYUP
    "posted key $x to '$($w.Title)'"
  }
  default { "unknown cmd: $cmd  (list|find|focus|click|move|fg)" }
}
