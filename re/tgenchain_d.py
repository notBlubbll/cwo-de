# tgenchain_d.py — RECURSIVE (control-flow-following) disassembly of FUN_1804a1ce0 + refiners
# FUN_18022f2d0 / FUN_180236130. Fixes the linear-sweep phase drift that corrupted tgenchain_b.
import os, struct, bisect
import pefile
from capstone import *
from capstone.x86 import *

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
OUTD = os.path.join(os.environ["TEMP"], "opencode", "tgenchain")
os.makedirs(OUTD, exist_ok=True)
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

def extent(rva_func):
    i = bisect.bisect_right(starts, rva_func) - 1
    return ents[i]

def recurse(fs, fe, tag):
    """BFS over basic blocks inside [fs,fe). Returns dict addr->insn (first decode wins)."""
    seen = {}
    work = [fs]
    while work:
        a = work.pop()
        while fs <= a < fe:
            if a in seen: break
            ins = next(md.disasm(td[a-tb:a-tb+16], a), None)
            if ins is None:
                break
            seen[a] = ins
            m = ins.mnemonic
            if m == "ret" or m == "hlt" or m == "iret":
                break
            if m == "jmp":
                op = ins.operands
                if op and op[0].type == X86_OP_IMM:
                    a = op[0].imm; continue
                # indirect jmp: leave block (tail jumps handled by caller analysis)
                break
            if m.startswith("j"):
                op = ins.operands
                if op and op[0].type == X86_OP_IMM:
                    t = op[0].imm
                    if fs <= t < fe and t not in seen: work.append(t)
                a += ins.size; continue
            if m == "call":
                op = ins.operands
                if op and op[0].type == X86_OP_IMM:
                    t = op[0].imm
                    if fs <= t < fe and t not in seen:
                        work.append(t)  # intra-function call: keep tracing
                a += ins.size; continue
            if m in ("int3",): break
            a += ins.size
        else:
            pass
        if not work: break
    return seen

WATCH = {BASE+0x114F70:"PROBE", BASE+0x22F2D0:"REF1", BASE+0x236130:"REF2"}

for fname, frva in (("D1_4a1ce0", 0x4A1CE0), ("D2_22f2d0", 0x22F2D0), ("D3_236130", 0x236130)):
    fs, fe = extent(BASE+frva)
    ins_map = recurse(fs, fe, fname)
    addrs = sorted(ins_map)
    print(fname, f"{fs:#x}..{fe:#x}", "covered insns:", len(ins_map))
    with open(os.path.join(OUTD, fname+".asm"), "w", encoding="utf-8") as f:
        for a in addrs:
            i = ins_map[a]
            f.write(f"{a:#x}\t{i.mnemonic} {i.op_str}\n")
    # watchcalls with context
    lines = []
    for n, a in enumerate(addrs):
        i = ins_map[a]
        if i.mnemonic == "call" and i.operands and i.operands[0].type == X86_OP_IMM and i.operands[0].imm in WATCH:
            lines.append(f"=== call {WATCH[i.operands[0].imm]} @{a:#x} ===")
            for j in range(max(0,n-14), min(len(addrs), n+3)):
                aa = addrs[j]; jj = ins_map[aa]
                lines.append(f"{'>>' if j==n else ' '} {aa:#x}\t{jj.mnemonic} {jj.op_str}")
            lines.append("")
    with open(os.path.join(OUTD, fname+"_watch.txt"), "w", encoding="utf-8") as f:
        f.write("\n".join(lines))
    print("  watch hits:", sum(1 for l in lines if l.startswith("===")))
print("DONE_D")