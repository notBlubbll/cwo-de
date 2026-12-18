import os, re, struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))

def off2va(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return BASE + vaddr + (off - raddr)
    return None

# 2019 Appearance defaults (Creature.h:285-304) + EntityData conventions
FLOATS = {
    1.01: "headScale", 0.98: "feetScale", 0.95: "weaponScale", 0.8: "tailScale",
    -10.5: "feetPos[2]", 6.0: "handsPos[0]", 3.0: "feetPos[0]", 0.5: "headPos[1]",
    -5.0: "chestPos[2]", 5.0: "headPos[2]",
}
print("=== float-constant hunt in the Omega binary (2019 Appearance init values) ===")
for val, name in FLOATS.items():
    pat = struct.pack("<f", val)
    hits = []
    idx = 0
    while True:
        i = d.find(pat, idx)
        if i < 0: break
        idx = i + 1
        va = off2va(i)
        if va is None: continue
        sec = [s[0] for s in secs if off2va(i) and s[3] <= i < s[3] + s[4]]
        hits.append((i, va, sec[0] if sec else "?"))
        if len(hits) >= 8: break
    print("  %-7.2f (%s): %d refs %s" % (val, name, len(hits),
          ", ".join("0x%x(%s)" % (h[1], h[2]) for h in hits[:5])))
print()

# cluster check: do 1.01/0.98/0.95/0.8 appear near each other (a struct-init table)?
print("=== proximity: floats within 512 B of each other (Appearance init table?) ===")
pos = {}
for val in (1.01, 0.98, 0.95, 0.8, -10.5, 6.0, 3.0, 0.5, -5.0, 5.0):
    pat = struct.pack("<f", val)
    i = d.find(pat)
    pos[val] = i
print("  first-ref file offsets:", {k: hex(v) if v >= 0 else None for k, v in pos.items()})

# check .rdata float regions: dump floats around the 1.01 hit
for val in (1.01, 0.98, 0.95):
    pat = struct.pack("<f", val)
    i = d.find(pat)
    if i < 0: continue
    lo = max(0, i - 64)
    print("  == region around first 0x%02f ref (file 0x%x) ==" % (val, i))
    for j in range(lo, min(i + 128, len(d) - 4), 4):
        f = struct.unpack_from("<f", d, j)[0]
        if -100 < f < 100 and f != 0:
            mark = " <<<" if j == i else ""
            print("    0x%x: %-12.4f%s" % (off2va(j) or j, f, mark))
