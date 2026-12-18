import struct, pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
def dumpq(va, n, label):
    raw=pe.get_data(va-BASE, n*8)
    print(label)
    for i in range(n):
        q=struct.unpack_from("<q", raw, i*8)[0]
        print("  [%d] %+d (0x%x)" % (i, q, q & 0xffffffffffffffff))
dumpq(0x180502200, 4, "matrix offset vector @ 0x180502200")
dumpq(0x180503DE0, 4, "sprite offset vector @ 0x180503DE0")
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
md=Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata=True
print("tail:")
va=0x18013c277
for ins in md.disasm(TEXT[va-TEXT_VA:va-TEXT_VA+50], va):
    print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))
    if ins.address>0x18013c2b0: break
