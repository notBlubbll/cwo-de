# tgenchain_b.py — FUN_1804a1ce0 tail reconstruction: frame setup, watch-listed calls (114f70/22f2d0/236130)
# with arg leas, 0x400 word-store init loops, and full verbatim dump. Out -> %TEMP%\opencode\tgenchain\.
import os, struct, bisect
import pefile
from capstone import *
from capstone.x86 import *

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
OUTD = os.path.join(os.environ["TEMP"], "opencode", "tgenchain")
os.makedirs(OUTD, exist_ok=True)
BASE = 0x180000000
FUNC = BASE + 0x4A1CE0
WATCH = {BASE + 0x114F70: "PROBE", BASE + 0x22F2D0: "REF1", BASE + 0x236130: "REF2"}

pe = pefile.PE(DLL, fast_load=True)
secs = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
text = secs[".text"]; pdata = secs[".pdata"]
td = text.get_data(); tb = BASE + text.VirtualAddress
pd = pdata.get_data()
ents = []
for i in range(len(pd)//12):
    b,e,u = struct.unpack_from("<III", pd, i*12)
    ents.append((b,e))
ents.sort()
starts = [b for b,_ in ents]
i = bisect.bisect_right(starts, FUNC - BASE) - 1
fs, fe = ents[i]
fs += BASE; fe += BASE
print(f"pdata extent: {fs:#x}..{fe:#x} size={fe-fs}")

md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = True
insns = list(md.disasm(td[fs-BASE:fe-BASE], fs))
print("insns:", len(insns))

full = open(os.path.join(OUTD, "b_full.asm"), "w", encoding="utf-8")
for n, ins in enumerate(insns):
    full.write(f"{n}\t{ins.address:#x}\t{ins.mnemonic} {ins.op_str}\n")
full.close()

def w(path, lines):
    f = open(os.path.join(OUTD, path), "w", encoding="utf-8")
    f.write("\n".join(lines) + "\n"); f.close()
    print(path, len(lines), "lines")

# S1 prologue
w("b_prologue.txt", [f"{ins.address:#x}\t{ins.mnemonic} {ins.op_str}" for ins in insns[:50]])

# S2 watch-listed calls +- context
lines = []
for n, ins in enumerate(insns):
    if ins.mnemonic == "call" and ins.operands and ins.operands[0].type == X86_OP_IMM:
        t = ins.operands[0].imm
        if t in WATCH:
            lines.append(f"=== call {WATCH[t]} @{ins.address:#x} (insn #{n}) ===")
            for j in range(max(0, n-10), min(len(insns), n+3)):
                mark = ">>" if j == n else "  "
                lines.append(f"{mark} {insns[j].address:#x}\t{insns[j].mnemonic} {insns[j].op_str}")
            lines.append("")
w("b_watchcalls.txt", lines)

# S3 every word store of imm 0x400 (+-8 ctx) and any store imm 0x400
lines = []
for n, ins in enumerate(insns):
    if ins.mnemonic != "mov" or len(ins.operands) < 2: continue
    if ins.operands[-1].type == X86_OP_IMM and ins.operands[-1].imm == 0x400:
        if ins.operands[0].type != X86_OP_MEM: continue
        sz = ins.op_str.split()[0] if False else None
        lines.append(f"=== imm 0x400 store @{ins.address:#x}: {ins.mnemonic} {ins.op_str} (# {n}) ===")
        for j in range(max(0, n-8), min(len(insns), n+4)):
            lines.append(f"   {insns[j].address:#x}\t{insns[j].mnemonic} {insns[j].op_str}")
        lines.append("")
w("b_imm400.txt", lines)

# S4 lea instructions referencing rbp/rsp with big displacements (< -0x1000) inside region near calls:
lines = []
for n, ins in enumerate(insns):
    if ins.mnemonic == "lea":
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base in (X86_REG_RBP, X86_REG_RSP) and op.mem.disp < -0x1000:
                lines.append(f"{ins.address:#x}\t{ins.mnemonic} {ins.op_str}")
w("b_bigleas.txt", lines)
print("DONE_B")