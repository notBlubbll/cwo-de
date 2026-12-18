# G1a self-scan, corrected: capstone op_str has no mnemonic; scan every .pdata
# function range for byte stores of 4 -> +0x12, 1 -> +0x13, and any store to +0x1c.
import re
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

IMM = r"(0x[0-9a-f]+|-?\d+)"
RE = re.compile(r"^byte ptr \[(\w+) \+ (" + r"(0x[0-9a-f]+)" + r")\], " + IMM + r"$")

pd = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".pdata"][0]
_sz = getattr(pd, "Misc_VirtualSize", 0) or pd.SizeOfRawData
PD = pe.get_data(pd.VirtualAddress, _sz)
recs = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<III", PD, i)
    if b:
        recs.append((B + b, B + e))
out.append("pdata records: %d" % len(recs))

hits12, hits13, hits1c = [], [], []
for lo, hi in recs:
    if hi - lo > 0x20000:
        continue
    try:
        code = pe.get_data(lo - B, hi - lo)
    except Exception:
        continue
    for x in md.disasm(code, lo):
        m = RE.match(x.op_str)
        if not m:
            continue
        disp = int(m.group(2), 16)
        imm = int(m.group(3), 16) if m.group(3).startswith("0x") else int(m.group(3))
        if disp == 0x12 and imm == 4:
            hits12.append((x.address, x.op_str))
        elif disp == 0x13 and imm == 1:
            hits13.append((x.address, x.op_str))
        elif disp == 0x1C:
            hits1c.append((x.address, x.op_str))

def show(title, hits):
    out.append("")
    out.append("=== %s : %d hit(s)" % (title, len(hits)))
    for a, o in hits[:40]:
        out.append("  %#x  %s" % (a, o))

show("store byte [reg+0x12], 4", hits12)
show("store byte [reg+0x13], 1", hits13)
show("store byte [reg+0x1c], imm", hits1c)

open(r"C:\Users\User\AppData\Local\Temp\opencode\g1a_scan2.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))