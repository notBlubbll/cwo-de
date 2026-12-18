#!/usr/bin/env python3
"""sounds32.py - dump the instruction that stores the request id word at
EVERY queue-write site; find the enqueue where the id is COMPUTED (from
the block material) instead of a hardcoded constant."""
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

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

CONSTS = {0x10601518: "QUEUE", 0x10608518: "QCOUNT"}
sites = []
for off in range(_trp, _trp + _trs - 4):
    v = struct.unpack_from("<I", data, off)[0]
    if v in CONSTS:
        sites.append((off, CONSTS[v]))

# queue-write sites: the dword 0x10601518 appears in a store like
#   mov word [rsi + rax + 0x10601518], <id>
# = 66 89 5C 00-ish; instead of pattern matching, disasm a window BEFORE
# each QUEUE site (aligned guesses) and keep sites where a `mov word ptr`
# store to +0x10601518(+rax*?) appears; then show how its src reg was set.
print("=== queue id-word stores ===", flush=True)
for off, name in sites:
    if name != "QUEUE": continue
    # find the instruction CONTAINING the queue disp dword
    store_ins = None
    for back in range(1, 0x30):
        lo = off - back
        ins_list = list(md.disasm(data[lo:off + 0x10], lo))
        for i in ins_list:
            if i.address <= off < i.address + i.size and "0x10601518" in i.op_str:
                store_ins = (i, back)
                break
        if store_ins:
            break
    if not store_ins: continue
    i, back = store_ins
    if i.mnemonic != "mov": continue
    src = i.op_str.split(", ")[-1]
    imm = src.startswith("0x")
    print(f"\nQUEUE-store @ {off2rva(off):#x}  `{i.mnemonic} {i.op_str}`  "
          f"{'IMM(hardcoded)' if imm else 'REG(computed?)'}", flush=True)
    lo = off - 0x30
    for j in md.disasm(data[lo:off + 0x10], off2rva(lo)):
        rip_note = ""
        for op in j.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = j.address + j.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {j.address:#010x}  {j.mnemonic:8s} {j.op_str}{rip_note}", flush=True)
    if imm: continue
    # dump more context before for computed-id stores
    lo = off - 0x200
    print("  --- wider context ---", flush=True)
    for j in md.disasm(data[lo:off + 0x10], off2rva(lo)):
        rip_note = ""
        for op in j.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = j.address + j.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {j.address:#010x}  {j.mnemonic:8s} {j.op_str}{rip_note}", flush=True)
