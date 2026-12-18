#!/usr/bin/env python3
"""sounds10.py - footstep RE round 10: exhaustive byte-pattern hunt.
 A. .text: every idiom that adds an id-base to a register:
    05 imm32 / 81 C0-C7 imm32 / 83 C0-C7 imm8 / 8D 40-47 imm8 /
    lea r32,[r32*4 + base] (disp8+disp32 forms)  [bases 0x21,25,29,2d,31]
 B. .rdata/.data: byte runs len>=20 with ALL values in 0x21..0x34 (per-mat
    id tables), >=5 distinct
 C. .text: `shr r32, 0x18` (extract MAT from vox dword) sites - the
    material consumers - printed for follow-up"""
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

# ---- A. base-add idioms
print("=== A. id-base add idioms in .text ===", flush=True)
hits = []
for off in range(_trp, _trp + _trs - 8):
    b0 = data[off]
    if b0 == 0x05 and struct.unpack_from("<I", data, off+1)[0] in BASES:
        hits.append((off, f"add eax, {struct.unpack_from('<I', data, off+1)[0]:#x}"))
    elif b0 == 0x81 and 0xC0 <= data[off+1] <= 0xC7 and struct.unpack_from("<I", data, off+2)[0] in BASES:
        hits.append((off, f"add r32, {struct.unpack_from('<I', data, off+2)[0]:#x}"))
    elif b0 == 0x83 and 0xC0 <= data[off+1] <= 0xC7 and data[off+2] in BASES:
        hits.append((off, f"add r32d, {data[off+2]:#x} (imm8)"))
    elif b0 == 0x8D and 0x40 <= data[off+1] <= 0x47 and data[off+2] in BASES:
        hits.append((off, f"lea r32, [r32+{data[off+2]:#x}]"))
    elif b0 == 0x8D and (data[off+1] & 0xC7) == 0x04 and (data[off+2] & 0xC0) == 0x80:  # lea r32,[idx*4+disp8]
        if data[off+3] in BASES:
            hits.append((off, f"lea r32, [r32*4+{data[off+3]:#x}] (disp8)"))
    elif b0 == 0x8D and (data[off+1] & 0xC7) == 0x44 and (data[off+2] & 0xC0) == 0x80:  # lea r32,[idx*4+disp32]
        if struct.unpack_from("<I", data, off+3)[0] in BASES:
            hits.append((off, f"lea r32, [r32*4+{struct.unpack_from('<I', data, off+3)[0]:#x}]"))
for off, desc in hits:
    print(f"  {off2rva(off):#010x}  {desc}", flush=True)

# ---- B. per-mat id tables
print("\n=== B. byte runs with all values in 0x21..0x34 ===", flush=True)
for name, vaddr, vsz, rptr, rsz in SECS:
    if name not in (".rdata", ".data"):
        continue
    run_start = None
    for j in range(rptr, rptr + rsz):
        b = data[j]
        if 0x21 <= b <= 0x34:
            if run_start is None:
                run_start = j
        else:
            if run_start is not None and j - run_start >= 20:
                win = data[run_start:j]
                if len(set(win)) >= 5:
                    print(f"  {off2rva(run_start):#010x} len={j-run_start}: {win.hex(' ')}", flush=True)
            run_start = None

# ---- C. shr r32, 0x18 sites (vox mat extract)
print("\n=== C. `shr r32, 0x18` sites in .text (C1 /4 18 / C1 /5 18 ...) ===", flush=True)
shr_sites = []
for off in range(_trp, _trp + _trs - 4):
    if data[off] == 0xC1 and 0xC8 <= data[off+1] <= 0xCF and data[off+2] == 0x18:
        shr_sites.append(off2rva(off))
print(f"  count: {len(shr_sites)}", flush=True)
for s in shr_sites:
    print(f"  {s:#010x}", flush=True)
