# poses_scan32.py — callers of FUN_18013af40 and of FUN_18013c870, and a look
# at what FUN_18013c870 does with its output buffer (matrix?).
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
def callers(tgt):
    out=[]
    i=0; n=len(TEXT)-5
    while i<n:
        if TEXT[i]==0xE8:
            rel=struct.unpack_from("<i",TEXT,i+1)[0]
            if TEXT_VA+i+5+rel==tgt: out.append(TEXT_VA+i)
        i+=1
    return out
for tgt in (0x18013af40, 0x18013c870, 0x18013ca70):
    cs=callers(tgt)
    print("callers of %#x: %d" % (tgt, len(cs)))
    for c in cs[:12]:
        o=owner(c)
        print("   %#x %s" % (c, ("FUN_%x"%o[0]) if o else "?"))

md=Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata=True
print("\n== FUN_18013c870 head ==")
o=owner(0x18013c870)
print("bounds", hex(o[0]), hex(o[1]), "size", o[1]-o[0])
va=0x18013c870
c=0
for ins in md.disasm(TEXT[va-TEXT_VA:va-TEXT_VA+300], va):
    print("%#x: %-9s %s" % (ins.address, ins.mnemonic, ins.op_str))
    c+=1
    if c>45: break
