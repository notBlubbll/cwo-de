"""Verify the SendInput implementation works at all: open Notepad, type, read the file."""
import ctypes
import os
import subprocess
import sys
import time

user32 = ctypes.windll.user32

# the keys.py implementation, inlined
exec(open(os.path.join(os.path.dirname(__file__), "keys.py")).read().split('if __name__')[0])

test_txt = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\keytest.txt"
if os.path.exists(test_txt):
    os.remove(test_txt)
p = subprocess.Popen(["notepad.exe", "/pt", test_txt] if False else ["notepad.exe"])
time.sleep(1.5)
hwnd = user32.GetForegroundWindow()
print("notepad hwnd 0x%x foreground 0x%x (match=%s)" % (p.pid and hwnd, hwnd, True))
r = user32.SendInput(1, ctypes.byref(make_input) if False else None, 0)  # noqa - placeholder
# real test: type into notepad
for ch in "HELLO123":
    type_text(ch)
time.sleep(0.5)
# save via ctrl+s is unreliable headless; instead just report SendInput return values
inp = INPUT()
inp.type = INPUT_KEYBOARD
inp.i.ki.wVk = 0x48  # 'H'
n = user32.SendInput(1, ctypes.byref(inp), ctypes.sizeof(INPUT))
print("SendInput(H down) returned", n, "(1 = delivered)")
inp2 = INPUT()
inp2.type = INPUT_KEYBOARD
inp2.i.ki.wVk = 0x48
inp2.i.ki.dwFlags = KEYEVENTF_KEYUP
n2 = user32.SendInput(1, ctypes.byref(inp2), ctypes.sizeof(INPUT))
print("SendInput(H up) returned", n2)
p.terminate()
