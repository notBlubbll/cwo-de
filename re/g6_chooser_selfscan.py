# G6 chooseLinkEnd family (primary session, 2026-12-06): enumerate the tagged targets
# from the linkPath table @0x510274, verify each via .pdata, disassemble, and list every
# rip-relative DAT target + notable immediate so the corridor geometry's constants are
# attributable. ASCII-only output.
import re
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

sec = [s for s in pe.sections if s.Name.startswith(b".pdata")][0]
raw = pe.get_data(sec.VirtualAddress, sec.Misc_VirtualSize)
ranges = {}
for off in range(0, len(raw) - 11, 12):
    b, e = struct.unpack_from("<II", raw, off)
    if b < e:
        ranges[b] = e

tab = struct.unpack("<64I", pe.get_data(0x510274, 0x100))
tagged = sorted({(v & 0x7FFFFFFF) for v in tab
                 if (v & 0xFF000000) == 0x80000000 and 0x1B3000 <= (v & 0x7FFFFFFF) < 0x1B5000})
out.append("=== tagged .text targets in linkPath table @0x510274 ===")
out.append("  " + ", ".join("FUN_%x" % t for t in tagged))
out.append("")
for t in tagged + [0x1B3930, 0x1B3950, 0x1B39A0, 0x1B39F0]:
    if t in ranges:
        out.append("FUN_%x  pdata range .. FUN_%x  (size %#x)" % (t, ranges[t], ranges[t] - t))
    else:
        out.append("FUN_%x  NOT a .pdata function" % t)
out.append("")

def dump(rva, n=0x160):
    out.append("=== FUN_%x (first %#x bytes) ===" % (rva, n))
    seen_targets = set()
    for x in md.disasm(pe.get_data(rva, n), B + rva):
        tgt = ""
        m = re.search(r"rip ([+-]) (0x[0-9a-fA-F]+)", x.op_str)
        if m:
            d = int(m.group(2), 16) * (-1 if m.group(1) == "-" else 1)
            t = x.address + x.size + d
            tgt = "   ; -> %#x" % t
            seen_targets.add(t - B)
        out.append("  %#010x  %-8s %s%s" % (x.address, x.mnemonic, x.op_str, tgt))
        if x.mnemonic == "ret":
            break
    rips = sorted(seen_targets)
    if rips:
        out.append("  rip targets (RVAs): " + ", ".join("%#x" % r for r in rips))
    out.append("")

for t in tagged:
    dump(t)

open(r"C:\Users\User\AppData\Local\Temp\opencode\g6_chooser.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))