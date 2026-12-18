# poses_scan30.py — where are [rsp+r12*8+0xc0] and the rax matrix source set,
# and which call fills them? Look just before the loop for calls and the
# stack slots 0xc0/0xf0/0x70/0x90.
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
md=Cs(CS_ARCH_X86, CS_MODE_64)
lo=0x18013af40
# scan the function for writes to [rsp+0xc0],[rsp+0xf0] and calls
blob=TEXT[lo-TEXT_VA: lo-TEXT_VA+6446]
print("== calls + stores to the per-slot pointer arrays ==")
for ins in md.disasm(blob, lo):
    if ins.mnemonic=="call":
        print("%#x  call %s" % (ins.address, ins.op_str))
    elif ins.mnemonic=="lea" and "rsp + 0x" in ins.op_str:
        d=ins.op_str
        if any(k in d for k in ("0xc0","0xf0","0x70","0x90","0x40","0x50","0x60")):
            print("%#x  %s %s" % (ins.address, ins.mnemonic, ins.op_str))
