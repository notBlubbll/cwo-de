#!/usr/bin/env python3
"""plotme34_01112.py - MINIMAP TREE SOURCE, round 2.

The 94 map-sampler (0xDE5C0) callers never touch the feature region,
so the minimap trees do not come from the hooked query families.
Round 2:
 A) xref the COLUMN SAMPLER 0x10c2a0 (height/biome/noise per column):
    every caller = terrain builder of some LOD; the minimap/LOD tree
    placer likely sits in one of them.
 B) xref the feature-region helpers 0x2d87c0 / 0x2d7330 / 0x2d8bb0 /
    0x2d3c20 / 0x2d42c0 (called by the chunk feature builders) and
    the FEATQ IMPL 0x2d8ee0 / FEATQ2 IMPL 0x485540 themselves:
    ALL their callers - anything outside the hooked call-site
    families is an unhooked consumer (minimap/LOD candidate).
 C) for each candidate caller function: list ITS callees so we can
    tell what pipeline it belongs to."""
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

def callees_of(beg, end):
    seen = {}
    off = rva2off(beg)
    for ins in md.disasm(data[off:off + (end - beg)], beg):
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            tgt = int(ins.op_str, 16)
            seen.setdefault(tgt, []).append(ins.address)
    return seen

HOOKED_IMPLS = {0x114930: "structq", 0x114540: "structq2",
                0x2D8EE0: "featq", 0x485540: "featq2"}

# ---- A) callers of the column sampler 0x10c2a0 ---------------------------
print("=== A) callers of column sampler 0x10c2a0 ===", flush=True)
sampler_callers = {}
for s in xrefs(0x10c2a0):
    fn = func_of(s)
    if fn:
        sampler_callers.setdefault(fn, []).append(s)
for fn, ss in sorted(sampler_callers.items()):
    print(f"  func {fn[0]:#x}..{fn[1]:#x} (size {fn[1]-fn[0]:#x}) x{len(ss)}", flush=True)

# ---- B) callers of the feature-region helpers + impls ---------------------
print("\n=== B) callers of feature-region helpers ===", flush=True)
for tgt in (0x2d87c0, 0x2d7330, 0x2d8bb0, 0x2d3c20, 0x2d42c0,
            0x2D8EE0, 0x485540, 0x114930, 0x114540):
    sites = xrefs(tgt)
    byfn = {}
    for s in sites:
        fn = func_of(s)
        byfn.setdefault(fn, []).append(s)
    print(f"\nTARGET {tgt:#x} ({HOOKED_IMPLS.get(tgt,'')}): {len(sites)} sites", flush=True)
    for fn, ss in sorted(byfn.items(), key=lambda kv: kv[0][0] if kv[0] else 0):
        if fn is None:
            print(f"    [no pdata func] sites {[hex(s) for s in ss]}", flush=True)
        else:
            print(f"    func {fn[0]:#x}..{fn[1]:#x} (size {fn[1]-fn[0]:#x}) x{len(ss)}", flush=True)

# ---- C) what do the sampler-caller functions call? ------------------------
print("\n=== C) callee lists of the column-sampler callers ===", flush=True)
for fn, ss in sorted(sampler_callers.items(), key=lambda kv: kv[0][0]):
    beg, end = fn
    print(f"\n--- func {beg:#x}..{end:#x} x{len(ss)} ---", flush=True)
    for tgt, cs in sorted(callees_of(beg, end).items()):
        label = HOOKED_IMPLS.get(tgt, "")
        print(f"  {tgt:#010x} x{len(cs)}  {label}", flush=True)
