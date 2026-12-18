#!/usr/bin/env python3
"""sounds07.py - footstep RE round 7 (fast):
 1. scan .rdata/.data for tables whose entries are ALL in {0x21,0x25,0x29,
    0x2d,0x31} (mat -> id-base maps), byte and dword forms
 2. strict category byte tables: runs >= 20, values 0..4, >=60% nonzero
 3. .text pattern: `and r32, 3` within 24 bytes before `add r32, base` or
    5-byte add eax,imm32 forms with imm = a base
 4. fast rip-relative xrefs to tables from 1/2 (single pass)
 5. play fn 0x185740 head + caller windows
All prints flushed."""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
BASES = {0x21, 0x25, 0x29, 0x2d, 0x31}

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

RD = [s for s in SECS if s[0] in (".rdata", ".data")]

# ---- 1. id-base tables
print("=== 1. id-base tables (entries subset of {21,25,29,2d,31}) ===", flush=True)
base_tables = []
for name, vaddr, vsz, rptr, rsz in RD:
    i = rptr
    end = rptr + rsz
    while i < end - 4:
        if data[i] in BASES:
            j = i
            while j < end and data[j] in BASES:
                j += 1
            ln = j - i
            if ln >= 5 and len(set(data[i:j])) >= 3:
                base_tables.append((i, ln))
                print(f"  byte {off2rva(i):#010x} len={ln}: {data[i:j].hex(' ')}", flush=True)
            i = j
        else:
            i += 1
    # dword form
    i = rptr
    while i < end - 16:
        if struct.unpack_from("<I", data, i)[0] in BASES:
            j = i
            vals = []
            while j < end - 4:
                v = struct.unpack_from("<I", data, j)[0]
                if v in BASES:
                    vals.append(v); j += 4
                else:
                    break
            if len(vals) >= 5 and len(set(vals)) >= 3:
                base_tables.append((i, len(vals) * 4))
                print(f"  dword {off2rva(i):#010x} len={len(vals)}: {[hex(v) for v in vals]}", flush=True)
            i = max(j, i + 4)
        else:
            i += 4

# ---- 2. strict category byte tables
print("\n=== 2. category byte tables (values 0..4, >=60% nonzero, len>=20) ===", flush=True)
cat_tables = []
for name, vaddr, vsz, rptr, rsz in RD:
    run_start = None
    for j in range(rptr, rptr + rsz):
        b = data[j]
        if b <= 4:
            if run_start is None:
                run_start = j
        else:
            if run_start is not None and j - run_start >= 20:
                win = data[run_start:j]
                nz = sum(1 for x in win if x)
                if nz * 10 >= (j - run_start) * 6:
                    cat_tables.append((run_start, j - run_start))
                    print(f"  {off2rva(run_start):#010x} len={j-run_start}: {win.hex(' ')}", flush=True)
            run_start = None

# ---- 3. and r32,3 near add base
print("\n=== 3. .text: `and r32,3` within 24B before add/lea with id-base imm ===", flush=True)
hits3 = []
for off in range(_trp, _trp + _trs - 32):
    if data[off] == 0x83 and (data[off+1] & 0xF8) in (0xE0, 0xE1, 0xE2, 0xE3, 0xE4, 0xE5, 0xE6, 0xE7) and data[off+2] == 3:
        # scan next 24 bytes for 83 C0..C7 base (add r32, imm8) or 05 imm32 or 81 C0.. imm32
        for k in range(off+3, min(off+27, _trp + _trs - 8)):
            b0, b1, b2 = data[k], data[k+1], data[k+2]
            if b0 == 0x83 and (b1 & 0xF8) == 0xC0 and b2 in BASES:
                hits3.append((off2rva(off), off2rva(k), b2))
                break
            if b0 == 0x05 and struct.unpack_from("<I", data, k+1)[0] in BASES:
                hits3.append((off2rva(off), off2rva(k), struct.unpack_from("<I", data, k+1)[0]))
                break
            if b0 == 0x81 and (b1 & 0xF8) == 0xC0 and struct.unpack_from("<I", data, k+2)[0] in BASES:
                hits3.append((off2rva(off), off2rva(k), struct.unpack_from("<I", data, k+2)[0]))
                break
for h in hits3:
    print(f"  and3 @{h[0]:#x} -> add base {h[2]:#x} @{h[1]:#x}", flush=True)

# ---- 4. fast rip-relative xrefs to tables from 1/2
print("\n=== 4. rip-relative xrefs to found tables ===", flush=True)
ranges = [(off2rva(t), off2rva(t) + ln) for t, ln in base_tables + cat_tables]
if ranges:
    sites = []
    for off in range(_trp, _trp + _trs - 8):
        # movzx r32, byte [rip+d]: 0F B6 /r with modrm mod=00 rm=101
        if data[off] == 0x0F and data[off+1] == 0xB6 and (data[off+2] & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", data, off+3)[0]
            tgt = off2rva(off) + 7 + disp
            for lo, hi in ranges:
                if lo <= tgt < hi:
                    sites.append((off2rva(off) - 1, "movzx-byte", tgt, off2rva(lo)))
                    break
        # mov r8, byte [rip+d]: 8A /r mod=00 rm=101
        if data[off] == 0x8A and (data[off+1] & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", data, off+2)[0]
            tgt = off2rva(off) + 6 + disp
            for lo, hi in ranges:
                if lo <= tgt < hi:
                    sites.append((off2rva(off), "mov-r8", tgt, off2rva(lo)))
                    break
    for s in sites[:20]:
        print(f"  {s[1]} @ ~{s[0]:#x} -> {s[2]:#x} (table {s[3]:#x})", flush=True)
        if s[0] > 0x40:
            print(dis(s[0] - 0x40, 0x80), flush=True)

# ---- 5. 0x185740
print("\n=== 5. play fn 0x185740 head ===", flush=True)
print(dis(0x185740, 0x60), flush=True)
callers = []
for off in range(_trp, _trp + _trs - 5):
    if data[off] == 0xE8:
        rel = struct.unpack_from("<i", data, off + 1)[0]
        if off2rva(off) + 5 + rel == 0x185740:
            callers.append(off2rva(off))
print(f"\ncallers of 0x185740: {len(callers)}: {[hex(c) for c in callers]}", flush=True)
