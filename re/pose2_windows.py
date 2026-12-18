# pose2_windows.py — windows inside FUN_180174520.
# PIN SHA256 574fe21b..., base 0x180000000, .text FO=rva-0xC00, .rdata FO=rva-0x1400.
# ASCII stdout. Always print mnemonic + op_str + bytes.
import hashlib, struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_MEM, CS_OP_IMM

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
BASE = 0x180000000
FO_TEXT = 0xC00
FO_RDATA = 0x1400
LO, HI = 0x180174520, 0x18018374f

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

def dis(lo, hi, pred=None):
    code = data[(lo - BASE - FO_TEXT):(hi - BASE - FO_TEXT)]
    out = []
    for ins in md.disasm(code, lo):
        if ins.address >= hi:
            break
        line = "%#x: %-24s %s %s" % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str)
        if pred is None or pred(ins, line):
            out.append(line)
    return out

def f32(va):
    off = va - BASE - FO_RDATA
    if 0 <= off <= len(data) - 4:
        return struct.unpack_from("<f", data, off)[0]
    return None

print("== WINDOW sit-cmp 0x180176f80..0x180177300 ==")
for line in dis(0x180176f80, 0x180177300):
    print(line)

print("\n== WINDOW matrix calls 0x180178480..0x180178900 ==")
for line in dis(0x180178480, 0x180178900):
    print(line)

print("\n== JUMP TABLE 1 @ 0x18050C614 (index = al-1, bound 10) ==")
# lea at 0x180181b85, insn ends 0x180181b8c, disp from the lea operand
tbl = 0x180181b8c + 0x38aa88
print("table va", hex(tbl))
raw = data[tbl - BASE - FO_RDATA: tbl - BASE - FO_RDATA + 11 * 4]
for i in range(11):
    rel = struct.unpack_from("<i", raw, i * 4)[0]
    print("  case %d -> %#x" % (i + 1, tbl + rel))

print("\n== JUMP TABLE 2 @ lea 0x18018293d ==")
tbl2 = 0x180182944 + 0x389cc0
print("table va", hex(tbl2))
raw = data[tbl2 - BASE - FO_RDATA: tbl2 - BASE - FO_RDATA + 4 * 4]
for i in range(4):
    rel = struct.unpack_from("<i", raw, i * 4)[0]
    print("  byte-7=%d (value %d) -> %#x" % (i, i + 7, tbl2 + rel))

print("\n== ALL word-cmp / word-mov immediates in function ==")
code = data[(LO - BASE - FO_TEXT):(HI - BASE - FO_TEXT)]
for ins in md.disasm(code, LO):
    if ins.mnemonic not in ("cmp", "mov", "movzx", "test"):
        continue
    # only if a 16-bit operand is present (bytes start with 66) or imm looks like skill
    if not ins.bytes or ins.bytes[0] != 0x66:
        continue
    imm = None
    for op in ins.operands:
        if op.type == CS_OP_IMM:
            imm = op.imm & 0xFFFFFFFF
    if imm is None:
        continue
    if ins.mnemonic == "cmp" or (0x40 <= (imm & 0xFFFF) <= 0x120):
        print("%#x: %s %s %s" % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str))
