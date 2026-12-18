# tgenchain_h.py — TASK 1 follow-ups:
#  (1) recursive dump of ctor candidates: FUN_1801bc480 (lea [rsi+0x443838] + mov r8d,0x640c0),
#      FUN_1801e3c10, FUN_1801def70, FUN_1801df1d0, FUN_1801583d0, FUN_1803a96f0
#  (2) rip-target census for the scene-context global (candidate slot rva 0x61d600) + section map
#  (3) context windows around candidate map-write sites 0x180370546 / 0x18049b767 / 0x18049f9a0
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
            if m in ("ret","hlt","iret"): break
            if m == "jmp":
                o = ins.operands
                a = o[0].imm if (o and o[0].type==X86_OP_IMM) else None
                if a is None or not (fs <= a < fe): break
                continue
            if m.startswith("j") and m != "jmp":
                o = ins.operands
                if o and o[0].type==X86_OP_IMM:
                    t=o[0].imm
                    if fs<=t<fe and t not in seen: work.append(t)
                a += ins.size; continue
            if m == "call":
                o = ins.operands
                if o and o[0].type==X86_OP_IMM:
                    t=o[0].imm
                    if fs<=t<fe and t not in seen: work.append(t)
                a += ins.size; continue
            a += ins.size
    return seen

out = open(os.path.join(OUTD, "h_ctor.txt"), "w", encoding="utf-8")
def W(*x): out.write(" ".join(str(v) for v in x) + "\n")

CANDS = [0x1BC480, 0x1E3C10, 0x1DEF70, 0x1DF1D0, 0x1583D0, 0x3A96F0, 0x1FDD10, 0x1FE930, 0x3040F0, 0x309740, 0x313530, 0x31C990, 0x1DAD80]
for frva in CANDS:
    i = bisect.bisect_right(starts, BASE+frva) - 1
    fs, fe = ents[i]
    assert fs == BASE+frva, (hex(fs), hex(BASE+frva))
    m = recurse(fs, fe)
    W(f"===== FUN_{fs:x} .. {fe:x} ({fe-fs} bytes, {len(m)} insns) =====")
    # annotate lines mentioning key constants / calls
    for a in sorted(m):
        ins = m[a]; t = f"{ins.mnemonic} {ins.op_str}"
        flag = ""
        if "0x640c0" in t: flag = "  <<< STRIDE"
        if "0x443838" in t: flag = "  <<< CTX-FIELD"
        if "0x443820" in t or "0x443850" in t: flag = "  <<< NEARBY-FIELD"
        W(f"{a:#x}\t{t}{flag}")
    W("")
out.close()

# (3) contexts append to SAME open file (out still open from part 1? no—closed). Reopen append mode.
out = open(os.path.join(OUTD, "h_ctor.txt"), "a", encoding="utf-8")
def W(*x): out.write(" ".join(str(v) for v in x) + "\n")
dat = secs[".data"]
W("=== .data extents ===")
for nm in (".data", ".rdata", ".pdata"):
    s = secs[nm]
    W(f"{nm}: va={BASE+s.VirtualAddress:#x} vsize={s.Misc_VirtualSize:#x} rawsz={s.SizeOfRawData:#x} end_v={BASE+s.VirtualAddress+s.Misc_VirtualSize:#x}")
W("target global slot rva 0x61d600 contained in .data vsize?", dat.VirtualAddress <= 0x61D600 < dat.VirtualAddress + max(dat.Misc_VirtualSize, dat.SizeOfRawData))

insns = list(md.disasm(td, tb))
tgt = BASE + 0x61D600
hitsT = []
for ins in insns:
    for op in ins.operands:
        if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
            t = ins.address + ins.size + op.mem.disp
            if t == tgt:
                hitsT.append((ins.address, f"{ins.mnemonic} {ins.op_str}"))
W("=== rip refs to 0x18061d600 ===")
for a, t in hitsT: W(f"{a:#x}\t{t}")
W("count:", len(hitsT))

# (3) contexts
W("=== contexts around candidate map writes ===")
def ctx_at(addr, back=14, fwd=6):
    n = next(k for k, ins in enumerate(insns) if ins.address == addr)
    for j in range(max(0,n-back), min(len(insns), n+fwd)):
        mark = ">>" if j==n else "  "
        W(f"{mark} {insns[j].address:#x}\t{insns[j].mnemonic} {insns[j].op_str}")
    W("")
for a in (0x180370546, 0x18049B767, 0x18049F9A0, 0x18036FB80):
    ctx_at(a)
out = open(os.path.join(OUTD, "h_ctor2.txt"), "w", encoding="utf-8")
out.close()
print("DONE_H")