import struct, pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
md=Cs(CS_ARCH_X86, CS_MODE_64)
md.detail=True
RIP=41
for va in (0x18013c1ba, 0x18013c277):
    ins=next(md.disasm(TEXT[va-TEXT_VA:va-TEXT_VA+10], va))
    op=ins.operands[1]
    tgt = va + ins.size + op.mem.disp
    print("%#x %s %s -> table %#x" % (va, ins.mnemonic, ins.op_str, tgt))
    raw=pe.get_data(tgt-BASE, 6*8)
    for i in range(6):
        q=struct.unpack_from("<q", raw, i*8)[0]
        print("   slot %d -> rbx+0x%x" % (i, q))
