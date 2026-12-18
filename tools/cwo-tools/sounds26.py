#!/usr/bin/env python3
"""sounds26.py (single-pass) - dump windows around call sites that pass
step-id immediates (0x20..0x35) to the unexamined target fns."""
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

IDS = set(range(0x20, 0x36))
targets = {0x490be8, 0x31d20, 0xdab80, 0xa5790, 0x11e220, 0x11e6c0, 0xa3c30, 0xa96b0, 0x2a86a0, 0x17fbd0, 0x2223d00, 0x23c6a0}

def _id_ok(i):
    if i.mnemonic not in ("mov", "lea"):
        return False
    try:
        v = int(i.op_str.split(", ")[-1], 16)
    except ValueError:
        return False
    return v in IDS

cands = []
for off in range(_trp, _trp + _trs - 5):
    if data[off] == 0xE8:
        rel = struct.unpack_from("<i", data, off + 1)[0]
        tgt = off2rva(off) + 5 + rel
        if tgt in targets:
            cands.append((off, tgt))
print(f"call sites to targets: {len(cands)}", flush=True)

for off, tgt in cands:
    c = off2rva(off)
    lo = c - 0x40
    ins = list(md.disasm(data[lo:off + 5], off2rva(lo)))
    if any(_id_ok(i) for i in ins):
        print(f"\n--- call {tgt:#x} @ {c:#x} ---", flush=True)
        for i in ins:
            print(f"  {i.address:#010x}  {i.mnemonic:10s} {i.op_str}", flush=True)
