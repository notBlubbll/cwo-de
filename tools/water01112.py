#!/usr/bin/env python3
"""water01112.py - find the WATER surface generator in cubeworld-avx2.dll
(build 854fba2e) and decide where a "no water" patch lands.

Questions this answers:
  A. water-related strings (diagnostics/.rdata) - any 'water'/'sea'/'river'?
  B. who calls the MAIN blender (0x10C2A0) - expect the known 31 callers
  C. where does the 0x46DCxx SIBLING function start, and who calls IT?
     -> if its caller set is disjoint (a water grid builder), the sibling
        IS the water sampler; if it mirrors the blender's callers, it is a
        terrain ICF twin and water lives elsewhere
  D. cache-writer comparison: 0x113630 (main) vs 0x4729B0 (sibling) -
     same structure shape? which constants/offsets do they touch?
  E. .rdata float dump around the terrain validity constants 0x4D1350
     (-256.0) / 0x4D1354 (66048.0) - any water-level constants nearby?
"""
import struct
import capstone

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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

def dis(rva_start, n, title):
    off = rva2off(rva_start)
    print(f"\n=== {title} @ {rva_start:#x} ===")
    for ins in md.disasm(data[off:off+n], rva_start):
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")

def callers(target, window=None):
    """all E8/E9 in .text whose rel32 target == target"""
    out = []
    for off in range(_trp, _trp + _trs - 5):
        op = data[off]
        if op not in (0xE8, 0xE9):
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is None:
            continue
        if r + 5 + rel == target:
            out.append((r, "call" if op == 0xE8 else "jmp"))
    return out

def cluster(rs):
    """group call-site rvas into ~0x10000 buckets for a readable summary"""
    b = {}
    for r, k in rs:
        b.setdefault(r >> 16, []).append(r)
    return {hex(k << 16): v for k, v in sorted(b.items())}

# ---- A. water-ish strings anywhere in the image
print("=== A. water-ish strings ===")
for word in (b"water", b"Water", b"sea level", b"ocean", b"river", b"lake",
             b"liquid", b"invalid_height", b"terrain_generation"):
    i, hits = 0, []
    while True:
        i = data.find(word, i)
        if i < 0:
            break
        r = off2rva(i)
        ctx = data[max(0,i-24):i+60]
        printable = "".join(chr(c) if 32 <= c < 127 else "." for c in ctx)
        hits.append((hex(r) if r else hex(i), printable))
        i += 1
        if len(hits) > 12:
            break
    print(f"  {word.decode():22s} {len(hits)}+ hits: " +
          "; ".join(f"{a}: {s}" for a, s in hits[:6]))

# ---- B. main blender callers (sanity check vs the known 31)
cb = callers(0x10C2A0)
print(f"\n=== B. main blender 0x10C2A0: {len(cb)} direct callers ===")
for k, v in cluster(cb).items():
    print(f"  {k}: {len(v)} sites")

# ---- C. sibling function start = most-called target in a plausible window
# main: start 0x10C2A0 -> final block 0x10CCC0 (span 0xA20).
# sibling final block 0x46DD5F -> expect start ~0x46D33F.
print("\n=== C. sibling start candidate (caller density scan) ===")
tally = {}
for off in range(_trp, _trp + _trs - 5):
    op = data[off]
    if op != 0xE8:
        continue
    rel = struct.unpack_from("<i", data, off + 1)[0]
    r = off2rva(off)
    if r is None:
        continue
    t = r + 5 + rel
    if 0x46D200 <= t <= 0x46D600:
        tally[t] = tally.get(t, 0) + 1
top = sorted(tally.items(), key=lambda kv: -kv[1])[:6]
for t, n in top:
    print(f"  target {t:#x}: {n} calls")
if top:
    sib = top[0][0]
    print(f"  -> sibling start = {sib:#x}")
    dis(sib, 48, "sibling prologue")
    cs = callers(sib)
    print(f"\n=== C2. sibling {sib:#x}: {len(cs)} direct callers ===")
    for k, v in cluster(cs).items():
        print(f"  {k}: {len(v)} sites")

# ---- D. cache-writers compared
dis(0x113630, 96, "cache-writer MAIN 0x113630")
dis(0x4729B0, 96, "cache-writer SIBL 0x4729B0")

# ---- E. .rdata floats around the terrain validity constants
print("\n=== E. .rdata float dump 0x4D1300..0x4D1420 ===")
off = rva2off(0x4D1300)
for i in range(0, 0x120, 16):
    rva = 0x4D1300 + i
    chunk = data[off+i:off+i+16]
    f = struct.unpack("<4f", chunk)
    print(f"  {rva:#x}: " + "  ".join(f"{x:>12.4g}" for x in f))
