#!/usr/bin/env python3
"""flatbug01112.py - disassemble the flatpatch fallback call sites + callees
of cubeworld-avx2.dll (854fba2e) to find the return-value convention that the
'call -> mov eax, imm32' replacement breaks (height=-nan, infinite Loading).

Sites (live session 02:25/02:26, speedhack.log):
  fallback A sig @ rva 0x10CC3A, E8 at sig+19 = 0x10CC4D, rel32 -> 0x113630
  fallback B sig @ rva 0x45DCD9, E8 at sig+19 = 0x45DCEC, rel32 -> 0x4629B0
  main blend tail @ 0x10CBEF, second blend tail @ 0x45DC8E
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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = False

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")

# fallback A: the call site + 40 bytes after the call
dis(0x10CC3A, 0x10CC90, "fallback A site (call at +0x13)")
# fallback B: same
dis(0x45DCD9, 0x45DD30, "fallback B site (call at +0x13)")
# callee A tail: how does 0x113630 end (return reg)?
dis(0x113630, 0x113660, "callee A head 0x113630")
dis(0x113690, 0x1136C0, "callee A mid/tail 0x113690")
# callee B head
dis(0x4629B0, 0x4629E0, "callee B head 0x4629B0")
