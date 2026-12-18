# goblin2_slot_scan.py -- stack-slot write census for the goblin head painter
# FUN_1803da010 (pinned build), used to settle which branches of the mottled /
# gradient loop are live.
#
# The condensed decompile shows local_210 = 0 (:227), local_200 = 0xd (:228)
# and local_1f0 = 0 (:263) and never writes them again -- but these three are
# the 9-float descriptor passed by pointer to FUN_1804825a0 as
# &local_210 (calls at :364, :367, :370, :372, :564, :570, :574), so a
# pointer-mediated write would be invisible in the decompile. This script
# answers it from the raw bytes: it disassembles the whole function and lists
# every instruction that WRITES a stack slot in [base+0x148 .. base+0x16c].
#
# Prints ASCII: SLOTW off=0x148 va=0x... <mnemonic> <operands>
import bisect
import struct
import sys

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
import pefile

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
TARGET = 0x1803DA010
LO, HI = 0x140, 0x170   # descriptor window (9 ints/floats)

pe = pefile.PE(DLL)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
_t = sec[".text"]
TEXT_RVA, TEXT_SZ = _t.VirtualAddress, _t.SizeOfRawData
_pd = sec[".pdata"]
PD = pe.get_data(_pd.VirtualAddress, _pd.Misc.VirtualSize ) if hasattr(_pd.Misc, "VirtualSize") else pe.get_data(_pd.VirtualAddress, _pd.SizeOfRawData)
STARTS = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<III", PD, i)
    if b:
        STARTS.append((BASE + b, BASE + e))
STARTS.sort()
KEYS = [s[0] for s in STARTS]

i = bisect.bisect_right(KEYS, TARGET) - 1
bounds = None
if i >= 0 and STARTS[i][0] <= TARGET < STARTS[i][1]:
    bounds = STARTS[i]
print("BOUNDS %s" % (bounds,))
if not bounds:
    sys.exit(1)

lo, hi = bounds
data = pe.get_data(lo - BASE, hi - lo)
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
md.detail = True

n = 0
for ins in md.disasm(data, lo):
    n += 1
    ops = ins.op_str
    if "[rsp" not in ops:
        continue
    # destination operand is the first one for store forms
    dst = ops.split(",")[0]
    for off in range(LO, HI, 4):
        tag = "rsp + 0x%x" % off
        if ("ptr [rsp + 0x%x]" % off) in dst or ("ptr [rsp - 0x%x]" % (0x10000 - off)) in dst:
            print("SLOTW off=0x%x va=0x%x %-8s %s" % (off, ins.address, ins.mnemonic, ops))
            break
print("INSN", n)
print("DONE")