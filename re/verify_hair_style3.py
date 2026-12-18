# Independent spot-check of cwo-cgen-hair-style3-tails-2026-12-04.md.
# (a) the cited instruction windows, (b) the load-bearing claim that ONLY style 3
#     reaches tail A / tail B / the rejoin, reproduced with an independent
#     whole-.text branch scan (E8/E9/0F 8x/EB/7x), not the agent's script.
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

win("style-3 selector (%3==0 test, w/d gates)", 0x1803c60cb, 0x1803c613e)
win("tail A gate (p8<0 -> B)", 0x1803c7166, 0x1803c7175)
win("tail A x loop exit", 0x1803c71d0, 0x1803c71f5)
win("tail A inner z loop", 0x1803c7202, 0x1803c7220)
win("tail A length roll + colour call", 0x1803c7440, 0x1803c7495)
win("tail B entry slots", 0x1803c779f, 0x1803c77c0)
win("tail B y loop", 0x1803c77fe, 0x1803c7828)
win("tail B length roll + colour call", 0x1803c7942, 0x1803c79a8)
win("style-3 -> strand gate with dl forced 1", 0x1803c7772, 0x1803c7795)
win("strand gate (test dl,1 / p8 >= -p9)", 0x1803c82f1, 0x1803c8308)

# ---- independent whole-.text branch scan ----
text = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".text"][0]
TB = B + text.VirtualAddress
raw = text.get_data()
TARGETS = {0x1803c7166: "TAIL_A", 0x1803c779f: "TAIL_B", 0x1803c611e: "REJOIN",
           0x1803c8364: "STRAND", 0x1803c7bbf: "EXTRA_LOOP", 0x1803c7701: "DEFAULT",
           0x1803c7739: "NEG_EXIT"}
hits = {k: [] for k in TARGETS}
i = 0
n = len(raw) - 5
while i < n:
    op = raw[i]
    tgt = None
    if op in (0xE8, 0xE9):
        tgt = TB + i + 5 + struct.unpack_from("<i", raw, i + 1)[0]
    elif op == 0xEB:
        tgt = TB + i + 2 + struct.unpack_from("<b", raw, i + 1)[0]
    elif op == 0x0F and 0x80 <= raw[i + 1] <= 0x8F:
        tgt = TB + i + 6 + struct.unpack_from("<i", raw, i + 2)[0]
    elif 0x70 <= op <= 0x7F:
        tgt = TB + i + 2 + struct.unpack_from("<b", raw, i + 1)[0]
    if tgt in hits:
        hits[tgt].append((TB + i, hex(op)))
    i += 1
out.append("=== independent whole-.text direct-branch scan ===")
for k, v in hits.items():
    srcs = ", ".join("%#x(%s)" % (a, o) for a, o in v)
    out.append("  %-12s %-16s <- %s" % (TARGETS[k], hex(k), srcs or "NONE"))

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_hair_style3.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))