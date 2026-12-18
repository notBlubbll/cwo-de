import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== DirectInput init in the source ===")
for root, dirs, files in os.walk(ic):
    if "thirdparty" in root: continue
    for f in files:
        if not f.endswith((".cpp", ".h")): continue
        p = os.path.join(root, f)
        txt = open(p, encoding="utf-8", errors="replace").read()
        if "DirectInput8Create" in txt or "dinput" in txt.lower():
            lines = txt.split("\n")
            for i, ln in enumerate(lines):
                if re.search(r'DirectInput8Create|CreateDevice|GUID_SysKeyboard|Acquire|SetDataFormat|SetCooperativeLevel|GetDeviceState', ln):
                    print("  %s:L%d: %s" % (os.path.relpath(p, ic), i + 1, ln.strip()[:128]))
print()
import ctypes
print("=== dinput8 present? ===")
for dll in ("dinput8.dll", "XAudio2_8.dll", "xinput1_4.dll", "d3d11.dll"):
    try:
        ctypes.WinDLL(dll)
        print("  %-14s loads OK" % dll)
    except OSError as e:
        print("  %-14s FAILS: %s" % (dll, e))
