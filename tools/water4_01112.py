#!/usr/bin/env python3
"""water4_01112.py - disassemble the sea-level decision clusters to find
the WATER fill rule (where does 'water at this column' come from).

Candidate clusters from water3:
  0x2c9-0x2ce  ~30 cmp-500/501 pairs   (before physics 0x2d5-0x2d8; swim?)
  0x42a-0x434  ~25 pairs               (render mesh? water sim?)
  0x47e-0x488  ~15 pairs               (map/minimap draw?)
  0x107cab/0x107cd8/0x107d06 + 0x10c068/0x10c260  (near the blender)
  0x448d8e/0x448df9                    (the six-sibling-calls function)
Goal: read the actual comparison logic and identify which sampler/constant
feeds the water surface.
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
md.detail = True

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip = ""
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_MEM and \
               op.mem.base == capstone.x86.X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                # annotate known constants
                tgtoff = rva2off(tgt)
                note = ""
                if tgtoff is not None:
                    try:
                        f = struct.unpack_from("<f", data, tgtoff)[0]
                        if abs(f) > 1e-6 and abs(f) < 1e7:
                            note = f" ({f:.4g})"
                    except Exception:
                        pass
                rip = f"   -> {tgt:#x}{note}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip}")

# pair sites in the pre-physics cluster
dis(0x2caf20, 0x2cb000, "0x2c9 cluster: 500/501 pair @ 0x2caf51/0x2caf93")
dis(0x2cc520, 0x2cc5d0, "0x2c9 cluster: pair @ 0x2cc539/0x2cc547")
# the 0x42 cluster pair
dis(0x42a6c0, 0x42a760, "0x42 cluster: pair @ 0x42a721")
# near-blender cluster
dis(0x107c80, 0x107d40, "near-blender: 500/500/500 @ 0x107cab/0x107cd8/0x107d06")
# the six-sibling-calls world-builder function (tail region)
dis(0x448d40, 0x448e30, "world-builder fn: 500 @ 0x448d8e + 500.0f ref @ 0x448df9")
