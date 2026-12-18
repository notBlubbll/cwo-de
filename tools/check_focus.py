"""Who has keyboard focus? (the game needs it for WM_KEYDOWN -> the chat typebox)."""
import ctypes
import ctypes.wintypes as wt
import subprocess

user32 = ctypes.windll.user32
h = user32.GetForegroundWindow()
buf = ctypes.create_unicode_buffer(256)
user32.GetWindowTextW(h, buf, 256)
pid = wt.DWORD()
user32.GetWindowThreadProcessId(h, ctypes.byref(pid))
print("foreground hwnd 0x%x pid %d title %r" % (h, pid.value, buf.value))

out = subprocess.check_output(
    ["powershell", "-Command", "(Get-Process cubeworld | Select-Object -First 1).MainWindowHandle"])
game = int(out.decode().strip())
print("game hwnd: 0x%x" % game)
print("FOCUS OK" if h == game else "FOCUS LOST - the game is not focused")
