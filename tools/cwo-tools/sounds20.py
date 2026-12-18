#!/usr/bin/env python3
"""sounds20.py - dump the sound-request API candidates: 0x2c32a0, 0x2c2470,
0x2c2df0, 0x2c5290 heads; find all callers of the id-taking one and dump
windows hunting for the footstep id computation (material -> step id)."""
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

def dis(rva_start, nbytes, title):
    print(f"=== {title} ===", flush=True)
    off = rva2off(rva_start)
    for ins in md.disasm(data[off:off+nbytes], rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}{rip_note}", flush=True)

def callers_of(target):
    res = []
    for o in range(_trp, _trp + _trs - 5):
        if data[o] == 0xE8:
            rel = struct.unpack_from("<i", data, o + 1)[0]
            if off2rva(o) + 5 + rel == target:
                res.append(off2rva(o))
    return res

for fn in (0x2c32a0, 0x2c2470, 0x2c2df0, 0x2c5290):
    cs = callers_of(fn)
    print(f"\nfn {fn:#x}: {len(cs)} callers: {[hex(c) for c in cs]}", flush=True)
    dis(fn, 0x50, f"head of {fn:#x}")
