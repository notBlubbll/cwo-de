#!/usr/bin/env python3
"""water2_01112.py - determine what the world-builder-only sibling sampler
(0x46D340, 11 callers all in the 0x44-0x45 world-builder cluster) actually
samples: WATER surface or macro TERRAIN?

Method:
 1. rip-reference DIFF: collect every rip-relative memory target inside
    the main blender (0x10C2A0..0x10CD20) and the sibling
    (0x46D340..0x46DE00). Identical sets -> ICF twin (same semantics);
    different sets -> different sampler (the extra tables identify it).
 2. full caller list of the sibling + disasm around the first sites: how
    is the result consumed (compared to a terrain height? stored where?).
 3. disasm around ONE main-blender call site in the chunk build for the
    convention baseline.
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

def rip_refs(start, end):
    out = []
    off = rva2off(start)
    code = data[off:off + (end - start)]
    for ins in md.disasm(code, start):
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                out.append((ins.address, ins.mnemonic, ins.op_str, tgt))
    return out

def fmt(refs, only=None, excl=None):
    for a, m, o, t in refs:
        if only and t not in only:
            continue
        if excl and t in excl:
            continue
        print(f"  {a:#010x}  {m:12s} {o}   -> {t:#x}")

main_refs = rip_refs(0x10C2A0, 0x10CD20)
sib_refs  = rip_refs(0x46D340, 0x46DE00)
main_t = {t for _, _, _, t in main_refs}
sib_t  = {t for _, _, _, t in sib_refs}

print(f"main blender refs: {len(main_refs)} ins, {len(main_t)} unique targets")
print(f"sibling    refs: {len(sib_refs)} ins, {len(sib_t)} unique targets")
print("\n=== targets ONLY in sibling (the differentiator) ===")
fmt(sib_refs, only=(sib_t - main_t))
print("\n=== targets ONLY in main ===")
fmt(main_refs, only=(main_t - sib_t))
print("\n=== shared targets ===")
print("  " + ", ".join(hex(t) for t in sorted(main_t & sib_t)))

# ---- full sibling caller list
def callers(target):
    out = []
    for off in range(_trp, _trp + _trs - 5):
        op = data[off]
        if op not in (0xE8, 0xE9):
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == target:
            out.append(r)
    return out

sib_callers = callers(0x46D340)
print(f"\n=== sibling 0x46D340 call sites ({len(sib_callers)}) ===")
print("  " + ", ".join(hex(r) for r in sib_callers))

# ---- disasm around the first 2 sibling call sites (args + result use)
for site in sib_callers[:2]:
    s = site - 96
    off = rva2off(s)
    print(f"\n=== sibling call site context @ {site:#x} (disasm from {s:#x}) ===")
    for ins in md.disasm(data[off:off + 96 + 96], s):
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")
