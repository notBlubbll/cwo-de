# poses_scan44.py — who writes the 0x40-byte pose matrices at renderobj+0x1CAC etc.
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
md=Cs(CS_ARCH_X86, CS_MODE_64)
offs={"head":0x1CAC,"body":0x1C6C,"left_weapon":0x1E6C,"right_weapon":0x1E2C,"left_foot":0x202C,"right_foot":0x206C}
for name,disp in offs.items():
    pat=struct.pack("<I", disp)
    fc=Counter(); ex={}
    s=0
    while True:
        j=TEXT.find(pat,s)
        if j<0: break
        if j>=1 and (TEXT[j-1]>>6)==2:
            va=TEXT_VA+j-1
            o=owner(va); fn=o[0] if o else 0
            fc[fn]+=1; ex.setdefault(fn,va)
        s=j+1
    print("%-13s disp 0x%x : %d sites, %d fns" % (name, disp, sum(fc.values()), len(fc)))
    for fn,c in fc.most_common(6):
        print("    FUN_%x x%d e.g. %#x" % (fn, c, ex[fn]))
