# dwarf2_ystore.py -- classify the Y term of EVERY voxel-index computation in FUN_180400400.
# For each `imul rX, dword ptr [rsp + 0x68]` (index * dimX) print the instruction that immediately
# precedes it (normally `add rX, Y`) and the following `lea rY,[rX + X]` if present.
# Tags each site M (male-only), F (female-only) or S (shared).
# PIN: base 0x180000000, .text FO = rva - 0xC00. ASCII stdout only.
import hashlib
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b"), "WRONG BINARY"
BASE = 0x180000000
FO_TEXT = 0xC00
LO, HI = 0x180400400, 0x18040be99
md = Cs(CS_ARCH_X86, CS_MODE_64)


def ins_at(va):
    off = va - BASE - FO_TEXT
    for i in md.disasm(data[off:off + 15], va):
        return i
    return None


def walk(entry):
    seen = {}
    q = [entry]
    while q:
        va = q.pop()
        if va in seen:
            continue
        ins = ins_at(va)
        if ins is None:
            continue
        seen[va] = ins
        m = ins.mnemonic
        tgt = None
        if ins.op_str.startswith("0x") and (m == "call" or m.startswith("j")):
            tgt = int(ins.op_str, 16)
        nxt = va + ins.size
        if tgt is not None and LO <= tgt < HI and tgt not in seen:
            q.append(tgt)
        if m not in ("jmp", "ret") and not m.startswith("int") and m != "hlt":
            if LO <= nxt < HI and nxt not in seen:
                q.append(nxt)
    return seen


if __name__ == "__main__":
    W = walk(0x180400400)
    M = walk(0x180402e1a)
    F = walk(0x180402dc2)
    addr = sorted(W)
    endmap = {}
    for a in addr:
        endmap[a + W[a].size] = a
    rows = []
    for a in addr:
        i = W[a]
        if i.mnemonic == "imul" and "[rsp + 0x68]" in i.op_str:
            p = endmap.get(a)
            prev = (W[p].mnemonic + " " + W[p].op_str) if p else "?"
            # up to two following instructions
            ctx = []
            v = a + i.size
            for _ in range(3):
                n = W.get(v)
                if n is None:
                    break
                ctx.append(n.mnemonic + " " + n.op_str)
                v += n.size
            tag = "M" if (a in M and a not in F) else ("F" if (a in F and a not in M) else "S")
            rows.append((tag, a, prev, "; ".join(ctx)))
    rows.sort(key=lambda r: r[1])
    for tag, a, prev, ctx in rows:
        print(f"{tag} {a:#x}  prev: {prev:<28} | next: {ctx}")
    print("TOTAL", len(rows))
