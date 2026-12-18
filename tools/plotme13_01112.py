#!/usr/bin/env python3
"""plotme13_01112.py - find ICF TWIN(s) of the voxel writer 0x10E830.
The user's v3 test: writer hooks landed (28) yet trees/rocks/plants
still spawn -> the surviving features write through a DUPLICATE writer
(the engine ICF-duplicates: proven twins 0x10C2A0/0x46D340,
0x113630/0x4729B0, 0x114153/0x4734D2). Method: exact byte-match of the
writer's rip-free head (0x40 bytes) across .text, then verify body
similarity and list the twin's E8 callers (= the unhooked feature paths).
"""
import struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

def pe_sections(d):
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    sec0 = pe + 24 + optsz
    secs = []
    for i in range(nsec):
        o = sec0 + 40 * i
        name = d[o:o+8].rstrip(b"\0").decode()
        vsz, vaddr, rsz, rptr = struct.unpack_from("<IIII", d, o + 8)
        secs.append((name, vaddr, vsz, rptr, rsz))
    return secs

SECS = pe_sections(data)

def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d2 = rva - vaddr
            if d2 < rsz:
                return rptr + d2
    return None

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

WOFF = rva2off(0x10E830)
sig = data[WOFF:WOFF + 0x40]
print(f"writer head sig ({len(sig)} bytes): {sig.hex()[:64]}...")

# find all exact occurrences in the whole file (then map to rvas)
hits = []
i = 0
while True:
    i = data.find(sig, i)
    if i < 0:
        break
    r = off2rva(i)
    if r is not None:
        hits.append(r)
    i += 1
print(f"head matches: {[hex(h) for h in hits]}")

# body similarity check: compare bytes 0x40..0x240 (allowing rip-disp diffs)
for h in hits:
    if h == 0x10E830:
        continue
    a_off, b_off = WOFF, rva2off(h)
    if b_off is None:
        continue
    n = 0x200
    same = sum(1 for k in range(n) if data[a_off + k] == data[b_off + k])
    print(f"\ntwin candidate {h:#x}: head+0x40..+0x240 similarity {same}/{n} ({100*same//n}%)")

    # list E8 callers of the twin
    callers = []
    for off in range(_trp, _trp + _trs - 5):
        if data[off] != 0xE8:
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == h:
            callers.append(r)
    print(f"  callers ({len(callers)}): {[hex(c) for c in callers]}")
