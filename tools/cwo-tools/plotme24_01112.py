#!/usr/bin/env python3
"""plotme24_01112.py - twin scan for the surface decider 0xDE7E0.
The engine duplicates worldgen functions (noise 0x113630 twin 0x4729B0,
compose 0x114153 twin 0x4734D2). If the detail-sprite pass reads the
surface via an unhooked TWIN of 0xDE7E0, our paint never reaches it.
Method: dump 0xDE7E0's head, slide 12-byte windows over .text, report
any address with >=3 window hits (excluding the original)."""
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
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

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

DEC = 0xDE7E0
head_off = rva2off(DEC)
head = data[head_off:head_off + 0x60]
print(f"0xDE7E0 head ({len(head)} bytes):")
for i in range(0, len(head), 16):
    print(f"  {DEC+i:#x}: {head[i:i+16].hex()}")

# slide 12-byte windows (step 4) over the head; count hits in .text
win_len, step = 12, 4
windows = [head[i:i+win_len] for i in range(0, len(head) - win_len + 1, step)]
print(f"\nscanning .text ({_trs} bytes) with {len(windows)} windows...")
hits = {}
for w in windows:
    if len(set(w)) < 4:      # skip low-entropy windows
        continue
    i = _trp
    while True:
        i = data.find(w, i + 1, _trp + _trs)
        if i < 0:
            break
        rva = off2rva(i)
        if rva is None or abs(rva - DEC) < 0x200:
            continue
        hits[rva] = hits.get(rva, 0) + 1

cands = sorted(((c, a) for a, c in hits.items()), reverse=True)[:12]
print("\ncandidate twin addresses (hitcount, rva):")
for c, a in cands:
    print(f"  {c:3d} hits @ {a:#x}  (delta {a-DEC:+#x})")

# E8 callers of the top candidates (how many call sites would need hooking)
for c, a in cands[:5]:
    n = 0
    sites = []
    for off in range(_trp, _trp + _trs - 5):
        if data[off] != 0xE8:
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == a:
            n += 1
            sites.append(r)
    print(f"  twin {a:#x}: {n} E8 callers {['%#x' % s for s in sites[:8]]}")
