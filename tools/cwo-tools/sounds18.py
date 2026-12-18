#!/usr/bin/env python3
"""sounds18.py - find all .text sites referencing the audio-slot constants
0x104944f0 / 0x104b4620 / 0x1053580c / 0x105358a8 - the play function must
touch the slot table."""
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

CONSTS = {0x104944f0: "SLOT_BASE", 0x104b4620: "CHAN_BASE", 0x1053580c: "READY", 0x105358a8: "NAME_MAP"}

sites = []
for off in range(_trp, _trp + _trs - 4):
    v = struct.unpack_from("<I", data, off)[0]
    if v in CONSTS:
        sites.append((off, CONSTS[v]))
print(f"sites: {len(sites)}", flush=True)

# group into rough functions: print rvas
from collections import defaultdict
funcs = defaultdict(list)
for off, name in sites:
    rva = off2rva(off)
    funcs[name].append(rva)
for name in CONSTS.values():
    lst = funcs.get(name, [])
    print(f"\n{name}: {len(lst)} sites", flush=True)
    for r in lst:
        print(f"  {r:#010x}", flush=True)

# disasm 0x40 around the first few SLOT_BASE/CHAN_BASE sites
shown = set()
for off, name in sites:
    rva = off2rva(off)
    if name in ("SLOT_BASE", "CHAN_BASE") and rva not in shown:
        shown.add(rva)
        if len(shown) > 8:
            break
        print(f"\n=== around {rva:#x} ({name}) ===", flush=True)
        lo = off - 0x40
        for ins in md.disasm(data[lo:off + 0x40], off2rva(lo)):
            rip_note = ""
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                    tg = ins.address + ins.size + op.mem.disp
                    rip_note = f"   -> {tg:#x}"
            print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}{rip_note}", flush=True)
