#!/usr/bin/env python3
"""sounds29.py - deeper mat->footstep mapping hunt.

Pass 1 (sounds28) found no flat 32-entry table, so this round:
 A) reverse-anchored STRUCT scan: any table where entry[i] sits at
    base + i*S + F (struct stride S, field offset F) with entry[3] in
    GRASS (0x21..0x24) and entry[21] in STONE (0x2d..0x30) - i.e. the
    18-stride apart anchor pair. Byte/word/dword reads, S = 2..128.
 B) POINTER table scan: entries pointing (VA) at the step-sound name
    strings (rva ~0x4d2a47..0x4d4600, e.g. sounds/step-grass1.wav);
    look for the same 18*S anchor pair (mat3 -> grass name, mat21 ->
    stone name) - material -> sound name tables.
 C) material-name strings: dump strings around "wood-mat" (rva
    0x355b31) and other odd .text-embedded name tables.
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
def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d2 = rva - vaddr
            if d2 < rsz:
                return rptr + d2
    return None

pe = struct.unpack_from("<I", data, 0x3C)[0]
MAGIC = struct.unpack_from("<H", data, pe)[0]
IMAGEBASE = struct.unpack_from("<Q", data, pe + 24 + 20)[0] if MAGIC == 0x20b else struct.unpack_from("<I", data, pe + 24 + 28)[0]
print(f"imagebase {IMAGEBASE:#x}", flush=True)

GRASS = set(range(0x21, 0x25))
STONE = set(range(0x2d, 0x31))
SNOW  = set(range(0x29, 0x2d))
WATER = set(range(0x31, 0x34))

# step-name string rvas (from sounds28 pass 3)
NAME_RVAS = [0x4d2a47, 0x4d2a5d, 0x4d2a74, 0x4d2a8c, 0x4d2aa3, 0x4d2ab9,
             0x4d2af9, 0x4d2b11, 0x4d2b53, 0x4d2bd1, 0x4d2c22, 0x4d2c7c,
             0x4d2cf5, 0x4d2dad, 0x4d2de7, 0x4d2e42, 0x4d2ea1]
NAME_BY_RVA = {}
for r in NAME_RVAS:
    o = rva2off(r)
    s = data[o:o+40].split(b"\0")[0].decode("ascii", "replace")
    NAME_BY_RVA[r] = s
print("step names:", {hex(k): v for k, v in NAME_BY_RVA.items()}, flush=True)

def read_le(off, size):
    if size == 1: return data[off]
    if size == 2: return struct.unpack_from("<H", data, off)[0]
    if size == 4: return struct.unpack_from("<I", data, off)[0]
    return struct.unpack_from("<Q", data, off)[0]

# ---------- A) reverse-anchored struct scan ----------
print("\n=== A) struct-table scan (entry[3]=grass, entry[21]=stone, 18S apart) ===", flush=True)
found_a = []
strides = [s for s in range(2, 129) if s in (2,4,6,8,12,16,20,24,32,40,48,56,64,72,80,96,112,128)]
for size in (1, 2, 4):
    grass_positions = []
    if size == 1:
        grass_positions = [i for i in range(len(data) - 32*128) if 0x21 <= data[i] <= 0x24]
    else:
        for i in range(len(data) - 32*128):
            v = read_le(i, size)
            if v in GRASS:
                grass_positions.append(i)
    print(f"  size {size}: {len(grass_positions)} grass positions", flush=True)
    for p in grass_positions:
        for S in strides:
            q = p + 18 * S
            if q + size > len(data): continue
            if read_le(q, size) not in STONE: continue
            found_a.append((p, S, size))
    print(f"  size {size}: anchor pairs: {len(found_a)}", flush=True)

shown = 0
for p, S, size in found_a:
    # reconstruct with every plausible F and score
    best = None
    for F in range(0, S - size + 1, 1 if S <= 16 else 2):
        base = p - 3 * S - F
        if base < 0 or base + 32 * S > len(data): continue
        vals = [read_le(base + i * S + F, size) for i in range(32)]
        good = sum(1 for v in vals if (0x1a <= v <= 0x35) or v == 0)
        if best is None or good > best[0]:
            best = (good, F, vals)
    good, F, vals = best
    if good < 12: continue
    bonus = []
    if vals[9] in SNOW: bonus.append("v9=snow")
    if vals[20] in WATER or vals[10] in WATER: bonus.append("water?")
    print(f"\nCAND off {p:#x} rva {off2rva(p) or 0:#x} stride {S} size {size} fieldoff {F} good {good}/32 {' '.join(bonus)}", flush=True)
    print("  " + " ".join(f"{i}:{vals[i]:02x}" for i in range(32)), flush=True)
    shown += 1
    if shown > 25: break

# ---------- B) pointer tables -> step-name strings ----------
print("\n=== B) pointer tables (entry -> step-name VA) ===", flush=True)
va2name = {IMAGEBASE + r: n for r, n in NAME_BY_RVA.items()}
rva2name = dict(NAME_BY_RVA)
pos_by_name = {"grass": [], "stone": [], "snow": [], "gravel": [], "step2": []}
for off in range(0, len(data) - 8):
    v = struct.unpack_from("<Q", data, off)[0]
    r = v - IMAGEBASE
    n = rva2name.get(r)
    if n:
        if "grass" in n: pos_by_name["grass"].append(off)
        elif "stone" in n: pos_by_name["stone"].append(off)
        elif "snow" in n: pos_by_name["snow"].append(off)
        elif "gravel" in n: pos_by_name["gravel"].append(off)
        elif "step2" in n: pos_by_name["step2"].append(off)
print({k: len(v) for k, v in pos_by_name.items()}, flush=True)
for p in pos_by_name["grass"]:
    for S in strides:
        q = p + 18 * S
        if q + 8 > len(data): continue
        if q in pos_by_name["stone"]:
            print(f"PTR-PAIR grass@{p:#x} stone@{q:#x} stride {S} "
                  f"(rva {off2rva(p) or 0:#x})", flush=True)
for p in pos_by_name["step2"]:
    print(f"step2-ptr @ off {p:#x} rva {off2rva(p) or 0:#x}", flush=True)

# also 4-byte rva pointers
print("\n-- 4-byte raw-rva pointers --", flush=True)
pos_by_name4 = {"grass": [], "stone": [], "step2": []}
for off in range(0, len(data) - 4):
    v = struct.unpack_from("<I", data, off)[0]
    n = rva2name.get(v)
    if n:
        if "grass" in n: pos_by_name4["grass"].append(off)
        elif "stone" in n: pos_by_name4["stone"].append(off)
        elif "step2" in n: pos_by_name4["step2"].append(off)
print({k: len(v) for k, v in pos_by_name4.items()}, flush=True)
for p in pos_by_name4["grass"]:
    for S in strides:
        q = p + 18 * S
        if q + 4 > len(data): continue
        if q in pos_by_name4["stone"]:
            print(f"PTR4-PAIR grass@{p:#x} stone@{q:#x} stride {S} (rva {off2rva(p) or 0:#x})", flush=True)
for p in pos_by_name4["step2"]:
    print(f"step2-ptr4 @ off {p:#x} rva {off2rva(p) or 0:#x}", flush=True)

# ---------- C) strings around wood-mat ----------
print("\n=== C) strings near 'wood-mat' (rva 0x355b31, off 0x354f31) ===", flush=True)
lo, hi = 0x354f31 - 0x300, 0x354f31 + 0x300
for m in re.finditer(rb"[\x20-\x7e]{3,}", data[lo:hi]):
    print(f"  {lo + m.start():#x} (rva {off2rva(lo + m.start()) or 0:#x})  {m.group().decode('ascii', 'replace')[:90]}", flush=True)
