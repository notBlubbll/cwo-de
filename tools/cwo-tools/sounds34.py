#!/usr/bin/env python3
"""sounds34.py - dump the footstep event resolvers 0x43df10 and 0x43ce50
(called by the producer at 0x16ba2a/0x16ba84 with the block-underfoot mat)."""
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

PDATA = next(s for s in SECS if s[0] == ".pdata")
_pdptr, _pdrsz = PDATA[3], PDATA[4]
funcs = []
for i in range(_pdrsz // 12):
    o = _pdptr + i * 12
    beg, end = struct.unpack_from("<II", data, o)
    if beg and end:
        funcs.append((beg, end))
funcs.sort()
def func_of(rva):
    lo, hi = 0, len(funcs) - 1
    while lo <= hi:
        m = (lo + hi) // 2
        if rva < funcs[m][0]: hi = m - 1
        elif rva >= funcs[m][1]: lo = m + 1
        else: return funcs[m]
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

for T in (0x43df10, 0x43ce50):
    fn = func_of(T)
    beg, end = fn if fn else (T, T + 0x200)
    print(f"\n=== func containing {T:#x}: {beg:#x}..{end:#x} (size {end-beg:#x}) ===", flush=True)
    off = rva2off(beg)
    for ins in md.disasm(data[off:off + (end - beg)], beg):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:8s} {ins.op_str}{rip_note}", flush=True)
