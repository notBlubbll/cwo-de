#!/usr/bin/env python3
"""flatdeep2_01112.py - map the exit paths of the REAL height stage
0x113630 (and ICF twin 0x4729B0): every ret site, the xmm0-defining
instruction(s) before each ret, and whether there is a single return
funnel we can override with the flat constant.

Also: all callers of 0x113630 / 0x4729B0 (should be the 2 sampler
epilogues only), and how the saved param [rsp+0x20] is consumed.
"""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_OP_REG, X86_REG_RIP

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

def dis(rva_start, rva_end, title, tail_mode=False):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                off2 = rva2off(tgt)
                note = ""
                if off2 is not None:
                    try:
                        f = struct.unpack_from("<f", data, off2)[0]
                        if abs(f) > 1e-7 and abs(f) < 1e8:
                            note = f" ({f:.5g})"
                    except Exception:
                        pass
                rip_note = f"   -> {tgt:#x}{note}"
        mark = "  <<< RET" if ins.mnemonic == "ret" else ""
        if tail_mode:
            # only show instructions that write xmm0 / ret / pops near rets
            if ins.mnemonic == "ret" or ins.mnemonic.startswith("pop") or \
               (ins.operands and ins.operands[0].type == X86_OP_REG and
                md.reg_name(ins.operands[0].reg) == "xmm0"):
                print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}{mark}")
        else:
            print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}{mark}")

# full function tail-mode: who sets xmm0, where are the rets
dis(0x113630, 0x1141A0, "0x113630 FULL - xmm0 writers + ret sites (tail mode)",
    tail_mode=True)
dis(0x4729B0, 0x473520, "0x4729B0 FULL - xmm0 writers + ret sites (tail mode)",
    tail_mode=True)

# disasm 80 bytes around each ret found in the MAIN twin - need full context
def ret_sites(start, end):
    off = rva2off(start)
    code = data[off:off + (end - start)]
    return [ins.address for ins in md.disasm(code, start)
            if ins.mnemonic == "ret"]

for fn in (0x113630, 0x4729B0):
    rs = ret_sites(fn, fn + 0xB70)
    print(f"\nret sites in {fn:#x}: {[hex(r) for r in rs]}")
    for r in rs:
        dis(r - 90, r + 2, f"context before ret @ {r:#x}")

# callers of both - confirm the 2 epilogues are the only entry points
def callers(target):
    out = []
    for off in range(_trp, _trp + _trs - 5):
        op = data[off]
        if op not in (0xE8, 0xE9):
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        rr = off2rva(off)
        if rr is not None and rr + 5 + rel == target:
            out.append(rr)
    return out

for fn in (0x113630, 0x4729B0):
    print(f"callers of {fn:#x}: {[hex(c) for c in callers(fn)]}")

# how is the saved param [rsp+0x20] used inside 0x113630?
print("\n=== [rsp+0x20] readers in 0x113630 (the saved xmm2 param) ===")
off = rva2off(0x113630)
code = data[off:off + 0xB70]
for ins in md.disasm(code, 0x113630):
    for op in ins.operands:
        if op.type == X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RSP \
           and op.mem.disp == 0x20:
            print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")
