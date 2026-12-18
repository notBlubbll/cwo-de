#!/usr/bin/env python3
"""ripscan01112.py - rip-relative reference map for cubeworld-avx2.dll (854fba2e).

Purpose: the minimap still shows the stock/mixed world while the 3D terrain
is reseeded. Prime suspect: the 3 boot-materialized .data perm-table copies
(rva 0x52EE98/0x52EF98/0x52F098) whose DERIVED state (b18 duplicate /
d18 %12 gradient selectors) was computed at boot from the STOCK table -
rekeying a18 later leaves the companions stock. This scan answers:
  1. which .text sites reference the 0x52E000-0x532000 window (who reads /
     writes the boot families),
  2. what the two height samplers (main blender rva 0x10C2A0 and the ICF
     sibling ~0x46DCxx) reference in .data at all (their full data map -
     different blocks = different noise families = the mixed-world split).

Method: raw-byte scan for rip-relative operands: byte before a candidate
disp32 must be a modrm with mod=00 rm=101 ((b & 0xC7) == 0x05); target =
insn_end + disp32 (both +4 and +8 ends tried - imm32 tail instructions
like `mov [rip+d], imm32` measure from the instruction end AFTER the imm).
"""
import struct, sys, collections

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"

data = open(DLL, "rb").read()
print(f"dll: {len(data):,} B")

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
for n, va, vs, rp, rs in SECS:
    print(f"  sec {n:8s} rva {va:#010x} vsz {vs:#010x} raw {rp:#010x}+{rs:#x}")

def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d = rva - vaddr
            if d < rsz:
                return rptr + d
    return None

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

text = next(s for s in SECS if s[0] == ".text")
_tname, _tva, _tvs, _trp, _trs = text
print(f".text rva {_tva:#x} size {_trs:#x}")

# sanity: confirm the 3 boot blocks are BSS-zero in the file (boot-materialized)
for rva in (0x52EE98, 0x52EF98, 0x52F098):
    off = rva2off(rva)
    if off is not None:
        chunk = data[off:off+16]
        print(f"  file bytes @rva {rva:#x}: {chunk.hex()} {'(ZERO - boot-materialized)' if chunk == bytes(16) else ''}")
    else:
        print(f"  rva {rva:#x}: not file-backed (pure BSS)")

hits = []   # (site_rva, disp_start_rva, end_kind, target_rva)
for off in range(_trp, _trp + _trs - 12):
    b = data[off]
    if (b & 0xC7) != 0x05:
        continue
    disp = struct.unpack_from("<i", data, off + 1)[0]
    disp_rva = off + 1 - _trp + _tva     # rva of the disp32's first byte
    for endk, extra in ((4, 0), (8, 4)):
        tgt = disp_rva + endk + disp
        hits.append((disp_rva - 1, disp_rva, endk, tgt))

# ---- report 1: all refs into the boot-family window ----------------------
WIN0, WIN1 = 0x52A000, 0x536000
print(f"\n=== refs into window [{WIN0:#x},{WIN1:#x}) ===")
inwin = [h for h in hits if WIN0 <= h[3] < WIN1]
inwin.sort()
for site, dsp, endk, tgt in inwin:
    ctx = data[site - 6 - _trp + _tva if False else rva2off(site) - 6: rva2off(site) + 10]
    print(f"  site {site:#010x} end+{endk} -> target {tgt:#010x} (delta {tgt - site:+#x})"
          f"  ctx {ctx.hex()}")

# ---- report 2: full .data map of the two height samplers -----------------
BLENDER = (0x10C2A0, 0x10D000)
SIBLING = (0x46D000, 0x46E400)
def datasec(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if name.startswith(".data") and vaddr <= rva < vaddr + max(vsz, rsz):
            return name
    return None

for label, (lo, hi) in (("MAIN BLENDER", BLENDER), ("SIBLING", SIBLING)):
    print(f"\n=== {label} .text [{lo:#x},{hi:#x}) rip-targets (.data*) ===")
    got = collections.defaultdict(list)
    for site, dsp, endk, tgt in hits:
        if lo <= site < hi:
            sec = None
            for name, vaddr, vsz, rptr, rsz in SECS:
                if vaddr <= tgt < vaddr + max(vsz, rsz):
                    sec = name
                    break
            if sec and sec.startswith(".data"):
                got[tgt].append((site, endk))
    for tgt in sorted(got):
        sites = got[tgt]
        print(f"  target {tgt:#010x} ({datasec(tgt)}) refs={len(sites)} "
              f"sites={' '.join(f'{s:#x}/e{e}' for s, e in sites[:6])}"
              f"{' ...' if len(sites) > 6 else ''}")
