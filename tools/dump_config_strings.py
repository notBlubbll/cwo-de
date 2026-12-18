"""The official ability/key/config names: dump the C-string cluster around the known
config keys (camera_smoothing at 0x51c000-ish) - the option keys, the ability names,
the key-mapping names the official client uses."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

i = data.find(b"camera_smoothing")
print("camera_smoothing at file 0x%x" % i)
# dump the readable C-strings in the whole neighborhood
lo = max(0, i - 0x1800)
hi = i + 0x2000
out = []
cur = b""
for a in range(lo, hi):
    c = data[a]
    if 32 <= c < 127:
        cur += bytes([c])
    else:
        if len(cur) >= 3:
            out.append((a - len(cur), cur.decode()))
        cur = b""
for off, s in out:
    print("  0x%06x  %r" % (off, s))
