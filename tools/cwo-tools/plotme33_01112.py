#!/usr/bin/env python3
"""plotme33_01112.py - MINIMAP TREE SOURCE HUNT.

The user reports the MINIMAP shows the engine's would-be trees although
all four hooked query families are killed at their call sites
(structq 0x114930 x16, structq2 0x114540 x43, featq 0x2D8EE0 x3,
featq2 0x485540 x5). So the minimap queries feature data through a
path our call-site hooks do not cover - most likely it calls the
UNDERLYING presence implementations directly.

Round 1:
 A) fully disasm the 4 hooked query fns; list their CALLEES
    (the real presence/noise implementations).
 B) xref every callee across .text: all E8 call sites, bucketed by
    containing function - sites outside our hooked families are the
    unhooked consumers (minimap candidates).
 C) xref the map sampler 0xDE5C0 (decider consumer): its callers are
    the map/minimap terrain builders; list what ELSE those callers
    call (feature-ish queries near the map draw)."""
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

HOOKED = {0x114930: "structq", 0x114540: "structq2", 0x2D8EE0: "featq", 0x485540: "featq2"}

# ---- A) disasm the 4 hooked fns; collect callees ------------------------
callees = {}   # rva -> [caller rvas]
print("=== A) hooked query fns: full disasm + callees ===", flush=True)
for T, tname in HOOKED.items():
    fn = func_of(T)
    beg, end = fn if fn else (T, T + 0x100)
    print(f"\n--- {tname} {T:#x}: func {beg:#x}..{end:#x} (size {end-beg:#x}) ---", flush=True)
    off = rva2off(beg)
    for ins in md.disasm(data[off:off + (end - beg)], beg):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            tgt = int(ins.op_str, 16)
            callees.setdefault(tgt, []).append(ins.address)
            print(f"  {ins.address:#010x}  call     {tgt:#x}   <<<< CALLEE", flush=True)
        else:
            print(f"  {ins.address:#010x}  {ins.mnemonic:8s} {ins.op_str}{rip_note}", flush=True)

print(f"\ncallee targets collected: {len(callees)}", flush=True)

# ---- B) xref the callees across .text -----------------------------------
print("\n=== B) xref of callee implementations across .text ===", flush=True)
for tgt, srcs in sorted(callees.items()):
    # all E8 sites to tgt
    sites = []
    for off in range(_trp, _trp + _trs - 5):
        if data[off] == 0xE8:
            rel = struct.unpack_from("<i", data, off + 1)[0]
            if off2rva(off) + 5 + rel == tgt:
                sites.append(off2rva(off))
    if len(sites) <= len(srcs):
        continue   # only the hooked fns call it - not interesting
    print(f"\nCALLEE {tgt:#x}: {len(sites)} call sites total "
          f"({len(sites)-len(srcs)} beyond the hooked fns):", flush=True)
    for s in sites:
        fn = func_of(s)
        tag = ""
        if fn and fn[0] in HOOKED: tag = f"  [inside {HOOKED[fn[0]]}]"
        elif fn: tag = f"  [func {fn[0]:#x}..{fn[1]:#x} size {fn[1]-fn[0]:#x}]"
        print(f"  call @ {s:#x}{tag}", flush=True)

# ---- C) map sampler 0xDE5C0 callers --------------------------------------
print("\n=== C) xref of map sampler 0xDE5C0 ===", flush=True)
MAPQ = 0xDE5C0
sites = []
for off in range(_trp, _trp + _trs - 5):
    if data[off] == 0xE8:
        rel = struct.unpack_from("<i", data, off + 1)[0]
        if off2rva(off) + 5 + rel == MAPQ:
            sites.append(off2rva(off))
print(f"callers of {MAPQ:#x}: {len(sites)}", flush=True)
for s in sites:
    fn = func_of(s)
    print(f"  call @ {s:#x}  [func {fn[0]:#x}..{fn[1]:#x} size {fn[1]-fn[0]:#x}]" if fn else f"  call @ {s:#x}", flush=True)

# for each caller function: list ALL its callees (what else the map draw calls)
for s in sites:
    fn = func_of(s)
    if not fn: continue
    beg, end = fn
    if end - beg > 0x3000:
        print(f"\n(func {beg:#x} too big ({end-beg:#x}) - callee scan anyway)", flush=True)
    print(f"\n--- callees of func {beg:#x}..{end:#x} (map-sampler caller) ---", flush=True)
    seen = {}
    off = rva2off(beg)
    for ins in md.disasm(data[off:off + (end - beg)], beg):
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            tgt = int(ins.op_str, 16)
            seen.setdefault(tgt, []).append(ins.address)
    for tgt, ss in sorted(seen.items()):
        label = HOOKED.get(tgt, "")
        print(f"  {tgt:#010x} x{len(ss)}  {label}", flush=True)
