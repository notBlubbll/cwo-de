# dwarf2_male_y.py -- every "+ imm" that feeds a voxel-index computation in the MALE path of FUN_180400400.
# Male path = pre-gate block 0x18040273c..0x180402dc1 + the male-only branches after the gate.
# Prints each "add/lea <r32>, Y" whose next 1-3 insns contain an imul by the X extent ([rsp+0x68]) or r14d.
# PIN: base 0x180000000, .text FO = rva - 0xC00. ASCII stdout only.
import hashlib, sys
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b"), "WRONG BINARY"
BASE = 0x180000000
FO_TEXT = 0xC00
md = Cs(CS_ARCH_X86, CS_MODE_64)

def ins_at(va):
    off = va - BASE - FO_TEXT
    for i in md.disasm(data[off:off + 16], va):
        return i
    return None

def walk(entry, lo, hi):
    seen = {}
    q = [entry]
    seen[entry] = 1
    while q:
        va = q.pop()
        ins = ins_at(va)
        if ins is None:
            continue
        seen[va] = ins
        m = ins.mnemonic
        tgt = None
        if ins.op_str.startswith("0x") and (m == "call" or m.startswith("j")):
            tgt = int(ins.op_str, 16)
        nxt = va + ins.size
        if tgt is not None and lo <= tgt < hi and tgt not in seen:
            q.append(tgt)
        if m != "jmp" and m != "ret" and not m.startswith("int") and m != "hlt":
            if lo <= nxt < hi and nxt not in seen:
                q.append(nxt)
    return seen

if __name__ == "__main__":
    LO, HI = 0x180400400, 0x18040b1eb
    regions = [("pre-gate", 0x18040273c, 0x180402dc1), ("p6==1", 0x180402e1a, 0x1804031d8),
               ("p6==5", 0x180403749, 0x180403a30), ("p6!=1", 0x180403a31, 0x180403d10)]
    for name, a, b in regions:
        W = walk(a, LO, HI)
        print(f"===== region {name} {a:#x}..{b:#x}  insns={len(W)}")
        for va in sorted(W):
            ins = W[va]
            t = ins.mnemonic + " " + ins.op_str
            if ins.mnemonic not in ("add", "lea"):
                continue
            if not ins.op_str.split(",")[0].startswith(("e", "r")) or "," not in ins.op_str:
                continue
            try:
                imm = int(ins.op_str.split(",")[1].strip(), 16)
            except Exception:
                continue
            if imm > 0x20:
                continue
            ctx = []
            v = va + ins.size
            for _ in range(3):
                n = ins_at(v)
                if n is None:
                    break
                ctx.append(n.mnemonic + " " + n.op_str)
                v += n.size
            if any(("imul" in c and ("rsp + 0x68" in c or "r14d" in c or "r9d" in c or "ebp" in c)) for c in ctx):
                print(f"{va:#x}: {t:<34} | " + " ; ".join(ctx))
    print("DONE")
