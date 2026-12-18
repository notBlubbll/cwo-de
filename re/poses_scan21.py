# poses_scan21.py — the 6 part-slot names and the slot base the diagnostics prints.
import struct, pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress

def cstr(va):
    b = pe.get_data(va - BASE, 48)
    z = b.find(b"\0")
    return b[:z].decode("ascii", "replace")

# PTR table at 0x1805038b0 — print first 8 qwords as strings
print("== name table 0x1805038b0 ==")
raw = pe.get_data(0x5038b0, 8 * 8)
for i in range(8):
    q = struct.unpack_from("<Q", raw, i * 8)[0]
    print("  [%d] %#x %r" % (i, q, cstr(q) if q > BASE else q))

md = Cs(CS_ARCH_X86, CS_MODE_64)
print("\n== loop that builds r14 (back up from 0x18012ea80) ==")
off = 0x12ea40 - 0x1000
# text va 0x18012ea40 -> file off = va - TEXT_VA
start = 0x18012ea40
for ins in md.disasm(TEXT[start - TEXT_VA:start - TEXT_VA + 160], start):
    print("  %#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
