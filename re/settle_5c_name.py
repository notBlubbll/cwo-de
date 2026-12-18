# Settle the model-0x5C name conflict (KOALA vs SORCERER).
# The KOALA lea sits in a function with no .pdata record, so instead of function
# bounds we scan the whole neighbourhood for the id-indexed table-jump idiom
# (lea rX,[rip+..]; movsxd rY,[rX+rZ*4]; add rY,rX; jmp rY), then read the entry
# for index 92 and see which string the reached block loads.
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
KOALA = 0x1805431eb
SORCERER = 0x18053fcf4
RIPA = re.compile(r"rip \+ (0x[0-9a-f]+)|rip - (0x[0-9a-f]+)") if False else None

import re
RIP = re.compile(r"\[rip \+ (0x[0-9a-f]+)\]")

pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

def rip_target(x):
    m = RIP.search(x.op_str)
    if not m:
        return None
    return x.address + x.size + int(m.group(1), 16)

LO, HI = 0x180219000, 0x18021E000
ins = list(md.disasm(pe.get_data(LO - B, HI - LO), LO))
cands = []
for i, x in enumerate(ins):
    if x.mnemonic != "movsxd":
        continue
    if "*4]" not in x.op_str:
        continue
    w = ins[max(0, i - 8): i + 5]
    tbl = None
    for y in w:
        if y.mnemonic == "lea" and "rip" in y.op_str:
            tbl = rip_target(y)
            break
    jmps = [y for y in w if y.mnemonic == "jmp" and y.op_str in ("rcx", "rax", "rbx")]
    adds = [y for y in w if y.mnemonic == "add" and y.op_str.startswith("r")]
    if tbl and jmps and adds:
        cands.append((x.address, tbl))

out.append("table-jump candidates: %s" % [("%#x" % a, "%#x" % t) for a, t in cands])

def which_string(vals):
    s = {"koala": KOALA, "sorcerer": SORCERER}
    got = None
    for v in vals:
        for name, va in s.items():
            if v == va:
                got = name
    return got

for a, tbl in cands:
    raw = pe.get_data(tbl - B, 0x600)
    for idx in range(0x58, 0x60):
        disp = struct.unpack_from("<i", raw, idx * 4)[0]
        tgt = tbl + disp
        if not (LO <= tgt < HI):
            continue
        leas, names, first = [], [], []
        for x in md.disasm(pe.get_data(tgt - B, 0x30), tgt):
            first.append("%s %s" % (x.mnemonic, x.op_str))
            t = rip_target(x)
            if t:
                leas.append(t)
                w = which_string(leas)
                if w:
                    names.append(w)
            if len(first) >= 8:
                break
        out.append("tbl %#x idx %#x -> %#x ins: %s | strings: %s"
                   % (tbl, idx, tgt, " | ".join(first[:4]), names))

open(r"C:\Users\User\AppData\Local\Temp\opencode\name5c_settle.txt", "w", encoding="utf-8").write("\n".join(out))
print("written", len(out), "lines")