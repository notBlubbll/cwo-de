#!/usr/bin/env python3
"""rtti_widget_scan.py - locate plasma::character_creation_widget RTTI, vtable and
virtual methods in the (code-only) game DLL, plus xrefs to its log string
"updating character_creation_widget". MSVC x64 RTTI:
  TypeDescriptor = { vftable(8), spare(8), ".?AV<name>@@\0" }
  RTTICompleteObjectLocator = { sig(4)=1, offset(4), cdOffset(4), pTypeDescriptor_rva(4), pCHD_rva(4) }
  vtable[-1] = COL VA; vtable[0..] = method VAs.
"""
import struct, sys, os

PATH = os.environ.get("CWODLL", r"C:\Tools\ghidra-work\cubeworld-avx2.codeonly.dll")
IMG = 0x180000000

d = open(PATH, 'rb').read()

e = struct.unpack_from('<I', d, 0x3C)[0]
assert d[e:e+4] == b'PE\0\0'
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

def xrefs(target_va, limit=40):
    """rip-relative disp32 hits in .text"""
    hits = []
    ra, rsz = TEXT[3], TEXT[4]
    for off in range(ra, ra + rsz - 4):
        disp = struct.unpack_from('<i', d, off)[0]
        if off2va(off) + 4 + disp == target_va:
            hits.append(off2va(off))
            if len(hits) >= limit: break
    return hits

# ---- 1) log-string xrefs ----
logoff = d.find(b"updating character_creation_widget\x00")
log_va = off2va(logoff)
print(f"log string @ file {hex(logoff)} VA {hex(log_va)}")
for h in xrefs(log_va):
    print(f"  xref at {hex(h)}  (in .text)")

# ---- 2) RTTI / vtable ----
target = sys.argv[1] if len(sys.argv) > 1 else "character_creation_widget@plasma"
pat = (".?AV" + target + "@@").encode()
i = d.find(pat)
while i >= 0:
    name_va = off2va(i)
    td_va = name_va - 16
    td_rva = td_va - IMG
    print(f"\n=== {target}: name @ {hex(name_va)}, TypeDescriptor @ {hex(td_va)} (rva {hex(td_rva)})")
    col_hits, j = [], 0
    while True:
        j = d.find(struct.pack('<I', td_rva), j + 1)
        if j < 0: break
        va = off2va(j)
        if va is None: continue
        cand = va - 12          # COL = {sig,offset,cdOff,pTD@+12,pCHD@+16}
        off = va2off(cand)
        if off is None: continue
        if struct.unpack_from('<I', d, off)[0] == 1:
            col_hits.append(cand)
    print(f"COL candidates: {[hex(c) for c in col_hits]}")
    for col_va in col_hits:
        q = struct.pack('<Q', col_va)
        k, vtables = 0, []
        while True:
            k = d.find(q, k + 1)
            if k < 0: break
            va = off2va(k)
            if va is None: continue
            vtables.append(va + 8)
        for vt in vtables:
            print(f"vtable @ {hex(vt)}:")
            vo = va2off(vt)
            for n in range(30):
                fn = struct.unpack_from('<Q', d, vo + n * 8)[0]
                fo = va2off(fn)
                if fo is None or not (TEXT[3] <= fo < TEXT[3] + TEXT[4]):
                    print(f"  [{n}] {hex(fn)} (non-code) -- stop")
                    break
                print(f"  [{n}] {hex(fn)}")
    i = d.find(pat, i + 1)
