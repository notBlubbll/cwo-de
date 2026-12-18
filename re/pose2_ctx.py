# pose2_ctx.py — linear windows from the already-correct FUN_180174520 stream.
# PIN SHA256 574fe21b..., base 0x180000000, .text FO=rva-0xC00.
import hashlib
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
BASE, FO = 0x180000000, 0xC00
LO, HI = 0x180174520, 0x18018374f
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = False
code = data[(LO - BASE - FO):(HI - BASE - FO)]
body = list(md.disasm(code, LO))
idx = {ins.address: i for i, ins in enumerate(body)}

def win(addr, before, after, title):
    i = idx[addr]
    print("\n==== %s ====" % title)
    for ins in body[i - before:i + after]:
        mark = ">>" if ins.address == addr else "  "
        print("%s %#x: %s %s" % (mark, ins.address, ins.mnemonic, ins.op_str))

win(0x180175946, 6, 16, "list-walk record -> [rbp+0x7e0]")
win(0x18017ae10, 16, 20, "+0x88 dword read")
win(0x1801830fc, 18, 24, "+0x88 word read near epilogue")
win(0x18017c0a0, 14, 18, "float +0xa8 compare")
win(0x180181bf7, 4, 28, "path when dword +0x100f0884 == 0")

# other functions that store near 0x1c6c: disasm from their pdata entry a bit before the hit
import struct, pefile
pe = pefile.PE(str(DLL), fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
pdata = pe.get_data(sec[".pdata"].VirtualAddress, sec[".pdata"].Misc_VirtualSize)

def owner(va):
    best = None
    for i in range(0, len(pdata) - 11, 12):
        b, e, u = struct.unpack_from("<III", pdata, i)
        if BASE + b <= va < BASE + e:
            return BASE + b, BASE + e
    return None

for va in (0x180197662, 0x1801ce971, 0x180126adc):
    b, e = owner(va)
    print("\n==== site %#x in FUN_%x .. %x ====" % (va, b, e))
    # disasm from 0x30 before, but only if we start at an insn: walk from function entry is too big.
    # start at va-0x40 and let capstone resync by also trying va itself via a known encoding.
    md2 = Cs(CS_ARCH_X86, CS_MODE_64)
    md2.detail = False
    blob = data[(va - 0x20 - BASE - FO):(va + 0x40 - BASE - FO)]
    print("-- raw from va --")
    blob2 = data[(va - BASE - FO):(va + 0x48 - BASE - FO)]
    for ins in md2.disasm(blob2, va):
        print("  %#x: %-22s %s %s" % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str))
