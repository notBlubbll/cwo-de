# poses_scan27.py — every store inside FUN_18013af40 whose displacement is in
# the part-slot matrix range, and every call.
import pefile
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
md = Cs(CS_ARCH_X86, CS_MODE_64)
lo, hi = 0x18013af40, 0x18013af40 + 6446
blob = TEXT[lo - TEXT_VA: hi - TEXT_VA]
calls = Counter()
stores = []
for ins in md.disasm(blob, lo):
    if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
        calls[ins.op_str] += 1
    if ins.mnemonic.startswith("mov") or ins.mnemonic.startswith("v"):
        if "+ 0x1" in ins.op_str or "+ 0x2" in ins.op_str or "+ 0x3" in ins.op_str or "+ 0x4" in ins.op_str or "+ 0x5" in ins.op_str:
            # only stores (dest is mem): first operand contains 'ptr ['
            dest = ins.op_str.split(",")[0]
            if "ptr [" in dest:
                stores.append((ins.address, ins.mnemonic, ins.op_str))
print("calls:")
for c, n in calls.most_common(25):
    print("  %s x%d" % (c, n))
print("\nstores into +0x1x..+0x5x: %d" % len(stores))
for a, m, s in stores[:40]:
    print("  %#x %s %s" % (a, m, s))
