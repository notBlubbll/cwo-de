#!/usr/bin/env python3
"""sounds12.py - footstep RE round 12: find ALL call targets that receive a
step-sound id as an argument (imm 0x21..0x35 in r8d/edx/r9d/ecx/dx in the
10 bytes before an E8 call), then dump the full registration init function
(0x14b400..0x14ba00) to complete the sound-id table."""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
IDS = set(range(0x21, 0x36))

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
    if off is None:
        return None
    end = data.find(b"\0", off)
    s = data[off:end]
    if all(32 <= b < 127 for b in s) and len(s) > 3:
        return s.decode("ascii")
    return None

# collect (mov reg, imm) with imm in IDS, then any E8 within 24 bytes
print("=== call sites preceded by id-immediate loads ===", flush=True)
targets = {}
for off in range(_trp, _trp + _trs - 40):
    b0 = data[off]
    got = None
    # mov r8d/edx/r9d/ecx/eax, imm32: 41 B8+r / B8+r
    if b0 in (0xB8, 0xB9, 0xBA, 0xBB, 0xBC, 0xBD, 0xBE, 0xBF):
        v = struct.unpack_from("<I", data, off+1)[0]
        if v in IDS:
            got = (off, 6)
    elif b0 == 0x41 and data[off+1] in (0xB8, 0xB9, 0xBA, 0xBB, 0xBC, 0xBD, 0xBE, 0xBF):
        v = struct.unpack_from("<I", data, off+2)[0]
        if v in IDS:
            got = (off, 7)
    elif b0 == 0x66 and data[off+1] == 0xBA:  # mov dx, imm16
        v = struct.unpack_from("<H", data, off+2)[0]
        if v in IDS:
            got = (off, 5)
    if got:
        mv_end = off + got[1]
        # find next E8 call within 24 bytes
        for k in range(mv_end, min(mv_end + 24, _trp + _trs - 5)):
            if data[k] == 0xE8:
                rel = struct.unpack_from("<i", data, k+1)[0]
                tgt = off2rva(k) + 5 + rel
                key = tgt
                targets.setdefault(key, []).append((off2rva(off), struct.unpack_from("<I", data, off+2 if b0 == 0x41 else off+1)[0] if b0 != 0x66 else struct.unpack_from("<H", data, off+2)[0]))
                break
for tgt in sorted(targets):
    ids = sorted(set(v for _, v in targets[tgt]))
    print(f"  fn {tgt:#010x}: {len(targets[tgt])} call sites, ids {', '.join(hex(i) for i in ids)}", flush=True)

# full registration init function
print("\n=== registration init 0x14b500..0x14ba00 (id + name pairs) ===", flush=True)
start = rva2off(0x14b500)
code = data[start:rva2off(0x14ba00)]
last_id = None
for ins in md.disasm(code, 0x14b500):
    if ins.mnemonic == "mov" and ins.op_str.startswith(("dx, ", "dx,")):
        try:
            last_id = int(ins.op_str.split(", ")[1], 16)
        except ValueError:
            last_id = None
    if ins.mnemonic == "lea" and "rip" in ins.op_str:
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                s = cstr(tg)
                if s and last_id is not None and (s.startswith("sounds/") or s.endswith(".wav") or s.endswith(".cub")):
                    print(f"  id {last_id:#04x} = {s}", flush=True)
                    last_id = None
