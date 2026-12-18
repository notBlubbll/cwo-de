import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()

print("=== 1. does the official Omega reference .plx at all? ===")
for probe in (b".plx", b"plx", b"gui.plx", b"cursor.plx", b"icons.plx", b"quest-tag.plx"):
    hits = 0
    i = 0
    while True:
        i = d.find(probe, i)
        if i < 0:
            break
        hits += 1
        i += 1
        if hits > 8:
            break
    print("  %-14r hits: %d" % (probe, hits))
print()

print("=== 2. the widget RTTI type descriptors + vftables (start_screen / character_creation / character_slot) ===")
import re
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

def off2va(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return BASE + vaddr + (off - raddr)
    return None

for cls in ("start_screen_widget", "character_creation_widget", "character_slot_widget",
            "player_nameplate_widget", "quick_item_widget", "skill_button_widget", "bar_widget"):
    pat = (".?AV" + cls + "@plasma@@").encode()
    i = d.find(pat)
    if i < 0:
        print("  %s: name not found" % cls)
        continue
    td_va = off2va(i - 0x10)
    rva = td_va - BASE
    # COL referencing the TypeDescriptor (32-bit RVA)
    patv = struct.pack("<I", rva)
    j = 0
    cols = []
    while True:
        j = d.find(patv, j)
        if j < 0:
            break
        if j >= 12 and struct.unpack_from("<I", d, j - 12)[0] == 1:
            cols.append(off2va(j - 12))
        j += 1
        if len(cols) >= 2:
            break
    line = "  %-26s TD 0x%x" % (cls, td_va)
    if cols:
        col_va = cols[0]
        patq = struct.pack("<Q", col_va)
        k = d.find(patq)
        vft = None
        while k >= 0:
            kva, ksec = off2va(k), None
            if kva:
                vft = kva + 8
                break
            k = d.find(patq, k + 1)
        if vft:
            line += "  vftable 0x%x" % vft
    print(line)
