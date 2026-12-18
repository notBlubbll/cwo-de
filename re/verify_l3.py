# Lead verification of the L3 skill-presentation report (2026-12-06):
# 1) membership jt @0x18050C12C = binary split (two targets only)?
# 2) be90 dispatcher gate @0x18016B998 + table base 0x18050BE90?
# 3) rate-divisor switch @0x18016CEE7, index = id-0x1F, guard 0x1F..0x64?
# 4) the three mode->skill anchor sites (0xA4@0x37BA8B, 0x57@0x391500, 0xB3@0x392E59)?
import re
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

def show(tag, rva, n):
    out.append("")
    out.append("=== %s ===" % tag)
    for x in md.disasm(pe.get_data(rva, n), B + rva):
        t = ""
        m = re.search(r"rip ([+-]) (0x[0-9a-fA-F]+)", x.op_str)
        if m:
            d = int(m.group(2), 16) * (-1 if m.group(1) == "-" else 1)
            t = "   ; -> %#x" % (x.address + x.size + d)
        out.append("  %#010x  %-8s %s%s" % (x.address, x.mnemonic, x.op_str, t))

# 1) membership dispatch window
show("membership dispatch 0x18016CA43", 0x16CA43, 0x30)
base = 0x50C12C
targets = {}
for i in range(0xB1):
    t = base + struct.unpack("<I", pe.get_data(base + i * 4, 4))[0]
    targets.setdefault(t, []).append(i + 1)
out.append("membership jt: %d distinct targets over ids 1..0xB1:" % len(targets))
for t in sorted(targets):
    out.append("  -> %#x : %d ids" % (t, len(targets[t])))

# 2) be90 gate window
show("be90 dispatcher gate 0x18016B998", 0x16B998, 0x28)
b90 = 0x50BE90
tset = {}
for i in range(0xA7):
    t = b90 + struct.unpack("<I", pe.get_data(b90 + i * 4, 4))[0]
    tset.setdefault(t, []).append(i + 8)
out.append("be90 jt: %d distinct blocks over ids 8..0xAE" % len(tset))

# 3) rate switch window
show("rate switch 0x18016CEE7", 0x16CEE7, 0x80)

# 4) mode-writer anchor sites
for rva in (0x37BA8B, 0x391500, 0x392E59):
    raw = pe.get_data(rva, 12)
    out.append("")
    out.append("mode-writer bytes at %#x: %s" % (B + rva, raw.hex()))
    for x in md.disasm(raw, B + rva):
        out.append("  %#010x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
        break

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_l3.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))