#!/usr/bin/env python3
"""plotme44_01112.py - focused windows around the emissive log xrefs:
 0x125328 (source_emissive=), 0x12537c (queued_emissive=),
 0x126e2c (alive=), 0x126eeb (finite=), 0x12a489 (finite= #2).
 The logged values reveal the light-manager state globals."""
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

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

def dis(rva, n, label, maxlines=400):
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
        m = re.match(r"^lea \w+, \[rip \+ (0x[0-9a-f]+)\]$", f"{ins.mnemonic} {ins.op_str}")
        if m:
            tgt = ins.address + ins.size + int(m.group(1), 16)
            # if target is a string in .rdata, show it
            toff = rva2off(tgt)
            if toff:
                raw = data[toff:toff+48]
                s = raw.split(b"\0")[0]
                if len(s) >= 3 and all(32 <= c < 127 for c in s):
                    note += f"   ; str {s.decode()!r}"
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")
        k += 1
        if k >= maxlines: print("  ..."); break

dis(0x125200, 0x300, "source/queued_emissive window", 220)
dis(0x126d80, 0x260, "alive/finite window", 200)
dis(0x12a3c0, 0x200, "finite #2 window", 160)
