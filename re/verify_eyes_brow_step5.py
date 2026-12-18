# Lead re-verification of the step-5 eyes/brow agent's cited evidence (2026-12-06).
# Independent of that agent's own scans: re-reads the pinned DLL and checks every
# load-bearing citation from its completion report. ASCII-only output (cp1252 console).
import re
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []
fails = []

def win(rva, n):
    return list(md.disasm(pe.get_data(rva, n), B + rva))

def show(tag, rva, n):
    out.append("")
    out.append("=== %s @ %#x (len %#x) ===" % (tag, B + rva, n))
    for x in win(rva, n):
        tgt = ""
        m = re.search(r"rip ([+-]) (0x[0-9a-fA-F]+)", x.op_str)
        if m:
            d = int(m.group(2), 16) * (-1 if m.group(1) == "-" else 1)
            tgt = "   ; -> %#x" % (x.address + x.size + d)
        out.append("  %#010x  %-8s %s%s" % (x.address, x.mnemonic, x.op_str, tgt))

def const(rva, expect=None):
    f = struct.unpack("<f", pe.get_data(rva, 4))[0]
    v = "" if expect is None else ("  OK" if abs(f - expect) < 1e-6 else "  MISMATCH expect %s" % expect)
    if "MISMATCH" in v:
        fails.append("const %#x" % (B + rva))
    out.append("const %#x = %.6f%s" % (B + rva, f, v))

# 1) eyes painter dispatch windows (cited: 0x1803cb389 / 0x1803cb391 / 0x1803cb547 /
#    0x1803cb57e / 0x1803cb592; re-tone sites 0x1803cb4ca / 0x1803cb4d6 / 0x1803cb503 / 0x1803cb510)
show("eyes entry 0x1803cb370", 0x3CB370, 0x60)
show("eyes param_8 0x1803cb540", 0x3CB540, 0x70)
show("eyes param_7==1 0x1803cb473", 0x3CB473, 0xD4)

# 2) brow expression branch (cited 0x1803ccbe9 cmp sil,3 / je 0x1803ccc64; 0x1803ccbfc lea edx,[r9-1])
show("brow expr branch 0x1803ccbd8", 0x3CCBD8, 0x48)
#    expression-3 block (cited 0x1803ccc64 lea esi,[r9+1]; 0x1803ccc99 / 0x1803cccc1 stores)
show("brow expr3 block 0x1803ccc64", 0x3CCC64, 0x120)

# 3) constants cited
const(0x4FB6E8, 0.5)
const(0x4FBFD4, 0.8)
const(0x4FE760, 0.2)
const(0x4FBFC8, 3.0)
const(0x4FEABC)
const(0x4FE510)
const(0x4FE78C, 200.0)

# 4) direct E8 callers of FUN_1803cb370 (agent cites exactly 0x1803d47ee / 0x1803d4963)
sec = [s for s in pe.sections if s.Name.startswith(b".text")][0]
rva0 = sec.VirtualAddress
size = sec.Misc_VirtualSize
raw = pe.get_data(rva0, size)
target = 0x3CB370
sites = []
for i in range(len(raw) - 5):
    if raw[i] == 0xE8:
        rel = int.from_bytes(raw[i + 1:i + 5], "little", signed=True)
        if rva0 + i + 5 + rel == target:
            sites.append(B + rva0 + i)
out.append("")
out.append("=== direct E8 callers of %#x: %d ===" % (B + target, len(sites)))
for s in sites:
    out.append("  %#x" % s)
want = [0x1803D47EE, 0x1803D4963]
if sorted(sites) != sorted(want):
    fails.append("caller sites %s != claimed %s" % ([hex(s) for s in sites], [hex(w) for w in want]))

out.append("")
out.append("FAILS: %d" % len(fails))
for f in fails:
    out.append("  " + f)

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_eyes_brow.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))