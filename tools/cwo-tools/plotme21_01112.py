#!/usr/bin/env python3
"""plotme21_01112.py - material census round 2 (fixed + anchored):
 1. ALL material-set bitmasks (fixed bt scan window)
 2. vox imm32 stores ANCHORED to writer(0x10E830)/inner(0x10E9A0) call sites
 3. surface decider mat-store context (formulas)
"""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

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
md.detail = True

# ---- 1. material-set bitmasks (FIXED window: mov r32,imm32 ... bt)
print("=== material-SET bitmasks (mov r32,imm + bt r/m,r) ===")
masks = {}
i = _trp
while True:
    i = data.find(b"\x0f\xa3", i + 1, _trp + _trs)
    if i < 0:
        break
    val = None
    for back in range(5, 16):
        j = i - back
        if j < _trp:
            break
        b = data[j]
        if 0xB8 <= b <= 0xBF and back == 5:
            val = struct.unpack_from("<I", data, j + 1)[0]
            break
        if b == 0x41 and 0xB8 <= data[j+1] <= 0xBF and back == 6:
            val = struct.unpack_from("<I", data, j + 2)[0]
            break
        if b == 0x41 and 0xB8 <= data[j+1] <= 0xBF and back == 7 and data[j+6] == 0x45:
            # 41 B8+r imm32 ... 45? (rare prefix pairs) - skip
            continue
    if val is None or val == 0 or val >= (1 << 22):
        continue
    rva = off2rva(i)
    masks.setdefault(val, []).append(rva)

def maskstr(v):
    return "{" + ",".join(str(k) for k in range(22) if v & (1 << k)) + "}"

for v in sorted(masks, key=lambda v: -len(masks[v])):
    print(f"  mask {v:#010x} mats {maskstr(v)}  x{len(masks[v])}  e.g. {[hex(x) for x in masks[v][:3]]}")

# ---- 2. vox imm32 stores anchored to writer/inner call sites
def callers(target):
    out = []
    for off in range(_trp, _trp + _trs - 5):
        if data[off] != 0xE8:
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == target:
            out.append(r)
    return out

def imm_stores(lo_rva, hi_rva):
    """C7 /0 imm32 stores in a window with plausible vox shape."""
    res = []
    lo, hi = rva2off(lo_rva), rva2off(hi_rva)
    i = lo
    while True:
        i = data.find(b"\xc7", i + 1, hi)
        if i < 0:
            break
        modrm = data[i+1]
        if (modrm & 0x38) != 0x00:
            continue
        mod = modrm & 0xC0
        ln = {0: 0, 0x40: 1, 0x80: 4}.get(mod)
        if ln is None:
            continue
        pos = i + 2
        if (modrm & 7) == 4:
            pos += 1 + {0: 0, 0x40: 1, 0x80: 4}.get(data[i+2] & 7, 0)
        pos += ln
        imm = struct.unpack_from("<I", data, pos)[0]
        mat = imm >> 24
        if mat < 1 or mat > 21 or (imm & 0xFFFFFF) == 0:
            continue
        res.append((off2rva(i), imm))
    return res

sites = callers(0x10E830) + callers(0x10E9A0)
print(f"\n=== vox imm32 stores within +-0x80 of writer/inner call sites ({len(sites)} sites) ===")
hits = 0
for cs in sorted(set(sites)):
    for rva, imm in imm_stores(cs - 0x80, cs + 0x80):
        if abs(rva - cs) > 0x78:
            continue
        r, g, b = imm & 0xFF, (imm >> 8) & 0xFF, (imm >> 16) & 0xFF
        print(f"  call@{cs:#x}  store@{rva:#x}  rgb=({r},{g},{b}) mat={imm>>24}")
        hits += 1
print(f"  (total {hits} anchored stores)")

# ---- 3. decider mat-store context
print("\n=== surface decider mat stores in context ===")
for (a, bnd) in ((0xDE880, 0xDE940), (0xDE9C0, 0xDEA40)):
    off = rva2off(a)
    print(f"--- [{a:#x}, {bnd:#x}) ---")
    for ins in md.disasm(data[off:off + (bnd - a)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
