# pose2_struct.py — structure of FUN_180174520 (0.2.5 pose matrix builder).
# PIN: cubeworld-avx2.dll SHA256 574fe21b..., base 0x180000000.
# .text FO = rva - 0xC00, .rdata FO = rva - 0x1400, .pdata bare RVAs.
# ASCII stdout only. Capstone op_str omits the mnemonic — always print both.
import hashlib, struct, bisect
from pathlib import Path
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_MEM, CS_OP_IMM

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
sha = hashlib.sha256(data).hexdigest()
assert sha.startswith("574fe21b"), "WRONG BINARY: " + sha
BASE = 0x180000000
FO_TEXT = 0xC00
FO_RDATA = 0x1400
ENTRY = 0x180174520

def rva_of(va):
    return va - BASE

# .pdata: bare RVAs, 12-byte RUNTIME_FUNCTION
# locate via pefile so we do not hard-code a stale FO
import pefile
pe = pefile.PE(str(DLL), fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
PD = sec[".pdata"]
pdata = pe.get_data(PD.VirtualAddress, PD.Misc_VirtualSize)
T = sec[".text"]
R = sec[".rdata"]
assert T.VirtualAddress - T.PointerToRawData == FO_TEXT
assert R.VirtualAddress - R.PointerToRawData == FO_RDATA

bounds = None
for i in range(0, len(pdata) - 11, 12):
    b, e, u = struct.unpack_from("<III", pdata, i)
    if BASE + b == ENTRY:
        bounds = (BASE + b, BASE + e, BASE + u)
        break
print("SHA", sha[:16])
print("PDATA", "NONE" if not bounds else "begin=%#x end=%#x unwind=%#x" % bounds)
assert bounds, "no pdata entry"
LO, HI = bounds[0], bounds[1]

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
code = data[(LO - BASE - FO_TEXT):(HI - BASE - FO_TEXT)]
insns = list(md.disasm(code, LO))
print("insns", len(insns), "bytes", HI - LO)

SLOTS = {
    0x1CAC: "head_m", 0x1C6C: "body_m", 0x1E6C: "lweap_m",
    0x1E2C: "rweap_m", 0x202C: "lfoot_m", 0x206C: "rfoot_m",
    0x33D8: "head_s", 0x3468: "body_s", 0x3510: "lweap_s",
    0x3528: "rweap_s", 0x3498: "lfoot_s", 0x34B0: "rfoot_s",
}
ACTOR = {
    0xA8: "skill?", 0x94: "phase?", 0xC0: "timer?", 0xC8: "c8",
    0x99: "flag99", 0x98: "flag98", 0x88: "height?", 0x40: "posx",
    0xD0: "d0", 0xE8: "e8", 0xB4: "b4",
}

def rip_target(ins):
    # next_ip + disp for RIP-relative mem
    for op in ins.operands:
        if op.type == CS_OP_MEM and op.mem.base == 41:  # X86_REG_RIP
            return ins.address + ins.size + op.mem.disp
    return None

def f32(va):
    off = va - BASE - FO_RDATA
    if 0 <= off <= len(data) - 4:
        return struct.unpack_from("<f", data, off)[0]
    return None

print("\n== PROLOGUE first 80 ==")
for ins in insns[:80]:
    rt = rip_target(ins)
    extra = ""
    if rt:
        fv = f32(rt)
        extra = "  ; -> %#x" % rt
        if fv is not None and abs(fv) < 1e6:
            extra += " f=%.6g" % fv
    print("%#x: %-22s %s %s%s" % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str, extra))

print("\n== CMP/TEST/SUB with imm 0x40..0x100 ==")
for ins in insns:
    if ins.mnemonic not in ("cmp", "test", "sub", "add", "mov", "movzx", "movsx", "lea"):
        continue
    for op in ins.operands:
        if op.type == CS_OP_IMM and 0x40 <= op.imm <= 0x120:
            print("%#x: %s %s %s" % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str))
            break

print("\n== JUMP TABLE IDIOM (lea + movsxd + add + jmp reg) ==")
for i, ins in enumerate(insns):
    if ins.mnemonic == "jmp" and not ins.op_str.startswith("0x") and "rip" not in ins.op_str:
        window = insns[max(0, i - 8):i + 1]
        print("--- jmp %#x ---" % ins.address)
        for w in window:
            print("  %#x: %s %s" % (w.address, w.mnemonic, w.op_str))

print("\n== SLOT / ACTOR DISPLACEMENTS ==")
for ins in insns:
    for op in ins.operands:
        if op.type != CS_OP_MEM:
            continue
        d = op.mem.disp
        if d in SLOTS or d in ACTOR:
            tag = SLOTS.get(d) or ACTOR.get(d)
            print("%#x: %s %s   [%s]" % (ins.address, ins.mnemonic, ins.op_str, tag))

print("\n== DIRECT CALLS ==")
calls = Counter()
for ins in insns:
    if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
        calls[int(ins.op_str, 16)] += 1
for t, c in calls.most_common(30):
    print("  %#x x%d" % (t, c))
print("unique callees", len(calls), "call insns", sum(calls.values()))

print("\n== RIP FLOAT LOADS (distinct targets, count) ==")
fl = Counter()
for ins in insns:
    if ins.mnemonic not in ("vmovss", "movss", "vmovsd", "movsd", "mov", "lea"):
        continue
    rt = rip_target(ins)
    if rt:
        fl[rt] += 1
# print those whose float is a 'pose-ish' constant
WANT = {-0.14, 10.0, 4.0, 2.0, -2.0, -0.15, 20.0, -90.0, 45.0, 100.0,
        60.0, 90.0, -90.0, -50.0, 30.0, -30.0, -10.0, -20.0, -40.0,
        16.0, 1.25, -0.25, 0.75, 0.02, 5.0, 7.0, 8.0, 3.0, 1.0, 0.0,
        0.5, -70.0, 70.0, 120.0, 11.0, 6.0, -3.0, -1.0, 0.4}
shown = 0
for va, c in fl.most_common():
    fv = f32(va)
    if fv is None:
        continue
    hit = any(abs(fv - w) < 1e-4 for w in WANT)
    if hit or (abs(fv) >= 1.0 and abs(fv) <= 180.0 and abs(fv - round(fv)) < 1e-4):
        print("  %#x f=%.6g x%d" % (va, fv, c))
        shown += 1
print("pose-ish float sites listed", shown, "of", len(fl), "rip targets")
