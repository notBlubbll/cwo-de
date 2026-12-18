# dwarf2_male2.py -- enumerate MALE-only basic blocks of FUN_180400400 and their memory stores.
# PIN: cubeworld-avx2.dll SHA256 574fe21b..., base 0x180000000, .text FO = rva - 0xC00. ASCII stdout only.
import hashlib, sys
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b"), "WRONG BINARY"
BASE = 0x180000000
FO_TEXT = 0xC00
LO = 0x180400400
HI = 0x18040b1eb
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

def ins_at(va):
    off = va - BASE - FO_TEXT
    for i in md.disasm(data[off:off + 16], va):
        return i
    return None

def walk(entry):
    seen = {}
    calls = {}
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
        if m == "call" and tgt is not None:
            calls[va] = tgt
        nxt = va + ins.size
        if tgt is not None and LO <= tgt < HI and tgt not in seen:
            q.append(tgt)
        if m != "jmp" and m != "ret" and not m.startswith("int") and m != "hlt":
            if LO <= nxt < HI and nxt not in seen:
                q.append(nxt)
    return seen, calls

def is_store(ins):
    if not ins.mnemonic.startswith("mov") and not ins.mnemonic.startswith("vmov"):
        return False
    ops = ins.operands
    if len(ops) < 2:
        return False
    d = ops[0]
    return d.type == 3  # X86_OP_MEM

def is_store_text(ins):
    t = ins.op_str
    # memory destination heuristic: dest side is [..]
    if "[" not in t:
        return False
    lhs = t.split(",")[0]
    return "[" in lhs and ins.mnemonic.split()[0] in (
        "mov", "movsx", "movzx", "movups", "vmovups", "movd", "movq", "movaps", "vmovaps",
        "movss", "vmovss", "movdqu", "vmovdqu", "movlps", "movhps")

def show(ins_list, label):
    print(f"== {label}: {len(ins_list)} insns ==")
    for va in sorted(ins_list):
        i = ins_list[va]
        txt = (i.mnemonic + " " + i.op_str).strip()
        print(f"{va:#x}: {i.bytes.hex():<22} {txt}")

if __name__ == "__main__":
    mode = sys.argv[1] if len(sys.argv) > 1 else "monly"
    M, mc = walk(0x180402e1a)
    F, fc = walk(0x180402dc2)
    monly = {a: M[a] for a in M if a not in F}
    if mode == "monly":
        show(monly, "MALE-only insns")
    elif mode == "mstores":
        st = {a: M[a] for a in monly if is_store_text(M[a])}
        show(st, "MALE-only memory stores")
    elif mode == "mcallcmp":
        pick = {}
        for a in monly:
            i = monly[a]
            t = (i.mnemonic + " " + i.op_str)
            if i.mnemonic.startswith("call") or i.mnemonic in ("cmp", "test", "je", "jne", "jl", "jle", "jg", "jge", "ja", "jb", "jae", "jbe", "jmp") or "rsp + 0x100" in t or "rsp + 0x68" in t:
                pick[a] = i
        show(pick, "MALE-only calls/branches/compares")
    elif mode == "win":
        lo = int(sys.argv[2], 0); hi = int(sys.argv[3], 0)
        sel = {}
        for a in M:
            if lo <= a < hi:
                sel[a] = M[a]
        show(sel, f"reachable-from-male in {lo:#x}..{hi:#x}")
    elif mode == "fwin":
        lo = int(sys.argv[2], 0); hi = int(sys.argv[3], 0)
        sel = {}
        for a in F:
            if lo <= a < hi:
                sel[a] = F[a]
        show(sel, f"reachable-from-female in {lo:#x}..{hi:#x}")
    elif mode == "count":
        print("male insns", len(M), "female insns", len(F), "male-only", len(monly))
        # exclusive female
        fonly = [a for a in F if a not in M]
        print("female-only", len(fonly), "span", hex(min(fonly)), hex(max(fonly)) if fonly else "-")
    print("DONE")
