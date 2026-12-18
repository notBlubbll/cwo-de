# poses_scan25.py — FUN_18013af40 around the 0xAC slot loop: what it reads
# (skill? time?) and what it writes into the slot (matrix at +0x1c).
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

def dump(va, n):
    print("---- %#x (%d bytes) ----" % (va, n))
    for ins in md.disasm(TEXT[va - TEXT_VA:va - TEXT_VA + n], va):
        print("  %#x: %-9s %s" % (ins.address, ins.mnemonic, ins.op_str))

dump(0x18013c280, 420)
