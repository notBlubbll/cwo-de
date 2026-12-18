#!/usr/bin/env python3
"""plotme7_01112.py - for every call site of the structure query 0x114930
and the feature query 0x2D8EE0: what does the caller read right after the
call (out offsets, xmm0)? -> defines exactly what the wrappers must zero."""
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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

SITES_114930 = [0xeba82, 0xebec7, 0xec919, 0xec9cc, 0xeca80, 0xecd5e,
                0xed3f9, 0xed4dd, 0xed5bd, 0xed8b4, 0x2d7431, 0x2d74b5,
                0x476ccf, 0x476e51, 0x47711e, 0x47bb22]
SITES_2D8EE0 = [0x2d74df, 0x476e9c, 0x477169]

def after(site, n=9, span=70):
    off = rva2off(site + 5)
    out = []
    cnt = 0
    for ins in md.disasm(data[off:off+span], site + 5):
        out.append(f"    {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")
        cnt += 1
        if cnt >= n:
            break
    return out

print("=== post-call reads: structure query 0x114930 ===")
for s in SITES_114930:
    print(f"-- site {s:#x}")
    for line in after(s):
        print(line)

print("\n=== post-call reads: feature query 0x2D8EE0 ===")
for s in SITES_2D8EE0:
    print(f"-- site {s:#x}")
    for line in after(s):
        print(line)
