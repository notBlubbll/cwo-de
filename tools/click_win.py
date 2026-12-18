"""Click at WINDOW-RELATIVE coordinates in the game window (the delta flow driver):
finds the window by pid, converts the client point to screen coordinates, brings the
window to the front, then clicks. (click.ps1 used desktop coordinates - the window
sits where it sits, and every click landed wherever the desktop happened to be.)"""
import ctypes
import ctypes.wintypes as wt
import sys
import time

user32 = ctypes.windll.user32
kernel32 = ctypes.windll.kernel32

pid = int(sys.argv[1])
x = int(sys.argv[2])
y = int(sys.argv[3])

hwnd = None


def cb(h, l):
    global hwnd
    p = wt.DWORD()
    user32.GetWindowThreadProcessId(h, ctypes.byref(p))
    if p.value == pid and user32.IsWindowVisible(h):
        hwnd = h
        return False
    return True


WNDENUMPROC = ctypes.WINFUNCTYPE(ctypes.c_bool, wt.HWND, wt.LPARAM)
user32.EnumWindows(WNDENUMPROC(cb), 0)
if not hwnd:
    raise SystemExit("no window for pid %d" % pid)

user32.SetForegroundWindow(hwnd)
time.sleep(0.25)
pt = wt.POINT(x, y)
if not user32.ClientToScreen(hwnd, ctypes.byref(pt)):
    raise SystemExit("ClientToScreen failed")
user32.SetCursorPos(pt.x, pt.y)
time.sleep(0.08)
user32.mouse_event(0x02, 0, 0, 0, 0)  # LEFTDOWN
time.sleep(0.04)
user32.mouse_event(0x04, 0, 0, 0, 0)  # LEFTUP
print("clicked window(%d,%d) -> screen(%d,%d)" % (x, y, pt.x, pt.y))
