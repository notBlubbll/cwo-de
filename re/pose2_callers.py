# pose2_callers.py — direct callers of FUN_180174520 and the 1.5 / bitmask bytes.
# PIN SHA256 574fe21b..., base 0x180000000, .text FO=rva-0xC00, .rdata FO=rva-0x1400.
import hashlib, struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
import pefile

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
BASE, FO_TEXT, FO_RDATA = 0x180000000, 0xC00, 0x1400
pe = pefile.PE(str(DLL), fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = data[T.PointerToRawData:T.PointerToRawData + T.SizeOfRawData]
TEXT_VA = BASE + T.VirtualAddress
pdata = pe.get_data(sec[".pdata"].VirtualAddress, sec[".pdata"].Misc_VirtualSize)

def owner(va):
    for i in range(0, len(pdata) - 11, 12):
        b, e, u = struct.unpack_from("<III", pdata, i)
        if BASE + b <= va < BASE + e:
            return BASE + b, BASE + e
    return 0, 0

TARGET = 0x180174520
print("== E8 callers ==")
pos = 0
while True:
    j = TEXT.find(b"\xE8", pos)
    if j < 0 or j + 5 > len(TEXT):
        break
    rel = struct.unpack_from("<i", TEXT, j + 1)[0]
    src = TEXT_VA + j
    dst = src + 5 + rel
    if dst == TARGET:
        b, e = owner(src)
        print("  call %#x in FUN_%x..%x" % (src, b, e))
    pos = j + 1

off = 0x180501ee0 - BASE - FO_RDATA
print("bytes at 0x180501ee0", data[off:off + 8].hex(), "f64", struct.unpack_from("<d", data, off)[0])
# bitmask immediate is in the insn at 0x18018310f: movabs rcx, 0x20000000003
# quote from linear disasm already. Confirm raw bytes.
va = 0x18018310f
raw = data[(va - BASE - FO_TEXT):(va - BASE - FO_TEXT) + 12]
print("bytes at 0x18018310f", raw.hex())
va = 0x180177099
raw = data[(va - BASE - FO_TEXT):(va - BASE - FO_TEXT) + 10]
print("bytes at 0x180177099", raw.hex())
va = 0x18017ae10
raw = data[(va - BASE - FO_TEXT):(va - BASE - FO_TEXT) + 16]
print("bytes at 0x18017ae10", raw.hex())
