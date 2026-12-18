#!/usr/bin/env python3
"""plotme11_01112.py - does ANY of the 28 callers of the voxel writer
0x10E830 read rax after the call? (veto safety: if none do, returning
anything on a vetoed write is safe) + the writer's ret instructions."""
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

SITES = [0xe2c77, 0xe6571, 0xed02f, 0xedb8e, 0xf87e2, 0xf886a, 0xf88fe,
         0xfbea5, 0x10d259, 0x156e08, 0x2d5c5b, 0x2d7049, 0x2d8316,
         0x429c67, 0x42e212, 0x432c63, 0x433f04, 0x4776ea, 0x477796,
         0x4777db, 0x4780e0, 0x478126, 0x4782ae, 0x478555, 0x47861f,
         0x478c4c, 0x478d0d, 0x47e713]

print("=== post-call rax reads (first 4 insns after each call) ===")
for s in SITES:
    off = rva2off(s + 5)
    reads = []
    n = 0
    for ins in md.disasm(data[off:off + 48], s + 5):
        n += 1
        # any mention of rax/eax/al as SOURCE (op read) except as dest
        txt = ins.op_str
        if ins.mnemonic not in ("mov", "and", "or", "add", "sub", "cmp", "test",
                                "lea", "movzx", "movsx", "sete", "cmov"):
            if "rax" in txt or "eax" in txt:
                reads.append(f"{ins.mnemonic} {txt}")
        else:
            # crude: if eax appears NOT as the first (dest) operand token
            parts = txt.split(", ")
            src = ", ".join(parts[1:]) if len(parts) > 1 else ""
            if ("rax" in src.split("[")[0] or " eax" in " " + src or
                src.strip().startswith("eax") or src.strip().startswith("rax")):
                reads.append(f"{ins.mnemonic} {txt}")
        if n >= 4:
            break
    tag = " <-- READS RAX" if reads else ""
    print(f"site {s:#x}:{tag}")
    for r in reads:
        print(f"    {r}")

print("\n=== writer ret instructions (0x10E830..+0xA00) ===")
off = rva2off(0x10E830)
code = data[off:off + 0xA00]
prev = []
for ins in md.disasm(code, 0x10E830):
    if ins.mnemonic == "ret":
        print(f"  ret @ {ins.address:#x}; prev: " + " | ".join(prev[-3:]))
    prev.append(f"{ins.mnemonic} {ins.op_str}")
