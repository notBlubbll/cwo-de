# Follow-up verification (2026-12-06): brow expression branch window + .pdata containment
# for the 8 direct E8 callers of FUN_1803cb370. Corrects the agent's "exactly two call
# sites, 0x1803d47ee / 0x1803d4963" claim. ASCII-only output.
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
out = []

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
for start in (0x3CCBE0, 0x3CCBE9):
    out.append("")
    out.append("=== brow window from %#x (skipdata on) ===" % (B + start))
    for x in md.disasm(pe.get_data(start, 0x48), B + start):
        out.append("  %#010x  %-8s %s" % (x.address, x.mnemonic, x.op_str))

sec = [s for s in pe.sections if s.Name.startswith(b".pdata")][0]
raw = pe.get_data(sec.VirtualAddress, sec.Misc_VirtualSize)
ranges = []
for off in range(0, len(raw) - 11, 12):
    b, e = struct.unpack_from("<II", raw, off)
    if b < e:
        ranges.append((B + b, B + e))

sites = [0x1803ca92c, 0x1803ca96f, 0x1803d47ee, 0x1803d4843,
         0x1803f2ac9, 0x1803f2aef, 0x1804033a1, 0x1804033d7]
out.append("")
out.append("=== containing function per call site (.pdata triples) ===")
for s in sites:
    hit = [r for r in ranges if r[0] <= s < r[1]]
    if hit:
        out.append("  %#x  in  FUN_%x .. FUN_%x" % (s, hit[0][0] - B, hit[0][1] - B))
    else:
        out.append("  %#x  NO RANGE" % s)

out.append("")
u = [r for r in ranges if r[0] == B + 0x3CDCB0]
out.append("FUN_1803cdcb0 extent: %s" % (("FUN_%x .. FUN_%x" % (u[0][0] - B, u[0][1] - B)) if u else "not a .pdata function"))

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_eyes_brow2.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))