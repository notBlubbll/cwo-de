import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
lo=0x18013af40
md=Cs(CS_ARCH_X86, CS_MODE_64)
blob=TEXT[lo-TEXT_VA:lo-TEXT_VA+6446]
print("== any op mentioning 0xc0 / 0xf0 in FUN_18013af40 ==")
for ins in md.disasm(blob, lo):
    if "0xc0" in ins.op_str or "0xf0" in ins.op_str:
        print("%#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
