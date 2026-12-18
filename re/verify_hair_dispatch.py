# verify_hair_dispatch.py -- independently confirm the hair-style dispatch bound claim:
#   1. `cmp ecx, 3` / `ja default` really does limit table indices to 0..3, so entry 4
#      (0x1803c8b21) is NEVER indexed -> there is no fifth male hair style.
#   2. The address 0x1803c8b21 lies inside another function (not a hair body) and begins with
#      a different jump-table sequence, not a `hash(r11)` prologue.
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
OFF = 0xC00                      # .text VA 0x1000 - raw 0x400
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

out.append("--- FUN_1803c4670 dispatch window (0x1803c5810..) ---")
for x in md.disasm(pe.get_data(0x1803c5810 - B, 44), 0x1803c5810):
    out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))

out.append("")
out.append("--- .pdata owner/extent for 0x1803c8b21 and 0x1803c4670 ---")
pd = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".pdata"][0]
PD = pe.get_data(pd.VirtualAddress, pd.Misc_VirtualSize)
recs = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<III", PD, i)
    if b:
        recs.append((B + b, B + e))
for target in (0x1803c8b21, 0x1803c4670):
    own = [(lo, hi) for lo, hi in recs if lo <= target < hi]
    out.append("  %#x owned by: %s" % (target, ["%#x-%#x" % o for o in own] or "NONE"))
start_end = next(((lo, hi) for lo, hi in recs if lo == 0x1803c4670), None)
out.append("  FUN_1803c4670 .pdata extent: %s" % ("%#x-%#x" % start_end if start_end else "?"))
if start_end:
    out.append("  0x1803c8b21 is INSIDE that extent? %s" % (start_end[0] <= 0x1803c8b21 < start_end[1]))

out.append("")
out.append("--- first bytes at 0x1803c8b21 (should NOT be a hash(r11) hair prologue) ---")
for x in md.disasm(pe.get_data(0x1803c8b21 - B, 28), 0x1803c8b21):
    out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_hair_dispatch.txt", "w", encoding="utf-8").write("\n".join(out))
