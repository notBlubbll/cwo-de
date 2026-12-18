# poses_scan23.py — the real slot-index math in the diagnostics loop,
# and the same stride in FUN_18013af40.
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

def dump(va, n, stop=None):
    print("---- %#x ----" % va)
    for ins in md.disasm(TEXT[va - TEXT_VA:va - TEXT_VA + n], va):
        print("  %#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
        if stop and ins.address >= stop:
            break

dump(0x18012ea40, 220, 0x18012eb30)
print()
dump(0x18013af40, 200, 0x18013b020)
