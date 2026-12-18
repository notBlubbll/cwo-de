#!/usr/bin/env python3
"""plotme16_01112.py - WHO writes the surviving FULL trees?
v6 evidence (pid 18832): featq2 (0x485540) stock=0.000 everywhere
(red herring - it gated nothing), air-force never fires (surface
decider is never called above the plain), trees are MIXED full/stubby:
stubby = the writer veto works, FULL = canopy voxels above ztop are
stored by something that never calls the hooked writer 0x10E830.
Find it:
 1. what 0x10E830 actually stores (confirm the tile store)
 2. all 28 callers; flag the trunk-loop caller (cmp .., 0x1F5 nearby)
 3. inline tile-grid math (0x90D20 stride) near the callers
 4. dump the flagged caller regions for manual reading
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

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    if off is None:
        print(f"(bad range {rva_start:#x})")
        return
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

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

# ---- 1. writer body
dis(0x10E830, 0x10E960, "writer 0x10E830 body")

# ---- 2. callers + flags
cs = callers(0x10E830)
print(f"\ncallers of 0x10E830 ({len(cs)}):")
CMP1F5 = bytes([0xF5, 0x01, 0x00, 0x00])   # cmp imm32 0x1F5 (sea+1)
STRIDE = bytes([0x20, 0x0D, 0x09, 0x00])   # 0x90D20 tile stride
flagged = []
for c in cs:
    off = rva2off(c)
    if off is None:
        continue
    lo = max(_trp, off - 0x400)
    hi = min(_trp + _trs, off + 0x400)
    win = data[lo:hi]
    f1 = win.find(CMP1F5) >= 0
    f2 = win.find(STRIDE) >= 0
    if f1:
        flagged.append(c)
    print(f"  {c:#x}  {'TRUNK-LOOP?' if f1 else ''}{' stride90D20' if f2 else ''}")

print(f"\nflagged trunk-loop candidates: {[hex(c) for c in flagged]}")

# ---- 3. dump each flagged caller +-0x180 (find loop body + inline stores)
for c in flagged:
    dis(max(c - 0x180, 0x1000), c + 0x180, f"trunk-loop caller region @ {c:#x}")

# ---- 4. inline-stride functions near the chunk build 0x477-0x47B
print("\n=== 0x90D20 stride users in the chunk-build band 0x477000-0x47C000 ===")
lo_off = rva2off(0x477000)
hi_off = rva2off(0x47C000)
i = lo_off
while True:
    i = data.find(STRIDE, i, hi_off)
    if i < 0:
        break
    r = off2rva(i)
    print(f"  {r:#x}")
    i += 1
