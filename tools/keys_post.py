"""Deterministic key delivery: PostMessage straight into the game window's queue.
No focus dance, no SendInput, nothing for Windows menus to eat - the game's WndProc
receives WM_KEYDOWN (handleKeyDown: the typebox toggle, the send) and WM_CHAR
(onKeyTyped: the typed text) directly. The window is found BY PID and class (the
MainWindowHandle PowerShell reports goes STALE when the game recreates its window).

Usage: python keys_post.py <pid> enter text:/drop enter"""
import ctypes
import ctypes.wintypes as wt
import sys
import time

user32 = ctypes.windll.user32
WM_KEYDOWN = 0x0100
WM_KEYUP = 0x0101
WM_CHAR = 0x0102

VK = {"enter": 0x0D, "return": 0x0D, "esc": 0x1B}


def find_window(pid):
    found = []

    def cb(h, l):
        p = wt.DWORD()
        user32.GetWindowThreadProcessId(h, ctypes.byref(p))
        if p.value == pid and user32.IsWindowVisible(h):
            cls = ctypes.create_unicode_buffer(256)
            user32.GetClassNameW(h, cls, 256)
            if cls.value == "Cube World":
                found.append(h)
        return True

    WNDENUMPROC = ctypes.WINFUNCTYPE(ctypes.c_bool, wt.HWND, wt.LPARAM)
    user32.EnumWindows(WNDENUMPROC(cb), 0)
    return found[0] if found else None


def post_key(hwnd, vk, char=None, gap=0.06):
    lParam = 1
    r1 = user32.PostMessageW(hwnd, WM_KEYDOWN, vk, lParam)
    r2 = -1
    if char is not None:
        r2 = user32.PostMessageW(hwnd, WM_CHAR, char, lParam)
    r3 = user32.PostMessageW(hwnd, WM_KEYUP, lParam | (1 << 30) | (1 << 31))
    if not r1 or r2 == 0 or not r3:
        print("PostMessage FAILED: keydown=%d char=%d keyup=%d" % (r1, r2, r3))
    time.sleep(gap)


if __name__ == "__main__":
    pid = int(sys.argv[1])
    hwnd = find_window(pid)
    if not hwnd:
        raise SystemExit("no Cube World window for pid %d" % pid)
    print("window 0x%x" % hwnd)
    for arg in sys.argv[2:]:
        if arg.startswith("text:"):
            for ch in arg[5:]:
                post_key(hwnd, 0, ord(ch), gap=0.045)
        elif arg.startswith("wait:"):
            time.sleep(float(arg[5:]) / 1000.0)
        elif arg in VK:
            post_key(hwnd, VK[arg])
        elif len(arg) == 1:
            post_key(hwnd, ord(arg.upper()))
        else:
            print("unknown token:", arg)
    print("posted")
