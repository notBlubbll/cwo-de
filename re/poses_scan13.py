# poses_scan13.py — what do the paired cmp<=86 / cmp<=38 switches switch on?
import struct, pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
md = Cs(CS_ARCH_X86, CS_MODE_64)

def dump(va, n, label):
    print("== %s @ %#x ==" % (label, va))
    off = va - TEXT_VA
    for ins in md.disasm(TEXT[off:off + n], va):
        print("  %#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
    print()

dump(0x1800015f0, 220, "FUN_1800015f0")
dump(0x1800881e0, 120, "FUN_1800881e0 (cmp 39)")
dump(0x180381730, 90, "FUN_1803805a0 site cmp 87")
