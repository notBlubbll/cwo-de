#!/usr/bin/env python3
"""plotme10_01112.py - 0x10E830 (voxel writer) head + ret: the return-value
contract (safe veto needs to know what rax means at the 28 call sites)."""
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

# head
off = rva2off(0x10E830)
print("=== 0x10E830 head ===")
for ins in md.disasm(data[off:off + 0xC0], 0x10E830):
    print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}")

# find the ret(s): scan forward for ret instructions and print context
print("\n=== ret sites (context -12..+1) ===")
i = off
end = off + 0x600
last = None
for ins in md.disasm(data[off:0x600 + (end - off)], 0x10E830):
    if ins.mnemonic in ("ret",):
        print(f"  ret @ {ins.address:#x}")
        last = ins.address
    if ins.address > 0x10E830 + 0x600:
        break
print(f"(scanned 0x10E830..0x{0x10E830 + 0x600:x})")
