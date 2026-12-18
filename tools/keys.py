"""Send keyboard events to the game window via the Win32 SendInput API.
Usage: python keys.py <window-hex-hwnd> <key> [--hold ms]
       key is a VK code name (enter, e, w, escape, 1..5) or a hex VK like 0x70.
Used by the pickup / speedhack live tests (the /drop chat line, the [E] press, the
speedhack keys)."""
import ctypes
import ctypes.wintypes as wt
import sys
import time

user32 = ctypes.windll.user32
kernel32 = ctypes.windll.kernel32

INPUT_KEYBOARD = 1
KEYEVENTF_KEYUP = 0x0002
KEYEVENTF_UNICODE = 0x0004

VK = {
    "enter": 0x0D, "return": 0x0D, "esc": 0x1B, "escape": 0x1B,
    "tab": 0x09, "space": 0x20, "shift": 0x10, "ctrl": 0x11, "alt": 0x12,
    "e": 0x45, "w": 0x57, "a": 0x41, "s": 0x53, "d": 0x44,
    "f": 0x46, "b": 0x42, "m": 0x4D, "j": 0x4A, "c": 0x43, "o": 0x4F,
    "slash": 0xBF,
}


class MOUSEINPUT(ctypes.Structure):
    _fields_ = [("dx", ctypes.c_long), ("dy", ctypes.c_long), ("mouseData", wt.DWORD),
                ("dwFlags", wt.DWORD), ("time", wt.DWORD),
                ("dwExtraInfo", ctypes.POINTER(ctypes.c_ulong))]


class KEYBDINPUT(ctypes.Structure):
    _fields_ = [("wVk", wt.WORD), ("wScan", wt.WORD), ("dwFlags", wt.DWORD),
                ("time", wt.DWORD), ("dwExtraInfo", ctypes.POINTER(ctypes.c_ulong))]


class HARDWAREINPUT(ctypes.Structure):
    _fields_ = [("uMsg", wt.DWORD), ("wParamL", wt.WORD), ("wParamH", wt.WORD)]


class INPUT(ctypes.Structure):
    class _I(ctypes.Union):
        _fields_ = [("mi", MOUSEINPUT), ("ki", KEYBDINPUT), ("hi", HARDWAREINPUT)]

    _anonymous_ = ["i"]
    _fields_ = [("type", wt.DWORD), ("i", _I)]


assert ctypes.sizeof(INPUT) == 40, "INPUT must be 40 bytes on x64 or SendInput fails silently"


def send(vk, up=False):
    inp = INPUT()
    inp.type = INPUT_KEYBOARD
    inp.i.ki.wVk = vk
    inp.i.ki.dwFlags = KEYEVENTF_KEYUP if up else 0
    user32.SendInput(1, ctypes.byref(inp), ctypes.sizeof(INPUT))


def press(vk, hold=0.02):
    send(vk)
    time.sleep(hold)
    send(vk, up=True)


def type_text(text):
    for ch in text:
        # unicode events carry the character directly
        inp = INPUT()
        inp.type = INPUT_KEYBOARD
        inp.i.ki.wScan = ord(ch)
        inp.i.ki.dwFlags = KEYEVENTF_UNICODE
        user32.SendInput(1, ctypes.byref(inp), ctypes.sizeof(INPUT))
        time.sleep(0.01)
        inp2 = INPUT()
        inp2.type = INPUT_KEYBOARD
        inp2.i.ki.wScan = ord(ch)
        inp2.i.ki.dwFlags = KEYEVENTF_UNICODE | KEYEVENTF_KEYUP
        user32.SendInput(1, ctypes.byref(inp2), ctypes.sizeof(INPUT))
        time.sleep(0.02)


def wait_ms(ms):
    time.sleep(ms / 1000.0)


if __name__ == "__main__":
    hwnd = int(sys.argv[1], 16)
    # The focus dance: SetForegroundWindow from a background process is refused by Windows
    # unless the process "received input last" - the ALT keypress satisfies that rule.
    user32.keybd_event(0x12, 0, 0, 0)  # ALT down
    user32.keybd_event(0x12, 0, 2, 0)  # ALT up
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    if user32.GetForegroundWindow() != hwnd:
        user32.ShowWindow(hwnd, 9)  # SW_RESTORE
        time.sleep(0.4)
        user32.SetForegroundWindow(hwnd)
        time.sleep(0.4)
    args = sys.argv[2:]
    hold = 0.02
    if "--hold" in args:
        i = args.index("--hold")
        hold = float(args[i + 1]) / 1000.0
        args = args[:i] + args[i + 2:]
    for key in args:
        if key.startswith("text:"):
            type_text(key[5:])
        elif key.startswith("wait:"):
            wait_ms(float(key[5:]))
        elif key.startswith("0x") or key.startswith("0X"):
            press(int(key, 16), hold)
        else:
            press(VK.get(key.lower(), ord(key.upper()) if len(key) == 1 else 0), hold)
    print("keys sent:", args)
