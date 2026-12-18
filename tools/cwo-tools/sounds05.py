#!/usr/bin/env python3
"""sounds05.py - footstep RE round 5: find the footstep PLAY call site.
 1. identify strings at the 3 unknown water-id registrations
 2. list all 62 callers of play fn 0x185730; disasm 0x90 bytes before each
    call; flag callers whose window contains immediates 0x21..0x35 (step ids)
    or `and ..., 3` (variant pick) - the footstep site computes the id."""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

def pe_sections(d):
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    sec0 = pe + 24 + optsz
    secs = []
    for i in range(nsec):
        o = sec0 + 40 * i
        name = d[o:o+8].rstrip(b"\0").decode()
        vsz, vaddr, rsz, rptr = struct.unpack_from("<IIII", d, o + 8)
        secs.append((name, vaddr, vsz, rptr, rsz))
    return secs

SECS = pe_sections(data)
def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d2 = rva - vaddr
            if d2 < rsz:
                return rptr + d2
    return None

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

def cstr(rva):
    off = rva2off(rva)
    end = data.find(b"\0", off)
    return data[off:end].decode("ascii", "replace")

# 1. unknown registration strings
print("=== registration strings near step-water block ===")
for rva in (0x4d3b66, 0x4d4294, 0x4d3ae7):
    print(f"  {rva:#x}: {cstr(rva)}")

# 2. all E8 callers of 0x185730
callers = []
for off in range(_trp, _trp + _trs - 5):
    if data[off] == 0xE8:
        rel = struct.unpack_from("<i", data, off + 1)[0]
        if off2rva(off) + 5 + rel == 0x185730:
            callers.append(off2rva(off))
print(f"\ncallers of 0x185730: {len(callers)}")

# 3. window scan: immediates 0x21..0x35 (mov dx/edx) or `and r32, 3`
STEP_IDS = set(range(0x21, 0x36))
cands = []
for c in callers:
    lo = rva2off(c - 0x90)
    win = data[lo:rva2off(c) + 5]
    ins_list = list(md.disasm(win, c - 0x90))
    score = 0
    for ins in ins_list:
        if ins.mnemonic in ("mov", "lea", "add", "cmp") and ins.op_str:
            # imm forms: last operand
            parts = ins.op_str.split(", ")
            if parts and parts[-1].startswith("0x"):
                try:
                    v = int(parts[-1], 16)
                except ValueError:
                    v = -1
                if v in STEP_IDS:
                    score += 2
        if ins.mnemonic == "and" and ins.op_str.endswith(", 3"):
            score += 1
    if score:
        cands.append((score, c))
        print(f"  caller {c:#010x} score={score}")

# 4. disasm the best candidates
cands.sort(reverse=True)
for score, c in cands[:6]:
    print(f"\n=== caller {c:#x} (score {score}) - window ===")
    lo = c - 0x90
    for ins in md.disasm(data[rva2off(lo):rva2off(c + 5)], lo):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
