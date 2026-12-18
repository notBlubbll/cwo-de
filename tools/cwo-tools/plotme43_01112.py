#!/usr/bin/env python3
"""plotme43_01112.py - map the emissive/point-light manager:
 disasm around the source_emissive/queued_emissive xref (0x1253xx) and
 the alive=/finite= xref (0x126exx). Find function starts, structure
 strides, and the list head/globals they touch."""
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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = False

def func_start(rva, back=0x3000):
    """scan back for the int3/nop padding run that separates MSVC release
    functions; the function starts right after the run."""
    off = rva2off(rva)
    lo = max(0, off - back)
    i = off
    while i > lo + 4:
        if data[i] != 0xCC and data[i-1] == 0xCC:
            j = i - 1
            while j > lo and data[j] == 0xCC:
                j -= 1
            if (i - 1 - j) >= 4:
                return off2rva(i)
            i = j
        else:
            i -= 1
    return None

def dis(rva, n, label, maxlines=500):
    print(f"\n=== {label} rva=0x{rva:x} ===")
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

for anchor, label in [(0x125328, "source_emissive fn region"),
                      (0x126e2c, "alive/finite fn region")]:
    fs = func_start(anchor)
    print(f"\n########## {label}: anchor 0x{anchor:x}, func start ~{hex(fs) if fs else '??'}")
    if fs:
        dis(fs, 0x700, f"{label} full function")

# also the neighbors: 0x12a489 (finite= second xref)
fs = func_start(0x12a489)
print(f"\n########## 0x12a489 (finite= #2): func start ~{hex(fs) if fs else '??'}")
if fs:
    dis(fs, 0x500, "finite2 fn", maxlines=220)
