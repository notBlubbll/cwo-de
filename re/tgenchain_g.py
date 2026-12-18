# tgenchain_g.py — FAST single-pass .text sweep for TASK 1:
#  (a) every mem-op disp==0x443838 classified R/W ; (b) imm 0x640c0 census by func
#  (c) scale-4 dword stores w/ register src (filler forms) grouped by func
#  (e) immediates in [0x440000,0x450000] (ctor allocation sizes)
#  (f) rip-loaded GLOBAL pointers used near 0x443838/0x640c0 (scene-context singleton slots)
import os, struct, bisect
from collections import Counter, defaultdict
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
def owner(a):
    i = bisect.bisect_right(starts, a) - 1
    return ents[i][0] if i >= 0 and a < ents[i][1] else (ents[i][0] if i >= 0 else 0)

md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = True
insns = list(md.disasm(td, tb))
print("insns:", len(insns))

hitsA = []; immB = defaultdict(list); storesC = defaultdict(list); immE = []; globF = Counter()
recent_rip = []  # (insn_index, dest_reg_name, rip_target)
for n, ins in enumerate(insns):
    a = ins.address; txt = f"{ins.mnemonic} {ins.op_str}"
    fn = owner(a)
    ops = ins.operands
    disp443838 = False; stride = False; ripload = None
    for k, op in enumerate(ops):
        if op.type == X86_OP_MEM:
            if op.mem.disp == 0x443838 and op.mem.base != X86_REG_RIP:
                disp443838 = True
                is_store = (k == 0 and not ins.mnemonic.startswith(("cmp","test")))
                hitsA.append((a, txt, "W" if is_store else "R", fn))
            if op.mem.base == X86_REG_RIP and k == 0 and ins.mnemonic.startswith("mov") and ins.mnemonic != "movsxd" or \
               (op.mem.base == X86_REG_RIP and k == 0 and ins.mnemonic in ("lea",)):
                tgt = a + ins.size + op.mem.disp
                ripload = (ops[0].reg if ops[0].type == X86_OP_REG else None, tgt)
        if op.type == X86_OP_IMM and op.imm == 0x640C0:
            stride = True; immB[fn].append((a, txt))
        if op.type == X86_OP_IMM and 0x440000 <= op.imm <= 0x450000:
            immE.append((a, txt, fn))
    if stride:
        pass
    # (c) scale-4 dword store, register or mem src, NOT imm -1
    if ins.mnemonic == "mov" and len(ops) == 2 and ops[0].type == X86_OP_MEM:
        m = ops[0].mem
        if m.scale == 4 and m.index != 0 and m.base != 0:
            src = ops[1]
            if not (src.type == X86_OP_IMM and src.imm == 0xFFFFFFFF):
                storesC[fn].append((a, txt))
    # (f) rip-load used within next 12 insns together with 0x443838/stride usage
    if ripload and ripload[0] is not None:
        regname, tgt = ripload
        rn = str(regname)
        for j in range(n+1, min(n+13, len(insns))):
            t2 = insns[j].op_str
            if f"[{rn} +" in t2 and ("0x443838" in t2 or True):
                pass
        # cheap: check text window
        win = " ".join(insns[j].op_str for j in range(n+1, min(n+13, len(insns))))
        if "0x443838" in win or "0x640c0" in win or "0x640c0" in win.lower():
            globF[tgt] += 1

out = open(os.path.join(OUTD, "g_sweep.txt"), "w", encoding="utf-8")
def W(*x): out.write(" ".join(str(v) for v in x) + "\n")
W("=== (a) disp 0x443838 refs ===")
for a, t, k, fn in hitsA:
    W(f"[{k}] {a:#x} func {fn:#x}: {t}")
W(f"total {len(hitsA)}  stores {sum(1 for h in hitsA if h[2]=='W')}")
W("")
W("=== (b) imm 0x640c0 by func ===")
for fn in sorted(immB):
    W(f"func {fn:#x}: {len(immB[fn])}")
    for a, t in immB[fn][:8]: W(f"   {a:#x}: {t}")
W("")
W("=== (e) imms 0x440000..0x450000 ===")
for a, t, fn in immE:
    W(f"{a:#x} func {fn:#x}: {t}")
W("")
W("=== (c) scale-4 non-neg-imm dword stores by func (top 40 funcs by count) ===")
for fn, lst in sorted(storesC.items(), key=lambda kv: -len(kv[1]))[:40]:
    W(f"func {fn:#x}: {len(lst)}")
W("")
W("--- funcs of interest expanded ---")
INTEREST = {0x492320,0x49C280,0x491150,0x4979A0,0x499080,0x49A140,0x49B4D0,0x49EBB0,0x36DE30,0x377570,0x3BE8B0}
for fn in sorted(storesC):
    if (fn-BASE) in INTEREST or fn-BASE in {k-BASE for k in []}:
        W(f"func {fn:#x}: {len(storesC[fn])}")
        for a, t in storesC[fn]: W(f"   {a:#x}: {t}")
W("")
W("=== (f) rip-global targets used near 0x443838/0x640c0 ===")
for tgt, c in globF.most_common(40):
    W(f"global slot rva {tgt-BASE:#x} (va {tgt:#x}): {c} neighborhoods")
out.close()
print("DONE_G")