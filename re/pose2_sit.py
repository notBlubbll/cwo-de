# pose2_sit.py — sit gate, the pointer at [rbp+0x7e0], and FUN_180194b50.
# PIN SHA256 574fe21b..., base 0x180000000, .text FO=rva-0xC00, .rdata FO=rva-0x1400.
# ASCII only. mnemonic + op_str always.
import hashlib, struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_MEM, CS_OP_IMM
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

def pdata_of(entry):
    for i in range(0, len(pdata) - 11, 12):
        b, e, u = struct.unpack_from("<III", pdata, i)
        if BASE + b == entry:
            return BASE + b, BASE + e
    return None

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

def insns(lo, hi):
    code = data[(lo - BASE - FO_TEXT):(hi - BASE - FO_TEXT)]
    return list(md.disasm(code, lo))

def f32(va):
    off = va - BASE - FO_RDATA
    return struct.unpack_from("<f", data, off)[0]

def f64(va):
    off = va - BASE - FO_RDATA
    return struct.unpack_from("<d", data, off)[0]

def rip_tgt(ins):
    for op in ins.operands:
        if op.type == CS_OP_MEM and op.mem.base == 41:
            return ins.address + ins.size + op.mem.disp
    return None

LO, HI = pdata_of(0x180174520)
print("FUN_180174520", hex(LO), hex(HI))
body = insns(LO, HI)

print("\n== refs to rbp+0x7e0 / rbp+0x7f0 / rbp+0x7d4 ==")
for ins in body:
    hit = False
    for op in ins.operands:
        if op.type == CS_OP_MEM and op.mem.disp in (0x7e0, 0x7f0, 0x7d4, 0x778, 0x550):
            hit = True
    if hit:
        print("%#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

print("\n== sit-block rip constants (as f64 and f32) ==")
# re-disasm the small window and print every rip target
for ins in insns(0x180177080, 0x180177200):
    t = rip_tgt(ins)
    if not t:
        continue
    print("%#x -> %#x  f32=%.8g  f64=%.8g   %s %s" % (
        ins.address, t, f32(t), f64(t), ins.mnemonic, ins.op_str))

print("\n== byte/word that feeds jump table 1 (0x180181b20..0x180181b95) ==")
for ins in insns(0x180181b20, 0x180181ba0):
    t = rip_tgt(ins)
    extra = ""
    if t:
        extra = " -> %#x f32=%.6g" % (t, f32(t))
    print("%#x: %-20s %s %s%s" % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str, extra))

print("\n== case heads (12 insns each) ==")
cases = [
    (1, 0x180181b95), (2, 0x180181f26), (3, 0x180181f88), (4, 0x180181cc5),
    (5, 0x180181d27), (9, 0x180181c63), (10, 0x18018205c), (11, 0x180181d89),
    (0, 0x1801820b5),
]
for n, a in cases:
    print("-- case %d @ %#x --" % (n, a))
    for ins in insns(a, a + 48)[:12]:
        print("  %#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

b2 = pdata_of(0x180194b50)
print("\nFUN_180194b50", None if not b2 else "%#x..%#x (%d)" % (b2[0], b2[1], b2[1] - b2[0]))
