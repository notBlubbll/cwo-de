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
sites=[("body",0x1801786cc),("head",0x1801785d8),("lfoot",0x18017871a),
       ("rfoot",0x180178741),("lweapon",0x1801787dd),("rweapon",0x180178804)]
for name,va in sites:
    print("==== %s ====" % name)
    c=0
    for ins in md.disasm(TEXT[va-TEXT_VA-64:va-TEXT_VA+48], va-64):
        mark=" <<<" if ins.address<=va<ins.address+ins.size else ""
        print("%#x: %-9s %s%s" % (ins.address, ins.mnemonic, ins.op_str, mark))
        c+=1
        if c>16: break
    print()
