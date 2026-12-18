# poses_scan33.py — inside FUN_180174520 (62 KB): skill-id compares, jump tables,
# and where it writes the 0x40-byte matrices consumed by FUN_18013af40.
import struct, pefile, bisect
from collections import Counter, defaultdict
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
o=owner(0x180174520)
print("bounds", hex(o[0]), hex(o[1]), "size", o[1]-o[0])
lo,hi=o
blob=TEXT[lo-TEXT_VA:hi-TEXT_VA]
md=Cs(CS_ARCH_X86, CS_MODE_64)

# jump tables
print("== jump tables ==")
i=0; n=len(blob)
while i<n-20:
    imm=None; ln=0
    b0=blob[i]
    if b0==0x3D:
        imm=struct.unpack_from("<I",blob,i+1)[0]; ln=5
    elif b0==0x83 and (blob[i+1]>>6)==3 and ((blob[i+1]>>3)&7)==7:
        imm=blob[i+2]; ln=3
    elif b0 in (0x40,0x41) and blob[i+1]==0x81 and (blob[i+2]>>6)==3 and ((blob[i+2]>>3)&7)==7:
        imm=struct.unpack_from("<I",blob,i+3)[0]; ln=7
    elif b0==0x81 and (blob[i+1]>>6)==3 and ((blob[i+1]>>3)&7)==7:
        imm=struct.unpack_from("<I",blob,i+2)[0]; ln=6
    if imm is not None and 4<=imm<=400:
        win=blob[i:i+32]
        if b"\x0f\x87" in win[:14]:
            tgt=None
            for p in range(ln,28):
                if p+6<len(win) and win[p] in (0x48,0x4C) and win[p+1]==0x8D and (win[p+2]&0xC7)==0x05:
                    disp=struct.unpack_from("<i",win,p+3)[0]
                    tgt=lo+i+p+7+disp; break
            if tgt: print("  %#x bound=%d jt=%#x" % (lo+i, imm, tgt))
        i+=ln; continue
    i+=1

# cmp word/reg against skill-ish immediates near +0xa8 loads
print("\n== reads of [reg+0xa8] ==")
pat=struct.pack("<I",0xA8)
s=0
while True:
    j=blob.find(pat,s)
    if j<0: break
    if j>=1 and (blob[j-1]>>6)==2:
        va=lo+j-1
        lns=[]
        for ins in md.disasm(blob[j-1:j+24], va):
            lns.append("%s %s"%(ins.mnemonic,ins.op_str))
            if len(lns)>=2: break
        print("  %#x %s" % (va, " | ".join(lns)))
    s=j+1
