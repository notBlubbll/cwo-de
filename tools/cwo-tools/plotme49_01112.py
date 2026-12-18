#!/usr/bin/env python3
"""plotme49_01112.py - two focused probes:
 A) the per-chunk 16-slot light-index bake: mov [base+idx*4], reg(-1)
    loops with cmp .., 0x10 (16) windows
 B) the entity-type record tail (+0x64068) call at 0x2db1ed - what is
    passed and what does the callee do (the prop LIGHT definition?)"""
import struct, re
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
            if d2 < rsz: return rptr + d2
    return None
def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz: return vaddr + (off - rptr)
    return None

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

def dis(rva, n, label, maxlines=300):
    print(f"\n=== {label} rva=0x{rva:x}..0x{rva+n:x} ===")
    off = rva2off(rva)
    k = 0
    for ins in md.disasm(data[off:off+n], rva):
        note = ""
        if ins.mnemonic == "movabs":
            try:
                b = struct.pack("<q", ins.operands[1].imm)
                if all(32 <= c < 127 for c in b): note = f"   ; '{b.decode()}'"
            except Exception: pass
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")
        k += 1
        if k >= maxlines: print("  ..."); break

# ---- A) store [base + idx*4] loops with 16 bound ----
print("=== A) [idx*4] stores (89 04 SIB x4) + nearby cmp 0x10 ===")
stores = []
for m in re.finditer(rb"\x89\x04.", data[_trp:_trp+_trs]):
    off = _trp + m.start()
    sib = data[off+2]
    if (sib & 0xC0) != 0x80: continue        # scale = *4
    if (sib & 0x07) == 0x05: continue        # no rip base here
    stores.append(off2rva(off))
print(f"  [idx*4] stores: {len(stores)}")
# cmp 0x10 family bytes within 0x80 after the store
cmp10 = re.compile(rb"(\x83[\xf8\xf9\xfa\xfb\xfc\xfd\xfe\xff]\x10|\x41\x83[\xf8-\xff]\x10|\x3d\x10\x00\x00\x00)")
hits = []
for r in stores:
    off = rva2off(r)
    seg = data[off:off+0x80]
    if cmp10.search(seg):
        hits.append(r)
print(f"  with cmp 0x10 within +0x80: {len(hits)}")
for r in hits[:12]:
    dis(max(_tva, r - 0x40), 0xC0, f"candidate 0x{r:x}", maxlines=60)

# ---- B) the +0x64068 tail call ----
print("\n=== B) type-record tail region 0x2db1a0..0x2db480 ===")
dis(0x2DB1A0, 0x2E0, "tail call", maxlines=200)
