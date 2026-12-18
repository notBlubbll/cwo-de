#!/usr/bin/env python3
"""water3_01112.py - map every sea-level (500) decision point and the
water-surface samplers in cubeworld-avx2.dll (854fba2e).

Known: world-builder sites clamp a sampled height against 500/501 (0x1F4/
0x1F5) - 500.0 is the stock sea level (spawn z=796, base~820). The flat
plain at exactly 500.0 = flooded. Goal: find where water surface is decided
so a "no water" flat option can force it below the terrain.

  A. find 500.0f / 500.0d constants in .rdata/.data, rip-scan all refs
  B. all `cmp r/m32, 0x1F4/0x1F5` immediate sites in .text
  C. disasm the extra samplers 0x46DDB0 + 0x10CD10 (heads) and list
     0x46DDB0's callers
"""
import struct
import capstone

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

def dis(rva_start, n, title):
    off = rva2off(rva_start)
    print(f"\n=== {title} @ {rva_start:#x} ===")
    for ins in md.disasm(data[off:off+n], rva_start):
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")

# ---- A. 500.0 constants + rip refs
print("=== A. sea-level constants ===")
targets = {}
for pat, label in ((b"\x00\x00\xfa\x43", "500.0f"),
                   (b"\x00\x00\x00\x00\x00\x40\x7f\x40", "500.0d")):
    i = 0
    while True:
        i = data.find(pat, i)
        if i < 0:
            break
        r = off2rva(i)
        if r is not None and 0x490000 <= r < 0x600000:   # .rdata/.data
            targets[r] = label
            print(f"  {label} @ rva {r:#x}")
        i += 1

# rip-scan all .text for refs to these constant addresses
refs = []
for off in range(_trp, _trp + _trs - 12):
    b = data[off]
    if (b & 0xC7) != 0x05:
        continue
    disp = struct.unpack_from("<i", data, off + 1)[0]
    disp_rva = off + 1 - _trp + _tva
    for endk in (4, 8):
        tgt = disp_rva + endk + disp
        if tgt in targets:
            refs.append((disp_rva - 1, tgt))
            break

print(f"\n  rip refs to sea-level constants: {len(refs)}")
for site, tgt in sorted(set(refs)):
    print(f"  site {site:#010x} -> {targets[tgt]} @ {tgt:#x}")

# ---- B. cmp imm32 0x1F4/0x1F5 sites
print("\n=== B. cmp imm 0x1F4/0x1F5 sites ===")
cmp_sites = []
for imm in (0x1F4, 0x1F5):
    pat = struct.pack("<I", imm)
    i = _trp
    while True:
        i = data.find(pat, i, _trp + _trs)
        if i < 0:
            break
        r = off2rva(i)
        # opcode check: 3D (cmp eax) or 81 /5 (cmp r/m32, imm32)
        pre = data[i-2:i]
        if pre[0] == 0x3D or (pre[0] == 0x81 and (pre[1] & 0xF8) in
                              (0xE8, 0xF8)):   # cmp reg forms /5
            cmp_sites.append((r, imm))
        elif pre[0] == 0x81 and (pre[1] & 0xC7) in (0x28, 0x2D, 0x35, 0x3D):
            cmp_sites.append((r, imm))         # cmp [r/m], imm32 forms
        i += 1
for r, imm in sorted(cmp_sites):
    print(f"  cmp with {imm} (#{imm}) near {r:#x}")

# ---- C. extra samplers
dis(0x46DDB0, 80, "sampler 0x46DDB0 head (called beside the sibling)")
dis(0x10CD10, 80, "sampler 0x10CD10 head (called beside the sibling)")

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

for fn in (0x46DDB0, 0x10CD10):
    cs = callers(fn)
    print(f"\ncallers of {fn:#x}: {len(cs)} -> " +
          ", ".join(hex(c) for c in cs[:20]))
