import struct, pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
print("text va", hex(TEXT_VA), "len", len(TEXT))
va = 0x18013c280
off = va - TEXT_VA
print("off", hex(off), "bytes", TEXT[off:off+16].hex())
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
n = 0
for ins in md.disasm(TEXT[off:off+600], va):
    print("%#x: %-9s %s" % (ins.address, ins.mnemonic, ins.op_str))
    n += 1
    if n > 120:
        break
print("decoded", n)
