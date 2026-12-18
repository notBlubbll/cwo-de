#!/usr/bin/env python3
"""mysterytabs01112.py - dump the .rdata sources of the noise structure and
disassemble a minimap-family consumer (0x479xxx) to see which tables the
minimap noise actually reads."""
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
            d = rva - vaddr
            if d < rsz:
                return rptr + d, name
    return None, None

def dump(rva, n, label):
    off, sec = rva2off(rva)
    chunk = data[off:off+n]
    print(f"--- {label}: rva {rva:#x} ({sec}) {n} B ---")
    for i in range(0, n, 32):
        print(f"  +{i:#05x}  {chunk[i:i+32].hex()}")
    # interpret as doubles / u32s
    if n >= 32:
        dbl = struct.unpack_from("<4d", chunk, 0)
        print(f"  as doubles[0..3]: {dbl}")
        u32 = struct.unpack_from("<8I", chunk, 0)
        print(f"  as u32[0..7]: {[hex(x) for x in u32]}")

dump(0x4D0B38, 0x120, "TAB0 +0x000 source (0x120B)")
dump(0x4D0C58, 0x100, "TAB120 +0x120 source (first 0x100 of 0x400B)")
dump(0x49EF80, 32, "PARAMS +0xA20 source (32B)")

# disassemble around the minimap-family lea sites 0x479025 (base) / 0x4790FA (+0x120)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
def dis(rva_start, rva_end):
    off, _ = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== disasm {rva_start:#x}..{rva_end:#x} ===")
    for ins in md.disasm(code, rva_start):
        line = f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}"
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                line += f"   ; -> {tgt:#x}"
        print(line)

dis(0x479000, 0x479150)
dis(0x479280, 0x479360)
