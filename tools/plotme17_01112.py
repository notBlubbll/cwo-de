#!/usr/bin/env python3
"""plotme17_01112.py - find the INLINE voxel store (full-tree canopy).
The writer 0x10E830 is confirmed a tile store and all its calls are
hooked+vetoes work (stubby trees) - yet FULL trees exist, so canopy
voxels are stored by a path that never calls 0x10E830. The 0x433xxx
builder showed callers DUPLICATE the writer's tile math inline; find
code that does the same math and then STORES directly:
 1. the writer's tail = the actual store shape (what to hunt for)
 2. scan .text: imul 0x90D20 -> within ~80 insns a store of the same
    shape, WITHOUT a call to 0x10E830 in between -> inline writers
 3. report function heads + context for manual review
"""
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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    if off is None:
        print(f"(bad range {rva_start:#x})")
        return
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# ---- 1. the writer tail: the actual store
dis(0x10E953, 0x10EA40, "writer 0x10E830 tail (the store)")

# ---- 2. DIRECT callers of the inner store 0x10E9A0 (bypass path!)
def callers(target):
    out = []
    for off in range(_trp, _trp + _trs - 5):
        if data[off] != 0xE8:
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == target:
            out.append(r)
    return out

inner = callers(0x10E9A0)
print(f"\ndirect callers of INNER STORE 0x10E9A0 ({len(inner)}):")
for c in inner:
    print(f"  {c:#x}")

# ---- 3. inline tile-claim duplicates (refcount ++ at tile+0x1c)
# writer bytes: 8d 51 01            lea edx,[rcx+1]
#               89 54 03 1c         mov [rax+rbx+0x1c],edx   (rm varies)
print("\ninline tile-claim sites (lea edx,[rcx+1] + store [..+0x1c] nearby):")
pat = bytes([0x8D, 0x51, 0x01])
i = _trp
hits = []
while True:
    i = data.find(pat, i, _trp + _trs)
    if i < 0:
        break
    win = data[i:i + 16]
    if b"\x1c" in win[4:10]:
        r = off2rva(i)
        if r:
            hits.append(r)
    i += 1
for h in hits:
    print(f"  {h:#x}")

# ---- 4. dump regions around direct inner callers
for c in inner[:6]:
    dis(max(c - 0xC0, 0x1000), c + 0x60, f"inner-store caller @ {c:#x}")

