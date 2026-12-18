import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
cur = os.path.join(root, "re", "cur")

# 1. the rtti files' format around voxel_widget / terrain_diagnostics
print("=== rtti-classes.txt: voxel/terrain entries with context ===")
lines = open(os.path.join(cur, "rtti-classes.txt"), encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(lines):
    if "voxel" in ln.lower() or "terrain" in ln.lower():
        lo = max(0, i-2); hi = min(len(lines), i+3)
        for j in range(lo, hi):
            mark = ">>" if j == i else "  "
            print("  %s L%d: %s" % (mark, j+1, lines[j].rstrip()[:150]))
        print()
print()

# 2. any vftable/col file listing addresses? check tools dir for prior vft scanner
print("=== tools for vft->class mapping ===")
for f in sorted(os.listdir(os.path.join(root, "tools"))):
    if "vft" in f or "rtti" in f:
        print("  " + f)
print()

# 3. binary scan: find the RTTI type descriptors for these classes and their vftables
d = open(os.path.join(cur, "cubeworld-avx2.dll"), "rb").read()
targets = {
    "voxel_widget": b"voxel_widget@plasma@@",
    "terrain_diag": b"update_terrain_diagnostics",
    "voxel_input": b"update_voxel_widget_input",
}
for name, pat in targets.items():
    idx = 0
    found = []
    while True:
        i = d.find(pat, idx)
        if i < 0: break
        found.append(i)
        idx = i + 1
        if len(found) >= 6: break
    print("%s: %d refs at file-offsets %s" % (name, len(found), [hex(x) for x in found]))
print()

# image base + section mapping: get .text/.rdata file offsets to translate
# (PE parse minimal)
import struct
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
base = struct.unpack_from("<Q", d, pe + 24 + 24)[0]
print("image base: 0x%x  sections: %d" % (base, nsec))
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
    print("  %-8s vaddr=0x%-8x vsize=0x%-8x raw=0x%-8x rsz=0x%x" % (name, vaddr, vsize, raddr, rsize))

def off2va(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return base + vaddr + (off - raddr), name
    return None, None

# the type descriptor: the class name is at TypeDescriptor+0x10, so the descriptor starts 0x10 before
# then find the RTTICompleteObjectLocator / vftable that references it
for name, pat in targets.items():
    i = d.find(pat)
    if i < 0: continue
    td_off = i - 0x10  # TypeDescriptor start
    va, sec = off2va(td_off)
    print("%s: TypeDescriptor @ file 0x%x = VA 0x%x (sec %s)" % (name, td_off, va, sec))
    # vftable scan: search for 8-byte LE refs to this VA in .rdata/.data
    refs = []
    patv = struct.pack("<Q", va)
    idx = 0
    while True:
        j = d.find(patv, idx)
        if j < 0: break
        rva, s2 = off2va(j)
        refs.append((j, rva, s2))
        idx = j + 1
        if len(refs) >= 12: break
    for fo, va2, s2 in refs:
        print("    ref @ file 0x%x = VA 0x%x (%s)" % (fo, va2, s2))
