# tgenchain_i.py — TASK1 verification: FUN_1801def70 body (does it store through rcx=?), gate table
# @0x1805134f8 dump, callers of FUN_1801bc480/FUN_1801def70, 0x1804f34e0 identity probe,
# and D3(REF2)/D2(REF1) write-reach contexts.
import os, struct, bisect
import pefile
from capstone import *
from capstone.x86 import *

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
OUTD = os.path.join(os.environ["TEMP"], "opencode", "tgenchain")
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
secs = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
text = secs[".text"]; pdata = secs[".pdata"]; rdata = secs[".rdata"]
td = text.get_data(); tb = BASE + text.VirtualAddress
pd = pdata.get_data()
ents = sorted((struct.unpack_from("<III", pd, i*12)[0]+BASE, struct.unpack_from("<III", pd, i*12)[1]+BASE)
              for i in range(len(pd)//12))
starts = [b for b,_ in ents]
md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = True
raw = open(DLL, "rb").read()

out = open(os.path.join(OUTD, "i_verify.txt"), "w", encoding="utf-8")
def W(*x): out.write(" ".join(str(v) for v in x) + "\n")

def recurse(fs, fe):
    seen = {}; work = [fs]
    while work:
        a = work.pop()
        while fs <= a < fe:
            if a in seen: break
            ins = next(md.disasm(td[a-tb:a-tb+16], a), None)
            if ins is None: break
            seen[a] = ins
            m = ins.mnemonic
            if m in ("ret","hlt"): break
            if m == "jmp":
                o = ins.operands
                if o and o[0].type==X86_OP_IMM and fs<=o[0].imm<fe: a=o[0].imm; continue
                break
            if m.startswith("j"):
                o = ins.operands
                if o and o[0].type==X86_OP_IMM:
                    t=o[0].imm
                    if fs<=t<fe and t not in seen: work.append(t)
                a+=ins.size; continue
            if m=="call":
                o=ins.operands
                if o and o[0].type==X86_OP_IMM:
                    t=o[0].imm
                    if fs<=t<fe and t not in seen: work.append(t)
                a+=ins.size; continue
            a+=ins.size
    return seen

# 1) FUN_1801def70 full body
i = bisect.bisect_right(starts, BASE+0x1DEF70)-1
fs, fe = ents[i]
m = recurse(fs, fe)
W(f"===== FUN_{fs:x}..{fe:x} ({len(m)} insns) =====")
for a in sorted(m):
    ins=m[a]; W(f"{a:#x}\t{ins.mnemonic} {ins.op_str}")
W("")
# also FUN_1801df1d0 (sibling) and FUN_1801e3c10 head only
for frva, lim in ((0x1DF1D0, 200), (0x1E3C10, 120)):
    i = bisect.bisect_right(starts, BASE+frva)-1
    fs, fe = ents[i]
    m2 = recurse(fs, fe)
    W(f"===== FUN_{fs:x}..{fe:x} ({len(m2)} insns, first {lim}) =====")
    for a in sorted(m2)[:lim]:
        ins=m2[a]; W(f"{a:#x}\t{ins.mnemonic} {ins.op_str}")
    W("")

# 2) gate table @0x1805134f8 : 252 qwords
tba = BASE + 0x5134F8
fo = rdata.PointerToRawData + (0x5134F8 - rdata.VirtualAddress)
W("===== gate table @0x1805134f8 (qword entries) =====")
nn = 0
for k in range(252):
    v = struct.unpack_from("<Q", raw, fo + k*8)[0]
    if v:
        nn += 1
        # try resolve as rdata/text pointer -> ascii
        note = ""
        if BASE+0x4f4000 <= v < BASE+0x4f4000+0x91800 or True:
            rva = v - BASE
            try:
                if 0 <= rva < len(raw):
                    s = raw[rva:rva+48]
                    z = s.find(b"\0")
                    asc = s[:z if 0<=z else 48]
                    if all(32<=c<127 for c in asc) and len(asc)>=3:
                        note = " ASCII:" + asc.decode()
            except Exception: pass
        W(f"  [{k:#04x}] {v:#x}{note}")
W("nonzero:", nn, "/252")
W("")

# 3) callers of 1bc480 / 1def70 / 4f34e0 (E8 census whole .text)
insns = list(md.disasm(td, tb))
targets = {BASE+0x1BC480:"CTOR_1bc480", BASE+0x1DEF70:"ALLOC_1def70", BASE+0x1DF1D0:" sib_1df1d0", BASE+0x1E3C10:"INIT_1e3c10", BASE+0x4F34E0:"memset?4f34e0"}
calls = {k: [] for k in targets}
for n, ins in enumerate(insns):
    if ins.mnemonic == "call" and ins.operands and ins.operands[0].type==X86_OP_IMM:
        t = ins.operands[0].imm
        if t in targets:
            fn = None
            j = bisect.bisect_right(starts, ins.address)-1
            fn = ents[j][0] if j>=0 else 0
            calls[t].append((ins.address, fn))
for t, name in targets.items():
    W(f"=== callers of {name} ({t:#x}): {len(calls[t])} ===")
    for a, fn in calls[t][:20]:
        W(f"  call @{a:#x} in func {fn:#x}")
W("")

# 4) D3 REF2 contexts: what registers back the [rax+r8-0xc00] / [rcx+r8+0x600] stores
d3 = open(os.path.join(OUTD, "D3_236130.asm"), encoding="utf-8").read().splitlines()
def d3win(lo, hi, title):
    W(f"===== D3 window {title} {lo:#x}..{hi:#x} =====")
    for L in d3:
        a,_,t = L.partition("\t")
        try: av=int(a,16)
        except: continue
        if lo<=av<=hi: W(L)
    W("")
d3win(0x180236300, 0x180236420, "zero-store cluster")
d3win(0x180236bf0, 0x180236d10, "byte-store cluster")
# REF2 prologue: where do rcx/rdx/r8/r9 go
d3win(0x180236130, 0x180236220, "prologue")
out.close()
print("DONE_I")