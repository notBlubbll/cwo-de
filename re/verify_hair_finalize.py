# Independent spot-checks for two agent reports, all from the 0.2.5 file:
#  A. hair-style1-2: count formula, the two %3 curve tables, style-2 interior y row,
#     female/male cursor tables, xref count for the "no fifth style" question is old.
#  B. finalize-thunks: 0x180466232 / 0x180451B42 are epilogue/NOP bytes (0 direct xrefs);
#     the real 19-byte shuffles jmp to FUN_180466240 / FUN_180451b50; finalizer radius store.
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

def rd(va, n):
    return pe.get_data(va - B, n)

def win(name, a, z):
    out.append("=== %s  [%#x..%#x) ===" % (name, a, z))
    for x in md.disasm(rd(a, z - a), a):
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
    out.append("")

out.append("=== constants ===")
for va in (0x1804fb3c0, 0x1804fb290, 0x1804fb6e8):
    out.append("  %#x = %r" % (va, struct.unpack("<f", rd(va, 4))[0]))
mt = struct.unpack("<5i", rd(0x18052e6b0, 20))
out.append("  0x18052e6b0 male style table = %s" % (mt,))

out.append("")
# ---- A. hair style 1 / 2 ----
win("style-1 column count derivation", 0x1803c5869, 0x1803c58b0)
win("style-1 divisor (w*0.5 + bias - 1)", 0x1803c598a, 0x1803c59b5)
win("style-1 low curve modes", 0x1803c5a35, 0x1803c5a80)
win("style-1 high curve modes", 0x1803c5a5f, 0x1803c5a9d)
win("style-1 trunc + bump", 0x1803c5a9d, 0x1803c5ae0)
win("style-2 endpoints + t divisor", 0x1803c6560, 0x1803c6590)
win("style-2 lerp body", 0x1803c65a5, 0x1803c6620)
win("style-2 edge y walker", 0x1803c6629, 0x1803c6650)
win("style-2 interior y walker", 0x1803c6720, 0x1803c6755)
win("style-2 exit row x range", 0x1803c7072, 0x1803c70e5)
win("female/male style-table load", 0x1803c46e6, 0x1803c4730)
win("cursor slot write #1 (seed+2 / +3 / +10)", 0x1803c4c12, 0x1803c4ca8)
win("cursor slot store + bun add", 0x1803c50b0, 0x1803c50cb)
win("style-body cursor + dispatch", 0x1803c5482, 0x1803c5510)
win("dispatch r11 selection", 0x1803c5772, 0x1803c57e0)

# ---- B. finalize + thunks ----
win("torso shuffle 0x180146660 (19 bytes)", 0x180146660, 0x180146673)
win("foot shuffle 0x1801466f0 (19 bytes)", 0x1801466f0, 0x180146703)
win("FUN_180466240 wrapper", 0x180466240, 0x18046625c)
win("FUN_1804661e0 tail (jmp) + NOP", 0x180466220, 0x180466240)
win("hand painter epilogue around 0x180451B42", 0x180451b33, 0x180451b50)
win("FUN_180451b50 foot painter intake", 0x180451b50, 0x180451b6a)
win("finalizer radius epilogue", 0x1803a8583, 0x1803a85b0)
win("finalizer prologue", 0x1803a62f6, 0x1803a6332)

# ---- xref scan: direct E8/E9 rel32 across .text ----
text = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".text"][0]
TB = pe.OPTIONAL_HEADER.ImageBase + text.VirtualAddress
raw = text.get_data()
targets = {0x180466232: "0x180466232", 0x180451B42: "0x180451B42",
           0x180466240: "FUN_180466240", 0x180451b50: "FUN_180451b50",
           0x1803a62b0: "FUN_1803a62b0", 0x180146660: "torso shuffle 1",
           0x1801466f0: "foot shuffle 1"}
counts = {k: 0 for k in targets}
for i in range(len(raw) - 5):
    op = raw[i]
    if op not in (0xE8, 0xE9):
        continue
    rel = struct.unpack_from("<i", raw, i + 1)[0]
    tgt = TB + i + 5 + rel
    if tgt in counts:
        counts[tgt] += 1
out.append("=== direct E8/E9 rel32 xref counts (whole .text) ===")
for k, v in counts.items():
    out.append("  %-24s %d" % (targets[k], v))
out.append("")
out.append("=== .pdata extents ===")
pd = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".pdata"][0]
PD = pe.get_data(pd.VirtualAddress, pd.Misc_VirtualSize)
recs = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<<III"[:0] + "III", PD, i) if False else struct.unpack_from("<III", PD, i)
    if b:
        recs.append((B + b, B + e))
for t in (0x1803a62b0, 0x180466232, 0x180466240, 0x180451B42, 0x180451b50, 0x180146660, 0x1801466f0):
    own = [o for o in recs if o[0] <= t < o[1]]
    out.append("  %#x -> %s" % (t, ["%#x-%#x" % o for o in own] or "NONE (leaf thunk)"))

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_hair_finalize.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))