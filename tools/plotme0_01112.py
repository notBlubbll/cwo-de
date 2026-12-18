#!/usr/bin/env python3
"""plotme0_01112.py - RE for the PlotMe world generator. Three questions:

 1. What is 0x485000 (called right after the height sampler at the chunk
    site 0x475F6B, result -> [rbp+0x1834])? Surface MATERIAL sampler?
 2. The central voxel getter 0xDE5C0: signature + the water substitution
    inside it (voxel 0xA0000FF, material 0x14) -> the voxel encoding.
 3. The chunk-builder fill after the 0x475F6B site: what consumes
    [rbp+0x1818] (height) and [rbp+0x1834]? Where do grass/dirt/stone
    material ids appear?
"""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_OP_REG, X86_OP_IMM, X86_REG_RIP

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

def const_note(tgt):
    off = rva2off(tgt)
    if off is None:
        return ""
    try:
        f = struct.unpack_from("<f", data, off)[0]
        if abs(f) > 1e-6 and abs(f) < 1e7:
            return f" (f32={f:.5g})"
    except Exception:
        pass
    # ascii?
    b = data[off:off+16]
    if all(32 <= c < 127 for c in b[:6]):
        return f" (str='{b[:16].split(bytes([0]))[0].decode(errors='replace')}')"
    return ""

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}{const_note(tgt)}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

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

# ---- 1. what is 0x485000?
dis(0x485000, 0x485120, "0x485000 head (the [rbp+0x1834] producer)")
print(f"\ncallers of 0x485000: {[hex(c) for c in callers(0x485000)]}")

# ---- 2. the central voxel getter 0xDE5C0
dis(0xDE5C0, 0xDE760, "voxel getter 0xDE5C0 (head; find the water subst)")

# ---- 3. chunk builder: the fill after the sample site
dis(0x475F6B, 0x476250, "chunk builder: after the height/material samples")
