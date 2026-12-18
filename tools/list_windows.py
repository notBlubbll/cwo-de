"""Enumerate every top-level window of the game process with its class and visibility -
the posted keys must target the window whose WndProc is the game's MessageHandler."""
import ctypes
import ctypes.wintypes as wt
import sys

user32 = ctypes.windll.user32

pid = int(sys.argv[1])
found = []


def cb(h, l):
    p = wt.DWORD()
    user32.GetWindowThreadProcessId(h, ctypes.byref(p))
    if p.value == pid:
        buf = ctypes.create_unicode_buffer(256)
        cls = ctypes.create_unicode_buffer(256)
        user32.GetWindowTextW(h, buf, 256)
        user32.GetClassNameW(h, cls, 256)
        found.append((h, cls.value, buf.value, bool(user32.IsWindowVisible(h))))
    return True


WNDENUMPROC = ctypes.WINFUNCTYPE(ctypes.c_bool, wt.HWND, wt.LPARAM)
user32.EnumWindows(WNDENUMPROC(cb), 0)
for h, c, t, v in found:
    print("hwnd 0x%x class %-24r visible=%d title %r" % (h, c, v, t))
