# G1a self-scan round 2: byte stores at +0x12/+0x13 don't exist as immediates
# anywhere, so widen: (a) SIB-indexed byte stores, (b) word/dword stores whose
# immediate places 4 at +0x12 and/or 1 at +0x13, in the two generator ranges.
import re
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

IMM = r"(0x[0-9a-f]+|-?\d+)"
# mem forms: [reg], [reg+reg], [reg+reg+disp], [reg+disp]
MEM = r"\[(\w+)(?: \+ (\w+))?(?: \+ (0x[0-9a-f]+))?\]"
RE = re.compile(r"^(byte|word|dword) ptr " + MEM + r", " + IMM + r"$")

RANGES = {"FUN_1804d3ab0": (0x1804D3AB0, 0x1804DC1D8),
          "FUN_1804a1ce0": (0x1804A1CE0, 0x1804B020C)}

for name, (lo, hi) in RANGES.items():
    out.append("=== %s [%#x..%#x)" % (name, lo, hi))
    ins = list(md.disasm(pe.get_data(lo - B, hi - lo), lo))
    out.append("  insns: %d" % len(ins))
    n = 0
    for x in ins:
        m = RE.match(x.op_str)
        if not m:
            continue
        size, r1, r2, d, im = m.groups()
        disp = int(d, 16) if d else 0
        imm = int(im, 16) if im.startswith("0x") else int(im)
        if not (0x08 <= disp <= 0x30):
            continue
        # decode the immediate per store size; check the byte at +0x12 / +0x13
        blob = imm.to_bytes(8, "little")
        b12 = blob[0x12 - disp] if 0 <= 0x12 - disp < len(blob) else None
        b13 = blob[0x13 - disp] if 0 <= 0x13 - disp < len(blob) else None
        sib = (" +" + r2) if r2 else ""
        flag = ""
        if b12 == 4:
            flag += " <<+0x12=4"
        if b13 == 1:
            flag += " <<+0x13=1"
        if flag or size != "byte":
            n += 1
            out.append("  %x  %-5s [%s%s + %#x]%s -> imm %#x%s"
                       % (x.address, size, r1, sib, disp, ", " + im, imm, flag))
    out.append("  reported: %d" % n)
    out.append("")

open(r"C:\Users\User\AppData\Local\Temp\opencode\g1a_scan3.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))