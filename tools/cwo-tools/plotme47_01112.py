#!/usr/bin/env python3
"""plotme47_01112.py - disasm the two stride-48 hot regions:
 0x7fe80..0x80c00 and 0x35cf00..0x35e900 (the latter adjacent to the
 structure decoration placer 0x34f000-0x359000)."""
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

def dis(rva, n, label, maxlines=2000):
    print(f"\n########## {label} rva=0x{rva:x}..0x{rva+n:x} ##########")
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
            toff = rva2off(tgt)
            if toff:
                s = data[toff:toff+40].split(b"\0")[0]
                if len(s) >= 3 and all(32 <= c < 127 for c in s):
                    note += f"   ; str {s.decode()!r}"
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")
        k += 1
        if k >= maxlines: print("  ..."); break

import sys
which = sys.argv[1] if len(sys.argv) > 1 else "both"
if which in ("a", "both"):
    dis(0x7FE80, 0x1400, "A) region 0x7fe80 (stride-48 cluster x9)")
if which in ("b", "both"):
    dis(0x35CF00, 0x1B00, "B) region 0x35cf00 (stride-48 cluster x12, near placer)")
