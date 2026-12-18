#!/usr/bin/env python3
"""plotme5_01112.py - identify the remaining chunk-gen queries:
  0x114930 head + callers (landmark/structure query?)
  tree writer path: around 0x476E9C's feature call -> 0x10D270 (trunk/leaves materials)
  the second feature site 0x477169 context (rocks? other features)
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

dis(0x114930, 0x114A60, "0x114930 head (query B - landmark?)")
print(f"callers of 0x114930: {[hex(c) for c in callers(0x114930)]}")

# tree writer path at chunk site 1: 0x476E9C..0x476F00 already seen; now the call 0x10D270 context
dis(0x476EE6, 0x476FB0, "after feature hit: call 0x10D270 (tree writer?) + tail")
dis(0x10D270, 0x10D360, "0x10D270 head (tree/feature writer)")

# second feature call site 0x477169 context
dis(0x4770F0, 0x477230, "chunk feature call 2 @ 0x477169 + aftermath")
