#!/usr/bin/env python3
"""sounds19.py - dump the play function containing 0x1622a3 fully, find its
start + callers (the footstep logic passes the id)."""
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

# function start for the code at 0x1622a3
off = rva2off(0x1622a3)
i = off
while i > off - 0x1000:
    if data[i] == 0xCC and data[i-1] == 0xCC:
        break
    i -= 1
start = None
for name, vaddr, vsz, rptr, rsz in SECS:
    if rptr <= i + 2 < rptr + rsz:
        start = vaddr + (i + 2 - rptr)
print(f"function containing 0x1622a3 starts ~{start:#x}", flush=True)
dis(start, 0x200, "play fn (full)")

# E8/E9 xrefs to `start`
callers = []
for o in range(_trp, _trp + _trs - 5):
    if data[o] in (0xE8, 0xE9):
        rel = struct.unpack_from("<i", data, o + 1)[0]
        if off2rva(o) + 5 + rel == start:
            callers.append((off2rva(o), "call" if data[o] == 0xE8 else "jmp"))
print(f"\nxrefs to {start:#x}: {len(callers)}", flush=True)
for c, kind in callers:
    print(f"  {kind} @ {c:#010x}", flush=True)
