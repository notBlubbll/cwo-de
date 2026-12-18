#!/usr/bin/env python3
"""flatfix3_01112.py - verify the flatpatch v3 sig: the height stage's
(0x113630 / twin 0x4729B0) final-composition window.

The stage's ONE ret funnel ends with:
    vmovss  xmm1, dword ptr [rsp + 0x20]   ; the (recomputed) param
    vsubss  xmm1, xmm1, xmm2
    vmulss  xmm0, xmm1, xmm0
    vaddss  xmm0, xmm0, xmm2               ; <- final height in xmm0
    vmovaps xmm6, xmmword ptr [rsp + 0xB0] ; restore block
v3 replaces the 18 bytes (vmovss..vaddss) with:
    mov eax, imm32            ; the constant's float bits
    vmovd xmm0, eax           ; 6E = from GPR (7E is the WRONG direction -
                              ; that encoding slip is why v2 fed 0.5 into
                              ; the stage and produced the z=0 floor)
    nop x9
"""
import struct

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

def dump(rva, n, label):
    off = rva2off(rva)
    b = data[off:off+n]
    print(f"{label} @ {rva:#x}: {b.hex()}")
    return b

# candidate sig: 18 bytes = vmovss xmm1,[rsp+0x20] + vsubss + vmulss + vaddss
a = dump(0x114153, 18, "MAIN final-compose window")
b = dump(0x4734D2, 18, "TWIN final-compose window")
print("identical:", a == b)

# scan .text for the sig
sig = a
hits, i = [], 0
while True:
    i = data.find(sig, i)
    if i < 0:
        break
    r = off2rva(i)
    if r is not None and _tva <= r < _tva + _trs:
        hits.append(r)
    i += 1
print(f"18-byte sig hits: {[hex(h) for h in hits]}")

# rep preview for height 700.0 (bits 0x440F << check)
import ctypes
bits = struct.unpack("<I", struct.pack("<f", 700.0))[0]
rep = bytes([0xB8]) + struct.pack("<I", bits) + bytes([0xC5, 0xF9, 0x6E, 0xC0]) + b"\x90" * 9
print(f"rep ({len(rep)} bytes) for h=700.0: {rep.hex()}")
assert len(rep) == 18

# sanity: disassemble the rep with capstone to prove the encoding
import capstone
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
for ins in md.disasm(rep, 0x114153):
    print(f"  rep insn: {ins.mnemonic} {ins.op_str}")
