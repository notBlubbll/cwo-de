import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
# scan the rdata string pool region around 0x51A000..0x520000 for "sounds/..." strings
ss = 0
hits = []
while True:
    i = d.find(b"sounds/", ss)
    if i < 0:
        break
    ss = i + 1
    if 0x51A000 <= i < 0x530000:  # the string pool region
        e = d.find(b"\x00", i)
        name = d[i:e].decode("ascii", errors="replace")
        if name.endswith(".wav") and len(name) < 60:
            hits.append(name)
print("sounds/...wav strings in pool: %d" % len(hits))
for idx, nm in enumerate(hits):
    mark = ""
    if nm in ("sounds/pickup.wav", "sounds/menu-grab-item.wav", "sounds/drop-item.wav", "sounds/drop-coin.wav"):
        mark = "  <<<<"
    print("  [%3d] 0x%02X %s%s" % (idx, idx, nm, mark))
