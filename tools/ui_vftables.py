import struct, sys, bisect
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))

def va2off(va):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= va - BASE < vaddr + vsize:
            o = raddr + (va - BASE - vaddr)
            if o < raddr + rsize:
                return o
    return None

pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, _ = struct.unpack_from("<III", d, pdata[3] + i * 12)
    if s_rva and e_rva > s_rva:
        funcs.append((s_rva, e_rva))
funcs.sort()
keys = [f[0] for f in funcs]

def fsize(va):
    rva = va - BASE
    i = bisect.bisect_right(keys, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return funcs[i][1] - funcs[i][0]
    return None

vfts = {
    "start_screen_widget": 0x1804f9b48,
    "character_creation_widget": 0x1804fc478,
    "character_slot_widget": 0x1804fc728,
}
for cls, vft in vfts.items():
    off = va2off(vft)
    print("=== %s vftable 0x%x ===" % (cls, vft))
    entries = []
    p = off
    while p + 8 <= len(d):
        fp = struct.unpack_from("<Q", d, p)[0]
        fo = va2off(fp)
        if fo is None or not (0x400 <= fo < 0x4d9200):
            break
        entries.append(fp)
        p += 8
    for i, e in enumerate(entries):
        sz = fsize(e)
        print("  [%2d] 0x%x  (%s B)" % (i, e, sz if sz else "?"))
    print()

print("=== the layout strings near the widget classes (UI text?) ===")
for probe in (b"start_screen", b"character_creation", b"character_slot", b"Start Game",
              b"Continue", b"New Game", b"Load Game", b"Options", b"Quit", b"Exit",
              b"Character", b"Create", b"Select"):
    i = d.find(probe)
    print("  %-22r %s" % (probe, "FOUND @ 0x%x" % i if i >= 0 else "absent"))
