#!/usr/bin/env python3
"""plotme35_01112.py - identify the 58KB function 0x445880..0x453b28
that calls the feature-placement helpers 0x2d3c20 / 0x2d42c0 outside
the chunk builder. Is it the minimap/LOD/map world builder?
 1) its full callee list
 2) its callers (who invokes it)
 3) disasm windows around its calls to 0x2d3c20 / 0x2d42c0
 4) brief disasm of 0x2d3c20 and 0x2d42c0 headers (what do they do?)"""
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
_tn, _tva, _tvs, _trp, _trs = TEXT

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

def xrefs(target):
    sites = []
    for off in range(_trp, _trp + _trs - 5):
        if data[off] == 0xE8:
            rel = struct.unpack_from("<i", data, off + 1)[0]
            if off2rva(off) + 5 + rel == target:
                sites.append(off2rva(off))
    return sites

def disasm_range(beg, end):
    off = rva2off(beg)
    out = []
    for ins in md.disasm(data[off:off + (end - beg)], beg):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        out.append(f"  {ins.address:#010x}  {ins.mnemonic:8s} {ins.op_str}{rip_note}")
    return out

BIG = (0x445880, 0x453b28)

# ---- 1) callee list of the big function ---------------------------------
print("=== 1) callees of 0x445880..0x453b28 (58KB) ===", flush=True)
seen = {}
off = rva2off(BIG[0])
for ins in md.disasm(data[off:off + (BIG[1] - BIG[0])], BIG[0]):
    if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
        tgt = int(ins.op_str, 16)
        seen.setdefault(tgt, []).append(ins.address)
for tgt, ss in sorted(seen.items()):
    fn = func_of(tgt)
    where = f" [func {fn[0]:#x}..{fn[1]:#x}]" if fn else ""
    print(f"  {tgt:#010x} x{len(ss)}{where}", flush=True)

# ---- 2) callers of the big function --------------------------------------
print("\n=== 2) callers of 0x445880 ===", flush=True)
for s in xrefs(0x445880):
    fn = func_of(s)
    print(f"  call @ {s:#x}  [func {fn[0]:#x}..{fn[1]:#x} size {fn[1]-fn[0]:#x}]" if fn else f"  call @ {s:#x}", flush=True)

# ---- 3) windows around the feature-helper calls --------------------------
print("\n=== 3) windows around 0x2d3c20 / 0x2d42c0 calls in the big fn ===", flush=True)
for tgt in (0x2d3c20, 0x2d42c0):
    for s in seen.get(tgt, []):
        print(f"\n--- call to {tgt:#x} @ {s:#x} ---", flush=True)
        lo = s - 0x60
        print("\n".join(disasm_range(lo, s + 0x40)), flush=True)

# ---- 4) headers of the helpers -------------------------------------------
for tgt in (0x2d3c20, 0x2d42c0):
    fn = func_of(tgt)
    beg, end = fn if fn else (tgt, tgt + 0x120)
    print(f"\n=== 4) helper {tgt:#x}: func {beg:#x}..{end:#x} (size {end-beg:#x}) ===", flush=True)
    print("\n".join(disasm_range(beg, min(end, beg + 0x100))), flush=True)
