# pose2_writers.py — who materialises the six pose-matrix addresses.
# PIN SHA256 574fe21b..., base 0x180000000, .text FO = rva-0xC00.
# ASCII only.
import hashlib, struct
from pathlib import Path
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_IMM, CS_OP_MEM
import pefile

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
BASE = 0x180000000
FO_TEXT = 0xC00
pe = pefile.PE(str(DLL), fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = data[T.PointerToRawData:T.PointerToRawData + T.SizeOfRawData]
TEXT_VA = BASE + T.VirtualAddress
pdata = pe.get_data(sec[".pdata"].VirtualAddress, sec[".pdata"].Misc_VirtualSize)
STARTS = []
for i in range(0, len(pdata) - 11, 12):
    b, e, u = struct.unpack_from("<III", pdata, i)
    if b:
        STARTS.append((BASE + b, BASE + e))
STARTS.sort()
KEYS = [s[0] for s in STARTS]

def owner(va):
    import bisect
    i = bisect.bisect_right(KEYS, va) - 1
    if 0 <= i and STARTS[i][0] <= va < STARTS[i][1]:
        return STARTS[i][0]
    return 0

SLOTS = (0x1CAC, 0x1C6C, 0x1E6C, 0x1E2C, 0x202C, 0x206C,
         0x1D2C, 0x1EAC, 0x1EEC, 0x1DAC, 0x1DEC, 0x1F2C, 0x1FAC, 0x1FEC, 0x20AC, 0x1F6C)
print("== raw imm hits in .text (modrm-disp OR imm32) ==")
for s in (0x1CAC, 0x1C6C, 0x1E6C, 0x1E2C, 0x202C, 0x206C):
    pat = struct.pack("<I", s)
    n = 0
    owners = Counter()
    pos = 0
    first = []
    while True:
        j = TEXT.find(pat, pos)
        if j < 0:
            break
        va = TEXT_VA + j
        owners[owner(va)] += 1
        if len(first) < 4:
            first.append(va)
        n += 1
        pos = j + 1
    print("imm %#x  hits %d  fns %d  e.g. %s" % (s, n, len(owners), ", ".join("%#x" % a for a in first)))
    for fn, c in owners.most_common(4):
        print("    FUN_%x x%d" % (fn, c))

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
LO, HI = 0x180174520, 0x18018374f
code = data[(LO - BASE - FO_TEXT):(HI - BASE - FO_TEXT)]
print("\n== immediates 0x1c00..0x2100 inside FUN_180174520 ==")
for ins in md.disasm(code, LO):
    for op in ins.operands:
        imm = None
        if op.type == CS_OP_IMM and 0x1C00 <= (op.imm & 0xFFFFFFFF) <= 0x2200:
            imm = op.imm & 0xFFFFFFFF
        if op.type == CS_OP_MEM and 0x1C00 <= op.mem.disp <= 0x2200:
            imm = op.mem.disp
        if imm is not None:
            print("%#x: %s %s   ; %#x" % (ins.address, ins.mnemonic, ins.op_str, imm))

print("\n== word/dword compares against 0x50..0xB4 inside function (skill-like) ==")
for ins in md.disasm(code, LO):
    if ins.mnemonic not in ("cmp", "test"):
        continue
    for op in ins.operands:
        if op.type == CS_OP_IMM:
            v = op.imm & 0xFFFFFFFF
            if v in (0x57, 0xA4, 0x58, 0x55, 0x52, 0x51, 0x54, 0xA7, 0xB2, 0xB3, 0x7A, 0x78, 0x79, 0x82, 0x50, 0xA2):
                print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

print("\n== reads of +0xA8 as word/byte (not stack) ==")
body = list(md.disasm(code, LO))
for ins in body:
    for op in ins.operands:
        if op.type == CS_OP_MEM and op.mem.disp == 0xA8 and op.mem.base != 41:
            # skip rsp/rbp stack slots: base id. Print all, mark if base is rbp(5) or rsp(4) roughly via op_str
            if "rbp" in ins.op_str or "rsp" in ins.op_str:
                continue
            print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

print("\n== +0x88 / +0x94 / +0xC0 on non-stack ==")
for ins in body:
    for op in ins.operands:
        if op.type == CS_OP_MEM and op.mem.disp in (0x88, 0x94, 0xC0, 0xA8) and op.mem.base != 41:
            if "rbp +" in ins.op_str or "rsp +" in ins.op_str or "[rbp +" in ins.op_str:
                continue
            print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))
            break
