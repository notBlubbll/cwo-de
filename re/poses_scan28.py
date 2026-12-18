# poses_scan28.py — find stores of a 16-float (or 32-byte) block at disp 0x1c
# and the callers of the matrix printer FUN_180130a70.
import struct, pefile, bisect
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
PD = sec[".pdata"]
pdata = pe.get_data(PD.VirtualAddress, PD.Misc_VirtualSize)
STARTS=[]; KEYS=[]
for i in range(0, len(pdata)-11, 12):
    b,e,u = struct.unpack_from("<III", pdata, i)
    if b: STARTS.append((BASE+b, BASE+e))
STARTS.sort(); KEYS=[s[0] for s in STARTS]
def owner(va):
    i = bisect.bisect_right(KEYS, va)-1
    if 0<=i and STARTS[i][0]<=va<STARTS[i][1]: return STARTS[i]
    return None

# direct callers of 0x180130a70
tgt = 0x180130a70
print("== callers of FUN_180130a70 ==")
i=0; n=len(TEXT)-5
cc=Counter()
while i<n:
    if TEXT[i]==0xE8:
        rel=struct.unpack_from("<i", TEXT, i+1)[0]
        if TEXT_VA+i+5+rel==tgt:
            o=owner(TEXT_VA+i)
            cc[o[0] if o else 0]+=1
    i+=1
for fn,c in cc.most_common():
    print("  FUN_%x x%d" % (fn, c))

# vmovups ymmword ptr [reg+0x1c] stores: C5 .. 7F or C4 .. 7F with disp8 0x1c.
# Simpler: search byte sequence 1c as disp8 after a vmovups store opcode.
# vmovups mem,ymm : VEX c5 fd 7f /0   or c5 7d 7f (xmm). disp8 form mod=01.
md = Cs(CS_ARCH_X86, CS_MODE_64)
print("\n== ymm/xmm stores with disp 0x1c (sample, grouped) ==")
fc=Counter()
ex={}
i=0
while i<n-6:
    b=TEXT[i]
    if b==0xC5 and TEXT[i+2] in (0x7F, 0x11) and i+4<n and TEXT[i+4]==0x1C:
        modrm=TEXT[i+3]
        if (modrm>>6)==1 and ((modrm>>3)&7)==0:
            va=TEXT_VA+i
            o=owner(va); fn=o[0] if o else 0
            fc[fn]+=1
            ex.setdefault(fn, va)
    i+=1
print("functions:", len(fc))
for fn,c in fc.most_common(20):
    print("  FUN_%x x%d e.g. %#x" % (fn, c, ex[fn]))
