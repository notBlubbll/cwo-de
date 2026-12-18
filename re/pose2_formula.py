# pose2_formula.py — tie float immediates and the 0x57 gate to instructions.
# PIN SHA256 574fe21b..., base 0x180000000, .text FO=rva-0xC00, .rdata FO=rva-0x1400.
# ASCII only.
import hashlib, struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_MEM, CS_OP_IMM, CS_OP_REG
import pefile

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
BASE = 0x180000000
FO_TEXT = 0xC00
FO_RDATA = 0x1400
pe = pefile.PE(str(DLL), fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
pdata = pe.get_data(sec[".pdata"].VirtualAddress, sec[".pdata"].Misc_VirtualSize)

def pend(entry):
    for i in range(0, len(pdata) - 11, 12):
        b, e, u = struct.unpack_from("<III", pdata, i)
        if BASE + b == entry:
            return BASE + e
    return None

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

def load(lo, hi):
    code = data[(lo - BASE - FO_TEXT):(hi - BASE - FO_TEXT)]
    return list(md.disasm(code, lo))

def f32_at(va):
    off = va - BASE - FO_RDATA
    if off < 0 or off + 4 > len(data):
        return None
    return struct.unpack_from("<f", data, off)[0]

def rip(ins):
    for op in ins.operands:
        if op.type == CS_OP_MEM and op.mem.base == 41:
            return ins.address + ins.size + op.mem.disp
    return None

LO, HI = 0x180174520, pend(0x180174520)
body = load(LO, HI)
by_addr = {ins.address: i for i, ins in enumerate(body)}

def show(i0, i1, tag):
    print("\n==== %s ====" % tag)
    for ins in body[i0:i1]:
        t = rip(ins)
        extra = ""
        if t:
            fv = f32_at(t)
            extra = "  ; %#x" % t + ("" if fv is None else " f32=%.8g" % fv)
        print("%#x: %s %s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))

# window that writes [rbp+0x7e0]
i = by_addr[0x1801758ab]
show(i - 40, i + 25, "writers of [rbp+0x7e0] around 0x1801758ab")

# jump-table selector
i = by_addr[0x180181b75]
show(i - 25, i + 8, "selector for jump table 1")

# second table selector already partly known; widen
i = by_addr[0x180182923]
show(i - 20, i + 6, "selector for jump table 2")

# interesting float VAs from the census
WANT = {
    0x180512060: "10",
    0x1804fe550: "10b",
    0x1804fe5dc: "4",
    0x1804fba18: "-2",
    0x1804fbfd8: "2",
    0x1804fb340: "20",
    0x1804fe5e4: "-40",
    0x180501ee0: "1.5d",
}
print("\n==== float use sites ====")
for ins in body:
    t = rip(ins)
    if t in WANT:
        i = by_addr[ins.address]
        print("\n-- %s @ %#x (%s %s) --" % (WANT[t], ins.address, ins.mnemonic, ins.op_str))
        for w in body[max(0, i - 3):i + 4]:
            print("   %#x: %s %s" % (w.address, w.mnemonic, w.op_str))

# FUN_180194b50: arg regs and stores through them
B, E = 0x180194b50, pend(0x180194b50)
fn = load(B, E)
print("\n==== FUN_180194b50 %d insns ====" % len(fn))
print("-- prologue 40 --")
for ins in fn[:40]:
    print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

# count stores whose base is a reg that was the matrix pointer.
# Just list every store (mnemonic starts with mov/v* and first operand is mem) with disp in 0..0x40
print("-- stores with disp 0..0x3c (possible matrix element writes) --")
nstore = 0
for ins in fn:
    if not ins.operands:
        continue
    op0 = ins.operands[0]
    if op0.type != CS_OP_MEM:
        continue
    d = op0.mem.disp
    if ins.mnemonic.startswith("call") or ins.mnemonic.startswith("lea") or ins.mnemonic.startswith("cmp"):
        continue
    if 0 <= d <= 0x3c or d in (0x1CAC, 0x1C6C, 0x1E6C, 0x1E2C, 0x202C, 0x206C):
        nstore += 1
        if nstore <= 40:
            print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))
print("store-like count", nstore)

# reads of matrix-sized disps
print("-- reads disp 0x8/0x18/0x28 (prior cite) --")
for ins in fn:
    for op in ins.operands:
        if op.type == CS_OP_MEM and op.mem.disp in (8, 0x18, 0x28, 0x10, 0x20, 0x30):
            if ins.mnemonic in ("vmulss", "vmovss", "mulss", "movss", "vaddss", "vsubss"):
                print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))
                break
