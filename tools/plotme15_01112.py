#!/usr/bin/env python3
"""plotme15_01112.py - the unhooked presence query 0x485540, called per
column right after the terrain fill (0x478302, gated by [rbp+0x16b8] >
0): the likely source of the surviving rocks/dual-line rays/plants.
 1. head: presence-family signature (fixed-point key pack) + out struct
 2. all callers (byte-scan)
 3. the full aftermath at 0x478302: what does the chunk builder do with
    a positive result (the INLINE writer should be right there)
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
                rip_note = f"   -> {tgt:#x}{const_note(tgt)}"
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

dis(0x485540, 0x485640, "0x485540 head (presence query?)")
cs = callers(0x485540)
print(f"\ncallers of 0x485540 ({len(cs)}): {[hex(c) for c in cs]}")

# the aftermath: everything the chunk builder does after the query
dis(0x4782BE, 0x478540, "post-fill: query 0x485540 + what a positive result writes")
