# poses_scan47.py — inside FUN_180194b50, find the source of the matrix it writes
# to [rbp-0x28] (the output). Look for the stack arg that carries the transform.
import pefile
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
lo,hi=0x180194b50,0x1801953aa
md=Cs(CS_ARCH_X86, CS_MODE_64)
blob=TEXT[lo-TEXT_VA:hi-TEXT_VA]
calls=Counter()
print("== calls ==")
for ins in md.disasm(blob, lo):
    if ins.mnemonic=="call":
        calls[ins.op_str]+=1
for c,n in calls.most_common(20):
    print("  %s x%d" % (c,n))
print("== uses of [rbp-0x28] (the output ptr) ==")
for ins in md.disasm(blob, lo):
    if "rbp - 0x28" in ins.op_str or "rbp + 0x1f8" in ins.op_str or "+ 0x1c8" in ins.op_str:
        print("%#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
