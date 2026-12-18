# poses_scan34.py — capstone pass over FUN_180174520: real [+0xa8] word reads,
# call targets, and big immediate float loads (pose constants).
import struct, pefile
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
lo,hi=0x180174520,0x18018374f
md=Cs(CS_ARCH_X86, CS_MODE_64)
md.detail=True
blob=TEXT[lo-TEXT_VA:hi-TEXT_VA]
calls=Counter()
a8=[]
RIP=41  # X86_REG_RIP
floatloads=Counter()
n=0
for ins in md.disasm(blob, lo):
    n+=1
    if ins.mnemonic=="call" and ins.op_str.startswith("0x"):
        calls[int(ins.op_str,16)]+=1
    for op in ins.operands:
        if op.type==3 and op.mem.disp==0xA8 and op.mem.base not in (0, RIP):
            a8.append((ins.address, ins.mnemonic, ins.op_str))
print("insns", n, "direct calls", len(calls))
print("== [+0xa8] operand sites:", len(a8))
for a,m,s in a8[:30]:
    print("  %#x %s %s" % (a,m,s))
print("== most-called callees ==")
for t,c in calls.most_common(20):
    print("  %#x x%d" % (t,c))
