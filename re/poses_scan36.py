# poses_scan36.py — the 0x40-byte matrix sources copied at 0x18013c4be come from
# [rsp+r12*8+0xc0]. Find where FUN_18013af40 fills that array.
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
lo,hi=0x18013af40,0x18013af40+6446
md=Cs(CS_ARCH_X86, CS_MODE_64)
blob=TEXT[lo-TEXT_VA:hi-TEXT_VA]
print("== stores/leas touching rsp+0xc0 / rsp+0xf0 / rsp+0x70 / rsp+0x90 ==")
for ins in md.disasm(blob, lo):
    s=ins.op_str
    if "rsp + 0xc" in s or "rsp + 0xf" in s or "rsp + 0x7" in s or "rsp + 0x9" in s or "rsp + 0x4" in s or "rsp + 0x5" in s or "rsp + 0x6" in s:
        if ins.mnemonic in ("lea","mov","movzx","vmovss","vmovups"):
            print("%#x: %-8s %s" % (ins.address, ins.mnemonic, s))
