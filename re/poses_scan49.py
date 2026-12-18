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
md.skipdata=True
for name,va in (("195a80 body",0x180197663),("195a80 head",0x1801976c2),
                ("1ccfe0 body",0x1801ce972),("1ccfe0 head",0x1801ce9b4)):
    print("==== %s ====" % name)
    c=0
    for ins in md.disasm(TEXT[va-TEXT_VA-48:va-TEXT_VA+80], va-48):
        mark=" <<<" if ins.address<=va<ins.address+ins.size else ""
        print("%#x: %-9s %s%s" % (ins.address, ins.mnemonic, ins.op_str, mark))
        c+=1
        if c>18: break
    print()
