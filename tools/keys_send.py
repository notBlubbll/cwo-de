"""SendMessage the game's WndProc DIRECTLY (bypasses the queue): if the game's window
proc is alive, the key arrives synchronously and shows in the trace. A timeout means the
thread is not pumping. Usage: python keys_send.py <pid> <vk-hex> [count]"""
import ctypes
import ctypes.wintypes as wt
import sys
import time

user32 = ctypes.windll.user32
WM_KEYDOWN = 0x0100
WM_KEYUP = 0x0101

WM_SMTO_BLOCK = 0x01
TIMEOUT_MS = 2000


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


if __name__ == "__main__":
    pid = int(sys.argv[1])
    vk = int(sys.argv[2], 16)
    count = int(sys.argv[3]) if len(sys.argv) > 3 else 1
    hwnd = find_window(pid)
    if not hwnd:
        raise SystemExit("no window")
    print("window 0x%x" % hwnd)
    tid = user32.GetWindowThreadProcessId(hwnd, None)
    print("owner tid: %d (our tid: %d)" % (tid, ctypes.windll.kernel32.GetCurrentThreadId()))
    for i in range(count):
        res = ctypes.c_ulong()
        r = user32.SendMessageTimeoutW(hwnd, WM_KEYDOWN, vk, 1, WM_SMTO_BLOCK, TIMEOUT_MS, ctypes.byref(res))
        print("SendMessageTimeout keydown -> 0x%x result=%d %s" % (r, res.value, "OK" if r else "TIMEOUT/FAILED"))
        user32.SendMessageTimeoutW(hwnd, WM_KEYUP, vk, 1 | (1 << 30) | (1 << 31), WM_SMTO_BLOCK, TIMEOUT_MS,
                                   ctypes.byref(res))
        time.sleep(0.15)
