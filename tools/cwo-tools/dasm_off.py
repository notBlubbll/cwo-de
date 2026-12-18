"""Disassemble the launcher at a FILE OFFSET, resolving rip-relative targets to strings."""
import struct, sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

P = r"C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe"
d = open(P, "rb").read()
pe = struct.unpack_from("<I", d, 0x3C)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
optsize = struct.unpack_from("<H", d, pe + 20)[0]
image_base = struct.unpack_from("<Q", d, pe + 24 + 24)[0]
sec = pe + 4 + 20 + optsize
secs = []
for i in range(nsec):
    name = d[sec + i * 40:sec + i * 40 + 8].rstrip(b"\x00").decode("latin1", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, sec + i * 40 + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))


def off_to_va(off):
    for name, va, vs, ra, rs in secs:
        if ra <= off < ra + rs:
            return image_base + va + (off - ra)
    return None


def va_to_off(va):
    rva = va - image_base
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


start = int(sys.argv[1], 16)
length = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x140
va0 = off_to_va(start)
print(f"file 0x{start:x} -> VA 0x{va0:x}  (image_base 0x{image_base:x})")
md = Cs(CS_ARCH_X86, CS_MODE_64)
for i in md.disasm(d[start:start + length], va0):
    op = i.op_str
    note = ""
    if "rip" in op:
        try:
            disp = int(op.split("rip + ")[1].rstrip("]"), 16)
            tgt = i.address + i.size + disp
            o = va_to_off(tgt)
            if o is not None:
                raw = d[o:o + 28]
                txt = "".join(chr(x) if 32 <= x < 127 else "." for x in raw)
                note = f'   -> "{txt}"'
        except Exception:
            pass
    print(f"0x{i.address:x}  {i.mnemonic:7s} {op}{note}")
