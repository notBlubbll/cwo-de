import struct
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

P = r"C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe"
d = open(P, "rb").read()
pe = struct.unpack_from("<I", d, 0x3C)[0]
machine, nsec, _, _, _, optsize, _ = struct.unpack_from("<HHIIIHH", d, pe + 4)
image_base = struct.unpack_from("<Q", d, pe + 4 + 24)[0]
sec = pe + 4 + 20 + optsize
secs = []
for i in range(nsec):
    name = d[sec + i * 40:sec + i * 40 + 8].rstrip(b"\x00").decode("latin1", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, sec + i * 40 + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))


def va_to_off(va):
    rva = va - image_base
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


md = Cs(CS_ARCH_X86, CS_MODE_64)
for label, start, length in (("serializer A", 0x3f80000099c1c0, 0x180),
                             ("serializer B", 0x3f80000099bd00, 0x120)):
    o = va_to_off(start)
    print(f"===== {label}  VA 0x{start:x} (file 0x{o:x}) =====")
    for i in md.disasm(d[o:o + length], start):
        op = i.op_str
        note = ""
        if "rip" in op:
            try:
                disp = int(op.split("rip + ")[1].rstrip("]"), 16)
                tgt = i.address + i.size + disp
                c = d[va_to_off(tgt):va_to_off(tgt) + 24]
                txt = "".join(chr(x) if 32 <= x < 127 else "." for x in c)
                note = f"   -> \"{txt}\""
            except Exception:
                pass
        print(f"  0x{i.address:x}  {i.mnemonic:7s} {op}{note}")
