# poses_scan19.py — context + target grouping for the two FUN_180387880 switches.
import struct, pefile
from collections import defaultdict
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
md = Cs(CS_ARCH_X86, CS_MODE_64)

def dump(va, n):
    off = va - TEXT_VA
    for ins in md.disasm(TEXT[off:off + n], va):
        print("  %#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))

print("== switch A @ 0x18038a560 ==")
dump(0x18038a540, 90)
print("\n== switch B @ 0x18038c610 ==")
dump(0x18038c600, 90)

def group(jt, nent, bias):
    raw = pe.get_data(jt - BASE, nent * 4)
    g = defaultdict(list)
    for i in range(nent):
        d = struct.unpack_from("<i", raw, i * 4)[0]
        g[jt + d].append(i + bias)
    return g

def preview(va):
    out = []
    for ins in md.disasm(TEXT[va - TEXT_VA:va - TEXT_VA + 48], va):
        out.append("%s %s" % (ins.mnemonic, ins.op_str))
        if len(out) >= 6 or ins.mnemonic in ("jmp", "ret"):
            break
    return " | ".join(out)

for label, jt, nent, bias in (("A 0x528d6c", 0x180528d6c, 0x27, 0),
                              ("B 0x528e08", 0x180528e08, 0x4c, 0)):
    g = group(jt, nent, bias)
    print("\n#### %s : %d distinct targets" % (label, len(g)))
    for t in sorted(g, key=lambda x: -len(g[x])):
        ids = g[t]
        head = ",".join(str(x) for x in ids[:10])
        print("  [%2d] %-24s %#x  %s" % (len(ids), head + (".." if len(ids) > 10 else ""), t, preview(t)[:150]))
