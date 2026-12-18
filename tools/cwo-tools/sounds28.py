#!/usr/bin/env python3
"""sounds28.py - STATIC hunt for the material -> footstep-sound-id table.

Anchors (runtime-verified in session 19760 via the v16 snd logger):
  - mat 3  (wood surface)  -> GRASS steps  = ids 0x21..0x24
  - mat 21 (rock surface) -> STONE steps  = ids 0x2d..0x30
If any static table maps material -> first/base step id, entry[3] must be
in 0x21..0x24 and entry[21] in 0x2d..0x30. Scan ALL sections for 32-entry
tables at strides 1/2/4/8 (byte/word/dword/qword), plus a relaxed pass
(entries in 0x1a..0x35) for eyeballing. Soft confirmations: entry[9]
(snow-grass?) in 0x29..0x2c, entry[20]/[10] (water) in 0x31..0x33.
Also dumps material-ish strings for the "actual engine materials" ask.
"""
import re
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
def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

GRASS = set(range(0x21, 0x25))
STONE = set(range(0x2d, 0x31))
SNOW  = set(range(0x29, 0x2d))
WATER = set(range(0x31, 0x34))

print(f"dll size: {len(data):#x}", flush=True)
for s in SECS:
    print(f"  sec {s[0]:10s} rva {s[1]:#010x} vsz {s[2]:#x} rptr {s[3]:#x} rsz {s[4]:#x}", flush=True)

def read_le(off, size):
    if size == 1: return data[off]
    if size == 2: return struct.unpack_from("<H", data, off)[0]
    if size == 4: return struct.unpack_from("<I", data, off)[0]
    return struct.unpack_from("<Q", data, off)[0]

# ---- pass 1: anchored tables --------------------------------------------
print("\n=== pass 1: anchored mat->id tables ===", flush=True)
hits1 = 0
for name, vaddr, vsz, rptr, rsz in SECS:
    if rsz < 32 * 8: continue
    for stride in (1, 2, 4, 8):
        n = 32 * stride
        for off in range(rptr, rptr + rsz - n + 1):
            v3 = read_le(off + 3 * stride, stride)
            if v3 not in GRASS: continue
            v21 = read_le(off + 21 * stride, stride)
            if v21 not in STONE: continue
            vals = [read_le(off + i * stride, stride) for i in range(32)]
            bonus = []
            if vals[9] in SNOW: bonus.append("v9=snow")
            if vals[20] in WATER: bonus.append("v20=water")
            if vals[10] in WATER: bonus.append("v10=water")
            inrange = sum(1 for v in vals if 0x1a <= v <= 0x35)
            print(f"\nHIT {name} off {off:#x} rva {off2rva(off) or 0:#x} stride {stride} "
                  f"inrange {inrange}/32 {' '.join(bonus)}", flush=True)
            print("  " + " ".join(f"{i}:{vals[i]:02x}" for i in range(32)), flush=True)
            hits1 += 1
            if hits1 > 40: break
    if hits1 > 40: break
print(f"pass1 hits: {hits1}", flush=True)

# ---- pass 2: relaxed (both anchors just in step-id range, distinct) ------
print("\n=== pass 2: relaxed tables (v3,v21 in 0x1a..0x35, distinct) ===", flush=True)
hits2 = 0
for name, vaddr, vsz, rptr, rsz in SECS:
    if rsz < 32 * 4: continue
    for stride in (1, 4):
        n = 32 * stride
        for off in range(rptr, rptr + rsz - n + 1):
            v3 = read_le(off + 3 * stride, stride)
            if v3 == 0x21: continue          # avoid re-listing pass-1 grass hits
            if not (0x1a <= v3 <= 0x35): continue
            v21 = read_le(off + 21 * stride, stride)
            if v21 == v3: continue
            if not (0x1a <= v21 <= 0x35): continue
            vals = [read_le(off + i * stride, stride) for i in range(32)]
            inrange = sum(1 for v in vals if 0x1a <= v <= 0x35)
            if inrange < 16: continue
            print(f"\nrelax {name} off {off:#x} rva {off2rva(off) or 0:#x} stride {stride} inrange {inrange}/32", flush=True)
            print("  " + " ".join(f"{i}:{vals[i]:02x}" for i in range(32)), flush=True)
            hits2 += 1
            if hits2 > 30: break
    if hits2 > 30: break
print(f"pass2 hits: {hits2}", flush=True)

# ---- pass 3: material-ish strings (the "actual materials" ask) ----------
print("\n=== pass 3: material-ish strings ===", flush=True)
seen = set()
for m in re.finditer(rb"[\x20-\x7e]{4,}", data):
    s = m.group().decode("ascii", "replace")
    if re.search(r"grass|stone|wood|dirt|sand|snow|gravel|metal|glass|leaf|leaves|mud|rock|soil|marble|brick|tile|path|road|pave|cobble|step2", s, re.I):
        key = s.lower()
        if key in seen: continue
        seen.add(key)
        off = m.start()
        print(f"  {off:#010x} (rva {off2rva(off) or 0:#x})  {s[:110]}", flush=True)
