# List FUN_1803cdcb0's direct call targets with call-site addresses, to see what the
# undead head painter calls AFTER the two brow calls (0x1803d4917, 0x1803d4963).
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)

pd = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".pdata"][0]
PD = pe.get_data(pd.VirtualAddress, pd.Misc_VirtualSize)
recs = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<III", PD, i)
    if b:
        recs.append((B + b, B + e))
lo, hi = next((lo, hi) for lo, hi in recs if lo == 0x1803cdcb0)
print("FUN_1803cdcb0 extent: %#x-%#x (%d bytes)" % (lo, hi, hi - lo))

calls = []
for x in md.disasm(pe.get_data(lo - B, hi - lo), lo):
    if x.mnemonic == "call" and x.op_str.startswith("0x"):
        calls.append((x.address, int(x.op_str, 16)))
print("total direct calls: %d" % len(calls))
print("--- calls at or after the brow calls (0x1803d4917 / 0x1803d4963) ---")
for a, t in calls:
    if a >= 0x1803d4917:
        print("  %#x -> %#x" % (a, t))
print("--- calls in 0x1803d1600..0x1803d4917 (feature region) ---")
for a, t in calls:
    if 0x1803d1600 <= a < 0x1803d4917:
        print("  %#x -> %#x" % (a, t))
print("--- first 12 calls (setup) ---")
for a, t in calls[:12]:
    print("  %#x -> %#x" % (a, t))