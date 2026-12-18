# poses_scan17.py — context around the unique pose-constant loads in FUN_1800ad9d0.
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

def dump(va, before, after):
    off = va - TEXT_VA
    start = off - before
    blob = TEXT[start:off + after]
    print("---- window @ %#x ----" % va)
    for ins in md.disasm(blob, TEXT_VA + start):
        mark = " <<<" if ins.address <= va < ins.address + ins.size else ""
        print("  %#x: %-9s %s%s" % (ins.address, ins.mnemonic, ins.op_str, mark))

# -0.14f ref reported at 0x1800b3beb (the disp32 byte). Instruction starts earlier.
dump(0x1800b3be0, 96, 48)
print()
dump(0x1800af4a8, 64, 32)   # -70
print()
dump(0x1800e1f58, 48, 24)   # -0.15 in FUN_1800e1d90
