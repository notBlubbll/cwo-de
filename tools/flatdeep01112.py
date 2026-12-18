#!/usr/bin/env python3
"""flatdeep01112.py - decode the REAL data flow at the end of the height
sampler, because flatpatch v2 lands (6 hits) but the terrain floor is z=0,
not the constant: the value we feed xmm2 is not what becomes the height.

Pieces to decode:
 1. the final block's rip constants:
      xmm1 = xmm11 + [0x49B290]      (0x10CCED)
      xmm2 = [0x49B6E8]              (0x10CCF5)  <- the mask threshold C
      out  = (H > C) ? xmm11+1 : xmm11
 2. the cache-writer 0x113630: its ACTUAL signature - what does it read
    (xmm0/xmm1/xmm2, r8, [r9]) and what does it return?
 3. the blender 0x10C2A0 prologue: its params.
 4. who in the blender body writes [rsp+0x60]/[rsp+0x68] and xmm11 -
    i.e. what the real height components are.
 5. one chunk-builder call site of the blender: how the caller consumes
    the result (xmm0? out-param?).
"""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_OP_REG, X86_OP_IMM, X86_REG_RIP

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
        d = struct.unpack_from("<d", data, off)[0]
        i = struct.unpack_from("<i", data, off)[0]
        return f" (f32={f:.6g} f64={d:.6g} i32={i})"
    except Exception:
        return ""

def dis(rva_start, rva_end, title, only_write_rsp6068_xmm11=False):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        keep = True
        for op in ins.operands:
            if op.type == X86_OP_MEM:
                if op.mem.base == X86_REG_RIP:
                    tgt = ins.address + ins.size + op.mem.disp
                    rip_note = f"   -> {tgt:#x}{const_note(tgt)}"
                elif only_write_rsp6068_xmm11 and ins.mnemonic.startswith("vmov"):
                    # stores to [rsp+0x60]/[rsp+0x68]?
                    if op.mem.base in (capstone.x86.X86_REG_RSP,) and \
                       op.mem.disp in (0x60, 0x68) and op.access & \
                       capstone.CS_AC_WRITE:
                        keep = True
        if only_write_rsp6068_xmm11:
            keep = False
            # want: writes to xmm11, or writes to [rsp+0x60/0x68]
            if ins.mnemonic in ("vmovss", "vaddss", "vmovaps", "vmovups",
                               "vminss", "vmaxss", "vdivss", "vmulss",
                               "vcvtss2sd", "vcvtsd2ss", "vmovd", "vmovq"):
                if ins.operands and ins.operands[0].type == X86_OP_REG:
                    r = ins.operands[0].reg
                    name = md.reg_name(r)
                    if name in ("xmm11", "xmm10", "xmm13"):
                        keep = True
                elif ins.operands and ins.operands[0].type == X86_OP_MEM:
                    m = ins.operands[0].mem
                    if m.base == capstone.x86.X86_REG_RSP and \
                       m.disp in (0x60, 0x68) and \
                       (ins.operands[0].access & capstone.CS_AC_WRITE):
                        keep = True
        if keep:
            print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# ---- 1. final block constants
print("=== 1. final-block rip constants ===")
for rva, label in ((0x49B290, "K1 (xmm11 + K1)"), (0x49B6E8, "K2 mask threshold")):
    off = rva2off(rva)
    f = struct.unpack_from("<f", data, off)[0]
    d = struct.unpack_from("<d", data, off)[0]
    print(f"  {label}: {rva:#x} f32={f:.6g} f64={d:.6g} raw={data[off:off+8].hex()}")

# ---- 2. cache-writer 0x113630: the signature truth
dis(0x113630, 0x113830, "cache-writer MAIN 0x113630 (full head)")

# ---- 3. blender prologue
dis(0x10C2A0, 0x10C340, "blender MAIN 0x10C2A0 prologue")

# ---- 4. who writes xmm11 / [rsp+0x60] / [rsp+0x68] in the blender body
dis(0x10C340, 0x10CCC0, "blender body: xmm11 + [rsp+0x60/0x68] writers",
    only_write_rsp6068_xmm11=True)

# ---- 5. chunk-builder call site of the blender
def callers(target):
    out = []
    for off in range(_trp, _trp + _trs - 5):
        op = data[off]
        if op not in (0xE8, 0xE9):
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == target:
            out.append(r)
    return out

cs = [c for c in callers(0x10C2A0)]
print("\n=== 5. blender call sites ===")
print("  " + ", ".join(hex(c) for c in cs))
site = [c for c in cs if 0x475000 <= c <= 0x478000]
if site:
    s = site[0]
    dis(s - 100, s + 80, f"chunk-builder call site @ {s:#x}")
