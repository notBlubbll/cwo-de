# tgenchain_a.py — TASK 1 sweep: who touches [ctx+0x443838] (load vs store), who uses imm 0x640c0,
# and every scale-4 dword STORE inside any function that does either (filler candidates).
# Binary pin: c5c08b24.../cubeworld-avx2.dll (SHA256 574fe21b...). Read-only on repo; out -> %TEMP%.
import os, sys, struct
import pefile
from capstone import *
from capstone.x86 import *

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
OUT = os.path.join(os.environ["TEMP"], "opencode", "tgenchain", "a_out.txt")
os.makedirs(os.path.dirname(OUT), exist_ok=True)
log = open(OUT, "w", encoding="utf-8")
def P(*a):
    s = " ".join(str(x) for x in a)
    log.write(s + "\n")

TARGET_DISP = 0x443838
STRIDE = 0x640C0
BASE = 0x180000000

pe = pefile.PE(DLL, fast_load=True)
text = None; pdata = None
for s in pe.sections:
    nm = s.Name.rstrip(b"\0").decode()
    if nm == ".text": text = s
    if nm == ".pdata": pdata = s
assert text and pdata
tdata = text.get_data(); tp_rva = text.VirtualAddress; tp_base = BASE + tp_rva
pdata.get_data()

# pdata function starts
pd = pdata.get_data()
func_starts = set()
nrec = len(pd) // 12
for i in range(nrec):
    b, e, u = struct.unpack_from("<III", pd, i * 12)
    func_starts.add(b)
P("pdata records:", nrec)

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

hits_disp = []      # every mem op with disp == 0x443838
imm_stride = {}     # func-ish bucket: list of (addr, txt) using imm 0x640c0
stores_s4 = []      # scale-4 dword stores anywhere (we filter later); tuple (addr, txt, immval)
nins = 0

def owner_func(addr_rva):
    # nearest pdata start <= rva
    lo = 0; hi = sorted(func_starts)
    import bisect
    i = bisect.bisect_right(hi, addr_rva) - 1
    return hi[i] if i >= 0 else None

end_rva = tp_rva + len(tdata)
addr = tp_base
i = 0
while addr < tp_base + len(tdata):
    off = addr - tp_base
    chunk = tdata[off:off + 16]
    gen = md.disasm(chunk, addr)
    ins = next(gen, None)
    if ins is None:
        addr += 1
        continue
    nins += 1
    txt = f"{ins.address:#x}\t{ins.mnemonic} {ins.op_str}".strip()
    rva = ins.address - BASE
    fn = owner_func(rva)
    # A) disp32 == 0x443838 on any memory operand (incl rip; flag kind)
    for op in ins.operands:
        if op.type == X86_OP_MEM:
            if op.mem.disp == TARGET_DISP and op.mem.base != X86_REG_RIP:
                # memory as first operand + arithmetic mnemonic => write
                is_store = bool(ins.operands) and ins.operands[0] is op and ins.mnemonic.startswith(("mov","add","or","and","xor","sub","inc","dec"))
                hits_disp.append((txt, fn, "W" if is_store else "R"))
            if op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                if (tgt - BASE) == TARGET_DISP:
                    hits_disp.append((txt + "  [RIP-TARGET==0x443838]", fn, "?"))
    # B) immediate 0x640c0 anywhere
    for op in ins.operands:
        if op.type == X86_OP_IMM and op.imm == STRIDE:
            imm_stride.setdefault(fn, []).append(txt)
    # C) scale-4 dword stores: mov [reg+reg*4(+disp)], X   (capture all; classify imm)
    if ins.mnemonic == "mov" and len(ins.operands) == 2 and ins.operands[0].type == X86_OP_MEM:
        m = ins.operands[0].mem
        if m.scale == 4 and m.index != 0:
            src = ins.operands[1]
            iv = src.imm if src.type == X86_OP_IMM else None
            stores_s4.append((txt, fn, iv))
    addr += ins.size

P("total insns swept:", nins)
P("")
P("=== A) refs to disp 0x443838 (W=store candidate, R=load) ===")
for txt, fn, k in hits_disp:
    P(f"[{k}] func {fn:#x}: {txt}" if fn else f"[{k}] ?: {txt}")
P("count:", len(hits_disp), " stores:", sum(1 for h in hits_disp if h[2]=="W"))
P("")
P("=== B) imm 0x640c0 census by enclosing pdata func ===")
for fn in sorted(k for k in imm_stride if k):
    P(f"func {fn:#x}: {len(imm_stride[fn])} sites")
    for t in imm_stride[fn][:6]:
        P("   ", t)
    if len(imm_stride[fn]) > 6: P("    ...")
orph = [t for k, v in imm_stride.items() if k is None for t in v]
if orph:
    P("no-func hits:", len(orph))
    for t in orph[:20]: P("   ", t)
P("")
P("=== C) ALL scale-4 dword stores grouped by func; flagged NON-(−1) imm shown fully ===")
byfn = {}
for txt, fn, iv in stores_s4:
    byfn.setdefault(fn, []).append((txt, iv))
for fn in sorted(k for k in byfn if k):
    lst = byfn[fn]
    neg = [(t, i) for t, i in lst if i == 0xFFFFFFFF]
    oth = [(t, i) for t, i in lst if i != 0xFFFFFFFF]
    P(f"func {fn:#x}: {len(lst)} s4-stores ({len(neg)} imm-0xffffffff, {len(oth)} other)")
print("DONE_A")
log.flush()
# second file: only funcs of interest expanded
OUT2 = os.path.join(os.path.dirname(OUT), "a_bandfuncs.txt")
log2 = open(OUT2, "w", encoding="utf-8")
BAND = {0x492320, 0x49C280, 0x491150, 0x4979A0, 0x499080, 0x49A140, 0x49B4D0, 0x49EBB0, 0x36DE30}
for fn in sorted(k for k in byfn if k):
    if fn - BASE in BAND or True:
        lst = byfn[fn]
        oth = [(t, i) for t, i in lst if i != 0xFFFFFFFF]
        if oth or fn - BASE in BAND:
            log2.write(f"### func {fn:#x}: {len(lst)} s4-stores, non-neg-imm examples:\n")
            for t, i in oth[:40]:
                log2.write("  " + t + "\n")
log2.close()
print("written", OUT, OUT2)