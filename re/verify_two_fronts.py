# Independent spot-checks for two agent reports (2026-12-05):
# A. orc eye site: the FUN_1803cb370 call + colour-B pointer args (re-do with an
#    aligned window start; the earlier probe began mid-instruction).
# B. hair CFG gaps: the three cited regions for the zero-delta claims.
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

def win(name, a, z, keep=None):
    out.append("=== %s [%#x..%#x) ===" % (name, a, z))
    for x in md.disasm(pe.get_data(a - B, z - a), a):
        if keep and not any(k in x.op_str for k in keep):
            continue
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
    out.append("")

# A. orc: colour-B buffer broadcast (255.0), pointer setup, and the two eye calls
win("orc colour-B broadcast + 255.0", 0x1803f2090, 0x1803f20b0)
win("orc eye call sites (x=6, x=0xb)", 0x1803f2a80, 0x1803f2b00,
    keep=["rsp", "0x1803cb370", "mov", "lea"])

# B. hair: the neg-exit gate region (r11 staging), curve-2 occupancy rows, style-2 cont
win("hair neg-exit gate 0x1803c7739", 0x1803c772d, 0x1803c77a0)
win("hair curve-2 occupancy tail", 0x1803c6d40, 0x1803c6d90)
win("hair style-2 continuation 0x1803c75f5", 0x1803c75f5, 0x1803c7630)

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_two_fronts.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))