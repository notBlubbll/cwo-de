#!/usr/bin/env python3
"""datadump2_01112.py - classify instruction forms of all rip-refs into the
.data noise-state region [0x52E800,0x52F400) of cubeworld-avx2.dll (854fba2e),
and locate the function containing 0x46DC8E (the ICF sibling sampler tail).

Forms we care about:
  C5FC11 05 = vmovups [rip+d], ymm0   (32B STORE - table writer)
  C5FC10 05 = vmovups ymm0, [rip+d]   (32B LOAD)
  C5FD28 05 = vmovapd ymm0, [rip+d]   (32B LOAD, aligned)
  C5FD29 05 = vmovapd [rip+d], ymm0   (32B STORE, aligned)
  48/4C 8D 05 = lea r?x, [rip+d]      (byte-read base or pointer pass)
  C605/8805  = byte store / C705 dword store (derivation-loop writer)
  833D       = cmp dword [rip+d], imm8 (init guard, +5 end)
"""
import struct, collections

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
text = next(s for s in SECS if s[0] == ".text")
_tname, _tva, _tvs, _trp, _trs = text

def off2rva(off): return off - _trp + _tva

def classify(off):
    """off points AT the modrm byte (b & 0xC7 == 0x05). Look back for opcode."""
    p2 = data[off-2:off]  # 2 bytes before modrm (opcode or VEX+op)
    p3 = data[off-3:off]
    if p3 == b"\xc5\xfc\x11": return "vmovups.STORE32"
    if p3 == b"\xc5\xfc\x10": return "vmovups.LOAD32"
    if p3 == b"\xc5\xfd\x28": return "vmovapd.LOAD32"
    if p3 == b"\xc5\xfd\x29": return "vmovapd.STORE32"
    if p3 == b"\xc5\xfa\x10": return "vmovss.LOAD32"   # 10 05 = scalar
    if p3 == b"\xc5\xfa\x11": return "vmovss.STORE32"
    if p2 == b"\x48\x8d": return "lea.64"
    if p2 == b"\x4c\x8d": return "lea.r8+"
    if p2 == b"\x44\x8d" or p2 == b"\x41\x8d": return "lea.r8d"
    if p2 == b"\x8b\x05" or p2 == b"\x44\x8b": return "mov.load"
    if p2 == b"\x89\x05" or p2 == b"\x44\x89": return "mov.STORE"
    if p2 in (b"\xc6\x05", b"\x88\x05", b"\x66\xc7"): return "byte/dword.STORE"
    if p2 == b"\x8a\x05" or p2 == b"\x0f\xb6": return "byte.load"
    if p2 == b"\x83\x3d": return "cmp.guard"
    if p2 == b"\xc7\x05": return "dword.STORE"
    if p2 == b"\x0f\x2e" or p2 == b"\x0f\x2f": return "ucomis"
    if p2 == b"\x48\x8b" or p2 == b"\x4c\x8b" or p2 == b"\x48\x89": return "mov64"
    return "other:" + data[off-3:off].hex()

WIN0, WIN1 = 0x52E800, 0x52F400
per_target = collections.defaultdict(list)
for off in range(_trp, _trp + _trs - 12):
    b = data[off]
    if (b & 0xC7) != 0x05: continue
    disp = struct.unpack_from("<i", data, off + 1)[0]
    disp_rva = off2rva(off + 1)
    # cmp.guard has an imm8 tail -> end+5; vmovss.store has imm? no. try +4 and +5
    form = classify(off)
    extra = 1 if form == "cmp.guard" else 0
    tgt = disp_rva + 4 + extra + disp
    if WIN0 <= tgt < WIN1:
        per_target[tgt].append((off2rva(off), form, data[off-3:off+9].hex()))

print("=== all rip-refs into [0x52E800,0x52F400): target -> form histogram ===")
for tgt in sorted(per_target):
    sites = per_target[tgt]
    hist = collections.Counter(f for _, f, _ in sites)
    print(f"target {tgt:#010x}: {len(sites)} refs  forms={dict(hist)}")
    # show the first STORE and first lea with context, plus min/max site
    shown = {}
    for s, f, ctx in sites:
        if f not in shown and ("STORE" in f or f.startswith("lea") or f == "cmp.guard"):
            shown[f] = (s, ctx)
    for f, (s, ctx) in sorted(shown.items()):
        print(f"    {f:18s} site {s:#x} ctx {ctx}")

# ---- locate the function containing the sibling tail 0x46DC8E ----------
tail_rva = 0x46DC8E
tail_off = tail_rva - _tva + _trp
# scan back for CC CC int3 padding boundary
i = tail_off
start = None
while i > _trp:
    if data[i-2:i] == b"\xcc\xcc":
        start = off2rva(i)
        break
    i -= 1
print(f"\n=== sibling: 0x46DC8E lives in a function starting ~{start:#x} (CC padding boundary) ===")
if start:
    # data map of that function: scan until next CC CC
    j = tail_off
    while j < _trp + _trs and data[j:j+2] != b"\xcc\xcc":
        j += 1
    end_rva = off2rva(j)
    print(f"    function span ~[{start:#x}, {end_rva:#x}) size {end_rva-start:#x}")
    frefs = collections.defaultdict(list)
    for off in range(start - _tva + _trp, j):
        b = data[off]
        if (b & 0xC7) != 0x05: continue
        disp = struct.unpack_from("<i", data, off + 1)[0]
        form = classify(off)
        extra = 1 if form == "cmp.guard" else 0
        tgt = off2rva(off + 1) + 4 + extra + disp
        sec = next((n for n, va, vs, rp, rs in SECS if va <= tgt < va + max(vs, rs)), "?")
        if sec.startswith(".data"):
            frefs[tgt].append((off2rva(off), form))
    for tgt in sorted(frefs):
        print(f"    .data target {tgt:#010x}: {len(frefs[tgt])} refs "
              f"{dict(collections.Counter(f for _, f in frefs[tgt]))} "
              f"sites={' '.join(hex(s) for s, _ in frefs[tgt][:8])}")
