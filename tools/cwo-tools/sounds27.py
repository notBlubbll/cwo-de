#!/usr/bin/env python3
"""sounds27.py - xrefs to the foot-bone strings 0x4d3103 (right_foot) /
0x4d310e (left_foot) in .text: the footstep trigger reads foot bones."""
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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

TARGETS = {0x4d3103: "right_foot", 0x4d310e: "left_foot"}
refs = []
for off in range(_trp, _trp + _trs - 8):
    if data[off] in (0x48, 0x4C) and data[off+1] == 0x8D:
        modrm = data[off+2]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", data, off + 3)[0]
            tgt = off2rva(off) + 7 + disp
            if tgt in TARGETS:
                refs.append((off2rva(off), TARGETS[tgt]))
print(f"refs: {len(refs)}", flush=True)
for r, name in refs:
    print(f"  {r:#010x} -> {name}", flush=True)

for r, name in refs[:6]:
    print(f"\n=== around {r:#x} ({name}) ===", flush=True)
    lo = r - 0x40
    for ins in md.disasm(data[rva2off(lo):rva2off(r + 0x80)], lo):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}{rip_note}", flush=True)
