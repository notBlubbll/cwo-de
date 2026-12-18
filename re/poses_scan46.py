# poses_scan46.py — FUN_180194b50: size, skill/animation compares, jump tables,
# and the argument it switches on.
import struct, pefile, bisect
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
PD=sec[".pdata"]
pdata=pe.get_data(PD.VirtualAddress, PD.Misc_VirtualSize)
STARTS=[]
for i in range(0,len(pdata)-11,12):
    b,e,u=struct.unpack_from("<III",pdata,i)
    if b: STARTS.append((BASE+b,BASE+e))
STARTS.sort(); KEYS=[s[0] for s in STARTS]
def owner(va):
    i=bisect.bisect_right(KEYS,va)-1
    if 0<=i and STARTS[i][0]<=va<STARTS[i][1]: return STARTS[i]
    return None
o=owner(0x180194b50)
print("bounds", hex(o[0]), hex(o[1]), "size", o[1]-o[0])
lo,hi=o
md=Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata=True
print("== prologue ==")
c=0
for ins in md.disasm(TEXT[lo-TEXT_VA:lo-TEXT_VA+200], lo):
    print("%#x: %-9s %s" % (ins.address, ins.mnemonic, ins.op_str))
    c+=1
    if c>40: break
