# dwarf2_writes.py -- compact write table for FUN_180400400 (dwarf head painter, 0.2.5).
# For every voxel/byte store in the male-only and female-only regions, print:
#   site VA | value (dark 0x101 / grey 0x7f7f / float triple) | Y term of the index
#   | X offset (lea ecx,[rax+X]) | the guards (cmp + jcc) that immediately precede it.
# Backward walk stops at the previous store or at a taken branch instruction.
# PIN: base 0x180000000, .text FO = rva - 0xC00. ASCII stdout only.
import hashlib
import sys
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


STORE_HINT = ("word ptr [", "byte ptr [", "dword ptr [")


def table(W, M, F, lo, hi):
    addr = sorted(W)
    endmap = {a + W[a].size: a for a in addr}
    out = []
    for a in addr:
        if not (lo <= a < hi):
            continue
        i = W[a]
        t = i.mnemonic + " " + i.op_str
        if i.mnemonic not in ("mov", "vmovss", "vmovd", "vmovq"):
            continue
        if "rsp +" in t or "rip +" in t:
            continue
        if not any(h in t for h in STORE_HINT):
            continue
        val = "?"
        if "0x101" in t:
            val = "dark(1,1,1)"
        elif "0x7f7f" in t or ", 0x7f" in t:
            val = "grey(0x7f)"
        elif t.rstrip().endswith(("r8b", "r9b", "r10b", "sil", "r8b", "r11b")):
            val = "byte triple"
        # backward context
        ctx = []
        p = a
        for _ in range(26):
            p = endmap.get(p)
            if p is None:
                break
            s = W[p].mnemonic + " " + W[p].op_str
            if W[p].mnemonic in ("mov", "vmovss", "vmovd", "vmovq") and (
                    "0x101" in s or "0x7f7f" in s) and "rsp +" not in s:
                break
            if W[p].mnemonic in ("ret", "call", "jmp"):
                break
            ctx.append(s)
            p = p  # continue on linear predecessor
        ctx.reverse()
        yadd = ""
        xoff = ""
        guards = []
        for s in ctx:
            if s.startswith("add eax, 0x") or s.startswith("add ebp, 0x") or s.startswith("add r10d, 0x") \
                    or s.startswith("add r9d, 0x") or s.startswith("add esi, -") or s.startswith("add r10d, -"):
                yadd = s
            if s.startswith("lea ecx, [rax + ") or s.startswith("lea ecx, [rbp + ") or s.startswith("lea eax, [rax + "):
                xoff = s
            if s.startswith("cmp "):
                guards.append(s)
        tg = "M" if (a in M and a not in F) else ("F" if (a in F and a not in M) else "S")
        out.append((a, tg, val, yadd, xoff, guards))
    return out


if __name__ == "__main__":
    W = walk(0x180400400)
    M = walk(0x180402e1a)
    F = walk(0x180402dc2)
    ranges = [(0x180402e42, 0x180403c0d, "MALE V1 arm (param_6==1)"),
              (0x180403749, 0x180403a31, "MALE V5 arm (param_6==5)"),
              (0x180403a31, 0x180403c0d, "MALE VX arm (param_6 in 0,2,3,4)"),
              (0x180403c0d, 0x180403d11, "MALE tail 0x180403c0d (reachable only via jmp 0x180403c4a)"),
              (0x18040b582, 0x18040be99, "MALE-ONLY tail 0x18040b582"),
              (0x1804033eb, 0x180403744, "FEMALE dark-run")]
    for lo, hi, label in ranges:
        print("=" * 70)
        print(label, hex(lo), hex(hi))
        for a, tg, val, yadd, xoff, guards in table(W, M, F, lo, hi):
            if a + 1 in W and W[a].mnemonic == "mov" and "0x101" in (W[a].mnemonic + " " + W[a].op_str):
                pass
            print(f"  {tg} {a:#x} {val:<14} Y[{yadd:<18}] X[{xoff:<22}] g:{' | '.join(guards)}")
