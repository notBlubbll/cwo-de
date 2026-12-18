#!/usr/bin/env python3
"""flatfix01112.py - build + verify the CORRECT flatpatch rows (854fba2e).

New understanding (flatbug2 disasm):
  - 0x10CC3A / 0x46DCD9 = shared EPILOGUE: spill rbx -> out-slot, args
    (ecx=x, edx=y, xmm2=height, r9=&out), call cache-writer (0x113630 /
    0x4729B0), restore, ret. MUST RUN - never patch the call.
  - the REAL final height assembly block ends with
      vmovss xmm2,[rip+K] ; vcmpltss xmm0,xmm2,xmm0 ; vblendvps xmm2,xmm11,xmm1,xmm0 ; jmp <epilogue>
    at main 0x10CCF5..0x10CD0D and sibling 0x46DD94..0x46DDAC.
  - correct flatten: at block START write mov eax,<const bits> (row F1,
    replacing the first 20 junk-able bytes), and replace the 6-byte
    vblendvps with vmovd xmm2, eax + 2 nops (row F2) - xmm2 = const is then
    the last write before the unchanged jmp -> cache-writer stores const.

This script: dumps the exact bytes at both sites, checks the two blocks
are byte-identical where the sigs need them, and scans .text for sig hits.
"""
import struct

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

def dump(rva, n, label):
    off = rva2off(rva)
    b = data[off:off+n]
    print(f"{label} @ {rva:#x}: {b.hex()}")
    return b

# --- F1 anchor: block starts (main + sibling) - 20 bytes each
f1a = dump(0x10CCC0, 20, "F1 main block start")
f1b = dump(0x46DD5F, 20, "F1 sibl block start")
print("F1 blocks identical:", f1a == f1b)

# --- F2 anchor: vblendvps(6) + jmp rel32(5)
f2a = dump(0x10CD02, 11, "F2 main vblendvps+jmp")
f2b = dump(0x46DDA1, 11, "F2 sibl vblendvps+jmp")
print("F2 blocks identical:", f2a == f2b)
print("F2 jmp rel32 main:", f2a[6:].hex(), " sibl:", f2b[6:].hex())

# --- hit-count scan over ALL of .text for the two candidate sigs
text = next(s for s in SECS if s[0] == ".text")
_tname, _tva, _tvs, _trp, _trs = text
def count_sig(sig):
    hits, i = [], 0
    while True:
        i = data.find(sig, i)
        if i < 0 or i >= _trp + _trs:
            break
        r = off2rva(i)
        if r is not None and _tva <= r < _tva + _trs:
            hits.append(r)
        i += 1
    return hits

h1 = count_sig(f1a)
h2 = count_sig(f2a)
print(f"F1 sig hits: {[hex(x) for x in h1]}")
print(f"F2 sig hits: {[hex(x) for x in h2]}")

# --- safety: eax liveness inside the block (no GPR writes between start and vblendvps)
import capstone
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
off = rva2off(0x10CCC0)
print("\n--- F1..F2 region disasm (check: no GPR writes; xmm2 last write = vblendvps) ---")
for ins in md.disasm(data[off:off + (0x10CD0D - 0x10CCC0)], 0x10CCC0):
    print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")

# --- who else jumps into the epilogues (partial-flat risk)?
print("\n--- jmp/call targets into the epilogue starts ---")
for tgt, name in ((0x10CC3A, "main epilogue"), (0x46DCD9, "sibl epilogue")):
    found = []
    for off in range(_trp, _trp + _trs - 5):
        op = data[off]
        if op not in (0xE8, 0xE9):
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        if off2rva(off) + 5 + rel == tgt:
            found.append((off2rva(off), "call" if op == 0xE8 else "jmp"))
    print(f"  {name} ({tgt:#x}): {[(hex(a), k) for a, k in found]}")
