# dwarf2_cfg.py -- reachable-callee enumeration for FUN_180400400 (0.2.5, SHA256 574fe21b...).
# BFS over decoded basic blocks from a given entry; prints call sites and, with two entries, the set difference.
# PIN: base 0x180000000, .text FO = rva - 0xC00. ASCII stdout only.
import hashlib, sys
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
sha = hashlib.sha256(data).hexdigest()
assert sha.startswith("574fe21b"), "WRONG BINARY: " + sha
BASE = 0x180000000
FO_TEXT = 0xC00
LO = 0x180400400
HI = 0x18040b1eb
md = Cs(CS_ARCH_X86, CS_MODE_64)

def decode(va):
    off = va - BASE - FO_TEXT
    if off < 0 or off >= len(data):
        return []
    out = []
    for ins in md.disasm(data[off:off + 16], va):
        out = [ins]
        break
    return out

def walk(entry):
    seen = set()
    calls = {}   # call-site -> target
    q = [entry]
    seen.add(entry)
    while q:
        va = q.pop()
        ins = decode(va)
        if not ins:
            continue
        ins = ins[0]
        m = ins.mnemonic
        tgt = None
        if m == "call" or m.startswith("j"):
            s = ins.op_str.strip()
            if s.startswith("0x"):
                tgt = int(s, 16)
        if m == "call" and tgt is not None:
            calls[va] = tgt
        nxt = va + ins.size
        if tgt is not None and LO <= tgt < HI and tgt not in seen:
            seen.add(tgt); q.append(tgt)
        if not (m == "jmp" or m == "ret" or m.startswith("int") or m == "hlt"):
            if LO <= nxt < HI and nxt not in seen:
                seen.add(nxt); q.append(nxt)
    return calls, seen

def fmt_calls(calls):
    out = []
    for site in sorted(calls):
        out.append(f"  {site:#x} -> {calls[site]:#x}")
    return "\n".join(out)

if __name__ == "__main__":
    male_calls, male_seen = walk(0x180402e1a)
    fem_calls, fem_seen = walk(0x180402dc2)
    full_calls, full_seen = walk(0x180400400)
    print("== MALE (entry 0x180402e1a): callees ==")
    print(fmt_calls(male_calls))
    print(f"   blocks={len(male_seen)} span={min(male_seen):#x}..{max(male_seen):#x}")
    print("== FEMALE (entry 0x180402dc2): callees ==")
    print(fmt_calls(fem_calls))
    print(f"   blocks={len(fem_seen)} span={min(fem_seen):#x}..{max(fem_seen):#x}")
    print("== WHOLE FN (entry 0x180400400): callees ==")
    print(fmt_calls(full_calls))
    print(f"   blocks={len(full_seen)} span={min(full_seen):#x}..{max(full_seen):#x}")
    ms = set(male_calls.values()); fs = set(fem_calls.values())
    print("== calls in MALE not in FEMALE ==", sorted(hex(x) for x in (ms - fs)))
    print("== calls in FEMALE not in MALE ==", sorted(hex(x) for x in (fs - ms)))
    for nm, s in (("MALE", male_seen), ("FEMALE", fem_seen)):
        eye = [a for a in s if 0x1804033a1 <= a < 0x1804033dc]
        dark = [a for a in s if 0x1804033eb <= a < 0x180403749]
        beard = [a for a in s if 0x1804028ed <= a < 0x180402906]
        t3m = [a for a in s if 0x180405684 <= a < 0x18040b1eb]
        t3f = [a for a in s if 0x180404733 <= a < 0x180405684]
        tail3 = [a for a in s if 0x180403c30 <= a < 0x180403cb1]
        print(f"== {nm}: eye={len(eye)} darkrun={len(dark)} beardcall={len(beard)} male-tail-0x180405684={len(t3m)} fem-tail-0x180404733={len(t3f)} tail3-0x180403c3c={len(tail3)} ==")
    print("DONE")