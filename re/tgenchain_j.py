# tgenchain_j.py — final verifications:
#  (1) gate table @0x1805134f8 FULL 502-qword span, correct rva->fo mapping, resolve pointed strings
#  (2) D3 store [rax+r9-6/-7] contexts + rbx binding of the stride-8 cluster
#  (3) FUN_18014da20 (sole caller of ctor 1bc480) recursive dump
#  (4) FUN_1803a62b0 head (per-slot ctor identity) + E8-caller count
import os, struct, bisect
import pefile
from capstone import *
from capstone.x86 import *

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
OUTD = os.path.join(os.environ["TEMP"], "opencode", "tgenchain")
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
secs = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
text = secs[".text"]; pdata = secs[".pdata"]
td = text.get_data(); tb = BASE + text.VirtualAddress
pd = pdata.get_data()
ents = sorted((struct.unpack_from("<III", pd, i*12)[0]+BASE, struct.unpack_from("<III", pd, i*12)[1]+BASE)
              for i in range(len(pd)//12))
starts = [b for b,_ in ents]
md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = True
raw = open(DLL, "rb").read()

def rva2fo(rva):
    for s in pe.sections:
        nm = s.Name.rstrip(b"\0").decode()
        if s.VirtualAddress <= rva < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData) and nm != ".pdata":
            return s.PointerToRawData + (rva - s.VirtualAddress), nm
    return None, None

def read_rva(rva, n):
    fo, nm = rva2fo(rva)
    if fo is None: return None
    return raw[fo:fo+n]

out = open(os.path.join(OUTD, "j_final.txt"), "w", encoding="utf-8")
def W(*x): out.write(" ".join(str(v) for v in x) + "\n")

# (1) gate table: 502 qwords
W("===== gate table @0x1805134f8, 502 qwords =====")
nn = 0; strs = []
for k in range(502):
    b = read_rva(0x5134F8 + k*8, 8)
    v = struct.unpack("<Q", b)[0]
    if v:
        nn += 1
        s = ""
        sb = read_rva(v - BASE, 64)
        if sb:
            z = sb.find(b"\0")
            cand = sb[:z if 0 <= z else 64]
            if len(cand) >= 3 and all(32 <= c < 127 for c in cand):
                s = cand.decode()
        strs.append((k, v, s))
W("nonzero:", nn, "/502")
for k, v, s in strs:
    W(f"  [{k:#05x}] {v:#x}  {s}")
W("")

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

# (3) FUN_18014da20
i = bisect.bisect_right(starts, BASE+0x14DA20)-1
fs, fe = ents[i]
m = recurse(fs, fe)
W(f"===== FUN_{fs:x}..{fe:x} ({len(m)} insns) caller-of-ctor =====")
for a in sorted(m):
    ins=m[a]; W(f"{a:#x}\t{ins.mnemonic} {ins.op_str}")
W("")

# (4) FUN_1803a62b0 head + callers
i = bisect.bisect_right(starts, BASE+0x3A62B0)-1
fs, fe = ents[i]
m = recurse(fs, fe)
W(f"===== FUN_{fs:x}..{fe:x} ({len(m)} insns) per-slot ctor head =====")
sa = sorted(m)
for a in sa[:80]:
    ins=m[a]; W(f"{a:#x}\t{ins.mnemonic} {ins.op_str}")
W("")
insns = list(md.disasm(td, tb))
n3a = sum(1 for ins in insns if ins.mnemonic=="call" and ins.operands and ins.operands[0].type==X86_OP_IMM and ins.operands[0].imm==BASE+0x3A62B0)
W("callers of FUN_1803a62b0:", n3a)
out.close()

# (2) D3 targeted windows (append)
d3 = open(os.path.join(OUTD, "D3_236130.asm"), encoding="utf-8").read().splitlines()
out = open(os.path.join(OUTD, "j_final.txt"), "a", encoding="utf-8")
def W2(*x): out.write(" ".join(str(v) for v in x) + "\n")
W2("===== D3: locate [rax+r9-6]/[rax+r9-7] stores + rbx bindings =====")
prev = []
for L in d3:
    a,_,t = L.partition("\t")
    if "rax + r9 - 6]" in t or "rax + r9 - 7]" in t or ("mov" in t and "rbx," in t and "qword" not in t):
        W2("CTX:", L)
    prev.append(L)
# stride-8 cluster: find lea/mov defining rbx before 0x180236e6e
W2("--- window 0x180236420..0x180236520 (pre-cluster setup) ---")
for L in d3:
    a,_,t = L.partition("\t")
    try: av=int(a,16)
    except: continue
    if 0x180236420 <= av <= 0x180236520: W2(L)
out.close()
print("DONE_J")