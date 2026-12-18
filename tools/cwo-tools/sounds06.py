#!/usr/bin/env python3
"""sounds06.py - footstep RE round 6:
 1. disasm play fn 0x185740 head + its 16 callers (windows) - the footstep
    path may use this variant (which might take category, not id)
 2. STRICT byte-table scan: runs >= 20 bytes, all values 0..4, >= 60% nonzero
    (kills the dword-int noise), then RIP-relative xrefs from .text"""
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

def dis(rva_start, nbytes):
    out = []
    off = rva2off(rva_start)
    for ins in md.disasm(data[off:off+nbytes], rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        out.append(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
    return "\n".join(out)

print("=== play fn 0x185740 head ===")
print(dis(0x185740, 0x60))

# callers of 0x185740
callers = []
for off in range(_trp, _trp + _trs - 5):
    if data[off] == 0xE8:
        rel = struct.unpack_from("<i", data, off + 1)[0]
        if off2rva(off) + 5 + rel == 0x185740:
            callers.append(off2rva(off))
print(f"\n=== callers of 0x185740: {len(callers)} ===")
for c in callers:
    print(f"  {c:#010x}")

# strict byte-table scan
print("\n=== strict mat->category byte-table candidates ===")
tables = []
for name, vaddr, vsz, rptr, rsz in SECS:
    if name not in (".rdata", ".data"):
        continue
    i = rptr
    end = rptr + rsz
    run_start = None
    for j in range(rptr, end):
        b = data[j]
        ok = b <= 4
        if ok and run_start is None:
            run_start = j
        elif not ok:
            if run_start is not None and j - run_start >= 20:
                win = data[run_start:j]
                nz = sum(1 for x in win if x)
                if nz * 10 >= (j - run_start) * 6:  # >=60% nonzero
                    tables.append((run_start, j - run_start))
            run_start = None
for t, ln in tables:
    print(f"  {off2rva(t):#010x} len={ln}: {data[t:t+ln].hex(' ')}")

# RIP-relative xrefs to each candidate table
tgtset = {}
for t, ln in tables:
    for k in range(ln):
        tgtset[off2rva(t) + k] = (off2rva(t), k)
xref_sites = {}
for off in range(_trp, _trp + _trs - 8):
    if data[off] in (0x48, 0x4C, 0x44, 0x0F) or data[off] in range(0x8A, 0x8E) or data[off] in (0x88,):
        pass
    # brute: any 4-byte little-endian in window that resolves to a table rva
    # handled below via capstone sweep instead - too slow per byte; do targeted:
# targeted scan: find disp32 values pointing into tables via modrm rip patterns is
# complex; instead scan all 4-byte words whose value maps into table range as
# (ins_end + disp). approximate: for each table rva T and each code offset i,
# check if struct at i equals T - (off2rva(i)+insn_len) for plausible len 5..8.
for T, ln in tables:
    sites = []
    for off in range(_trp, _trp + _trs - 8):
        disp = struct.unpack_from("<i", data, off)[0]
        for ilen in (5, 6, 7, 8, 9, 10):
            if off2rva(off) + ilen + disp in range(T, T + ln):
                sites.append((off2rva(off) - ilen + 1, ilen))
                break
    if sites:
        print(f"\n=== xrefs to table {T:#x} ===")
        for s, ilen in sites[:10]:
            print(f"  ~{s:#010x}")
            print(dis(s - 0x30, 0x70))
