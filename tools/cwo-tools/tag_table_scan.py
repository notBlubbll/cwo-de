#!/usr/bin/env python3
"""tag_table_scan.py - find creation-tag TABLES in .rdata/.data and the code
that references them (rip-relative LEA). The client builds/parses record
streams from data tables (no tag immediates in code), so:
  1) scan .rdata+.data for clusters of hunted tags (u32 + u16 forms)
  2) resolve rip-relative xrefs from .text to the cluster's region
"""
import struct
import capstone

PATH = r"C:\Tools\ghidra-work\cubeworld-avx2.codeonly.dll"
IMG = 0x180000000
d = open(PATH, 'rb').read()

e = struct.unpack_from('<I', d, 0x3C)[0]
coff = e + 4
nsec = struct.unpack_from('<H', d, coff + 2)[0]
opt = struct.unpack_from('<H', d, coff + 16)[0]
secs = []
so = coff + 20 + opt
for i in range(nsec):
    nm = d[so:so+8].rstrip(b'\0').decode()
    vsz, va, rsz, ra = struct.unpack_from('<IIII', d, so + 8)
    secs.append((nm, va, vsz, ra, rsz))
    so += 40
TEXT = next(s for s in secs if s[0] == '.text')
RD = next(s for s in secs if s[0] == '.rdata')
DAT = next(s for s in secs if s[0] == '.data')

def off2va(off):
    for n, va, vsz, ra, rsz in secs:
        if ra <= off < ra + rsz:
            return IMG + va + (off - ra)
    return None
def va2off(va):
    r = va - IMG
    for n, v, vsz, ra, rsz in secs:
        if v <= r < v + vsz:
            return ra + (r - v)
    return None

# creation-flow tags (u32 form)
TAGS32 = {0x000f, 0x0009, 0x0011, 0x0012, 0x0013, 0x0014, 0x001b, 0x001c,
          0x001d, 0x0021, 0x09bf, 0x2594, 0x7606, 0x3119, 0x09da, 0x0980,
          0x586d, 0x586f, 0x5871, 0x588c,
          0x4e62, 0x4e66, 0x4e68, 0x4e6a, 0x4e6e, 0x4e70,
          0x000109bf}
RARE = {0x09bf, 0x2594, 0x7606, 0x3119, 0x09da, 0x586d, 0x586f, 0x5871,
        0x588c, 0x4e6a, 0x4e6e, 0x4e70, 0x000109bf}

# 1) find clusters of >= 3 rare tags within 512B in .rdata/.data
clusters = []
for sec in (RD, DAT):
    base_raw, raw_sz = sec[3], min(sec[4], len(d) - sec[3])
    anchors = {}
    for t in RARE:
        p = t.to_bytes(4, 'little')
        s = base_raw
        while True:
            i = d.find(p, s, base_raw + raw_sz)
            if i < 0: break
            anchors.setdefault(i, set()).add(t)
            s = i + 1
    # merge anchor sets within 512B
    offs = sorted(anchors)
    cur = None
    for o in offs:
        if cur and o - cur[0] <= 512:
            for t in anchors[o]:
                cur[2].add(t)
            cur[1] = o
        else:
            if cur and len(cur[2]) >= 3:
                clusters.append((cur[0], cur[1], cur[2], sec[0]))
            cur = [o, o, set(anchors[o])]
    if cur and len(cur[2]) >= 3:
        clusters.append((cur[0], cur[1], cur[2], sec[0]))

print(f"clusters: {len(clusters)}")
for c0, c1, tags, secn in clusters:
    print(f"\n--- {secn} file 0x{c0:x}..0x{c1:x}  VA {hex(off2va(c0))}..{hex(off2va(c1))} tags {sorted(hex(t) for t in tags)}")
    for a in range(c0 & ~3, c1 + 64, 4):
        v = struct.unpack_from('<I', d, a)[0]
        if v in TAGS32 or v in RARE:
            print(f"   0x{a:x} (VA {hex(off2va(a))}): 0x{v:08x}{'  <== hunted' if v in RARE else ''}")

# 2) rip-relative LEA xrefs into cluster regions
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = False
regions = [(IMG + RD[1] + (c0 - RD[3]), IMG + RD[1] + (c1 - RD[3] + 64)) if secn == '.rdata'
           else (IMG + DAT[1] + (c0 - DAT[3]), IMG + DAT[1] + (c1 - DAT[3] + 64))
           for c0, c1, _, secn in clusters]
code = d[TEXT[3]:TEXT[3] + TEXT[4]]
base = IMG + TEXT[1]
print("\n--- LEA xrefs into cluster regions ---")
seen = set()
for insn in md.disasm(code, base):
    if insn.mnemonic != 'lea':
        continue
    # lea reg, [rip + disp]  -> last 4 bytes
    try:
        disp = struct.unpack('<i', insn.bytes[-4:])[0]
    except Exception:
        continue
    tgt = insn.address + insn.size + disp
    for lo, hi in regions:
        if lo <= tgt < hi:
            k = (insn.address, tgt)
            if k in seen: continue
            seen.add(k)
            print(f"   lea at {hex(insn.address)} -> {hex(tgt)}  ({insn.op_str})")
            break
