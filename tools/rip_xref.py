"""RIP-relative xref scan: find every instruction in the image whose rip-relative
operand targets the given VA(s) - the ctors/uses of a vtable, statically.
Handles lea/mov/add/and... any opcode with a disp32 relative to the next instr.
Also handles absolute 8/4-byte pointers in data. Usage: rip_xref.py <hexva> [...]
"""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
BASE = 0x180000000

e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
opt_size = struct.unpack_from("<H", data, e_lfanew + 20)[0]
num_sections = struct.unpack_from("<H", data, e_lfanew + 6)[0]
sec_off = e_lfanew + 24 + opt_size
sections = []
for i in range(num_sections):
    o = sec_off + i * 40
    name = data[o:o + 8].rstrip(b"\0").decode()
    vsize, va, rawsize, rawoff = struct.unpack_from("<IIII", data, o + 8)
    sections.append((name, va, vsize, rawsize, rawoff))


def file_to_va(off):
    for name, sva, vsize, rawsize, rawoff in sections:
        if rawoff <= off < rawoff + rawsize:
            return BASE + sva + (off - rawoff)
    return None


targets = [int(a, 16) for a in sys.argv[1:]]
tset = set(targets)

# 1) absolute 8-byte pointers in any data section
for name, sva, vsize, rawsize, rawoff in sections:
    if name == ".text":
        continue
    for off in range(rawoff, rawoff + rawsize - 8, 8):
        q = struct.unpack_from("<Q", data, off)[0]
        if q in tset:
            print("PTR  in %-8s at %x  -> %x" % (name, file_to_va(off), q))

# 2) rip-relative disp32 in the code: [REX][opcode][modrm mod=00 rm=101][disp32]
#    -> exactly 7 bytes, target = va(off+7) + disp. No opcode filter (over-generate,
#    manually verify hits).
print("sections: " + ", ".join("%s@%x+%x" % (s[0], BASE + s[1], s[2]) for s in sections))
text = next(s for s in sections if s[0] == ".text")
tlo, thi = text[4], text[4] + text[3]
hits = 0
for off in range(tlo, thi - 7):
    b0 = data[off]
    if b0 != 0x48 and b0 != 0x4C:
        continue
    b2 = data[off + 2]
    if (b2 & 0xC7) != 0x05:
        continue
    disp = struct.unpack_from("<i", data, off + 3)[0]
    va_here = file_to_va(off)
    tgt = va_here + 7 + disp
    if tgt in tset:
        print("RIP  at %x  (op %02x %02x, disp %+#x)  -> %x" % (va_here, b1 if False else data[off + 1], b2, disp, tgt))
        hits += 1
print("rip hits: %d" % hits)
