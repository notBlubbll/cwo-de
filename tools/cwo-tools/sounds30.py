#!/usr/bin/env python3
"""sounds30.py - find the sound-request PRODUCER and the mat->group code.

1. Parse .pdata (RUNTIME_FUNCTION: Begin/End dwords) for function bounds.
2. Locate all .text sites referencing the queue consts 0x10601518 /
   0x10608518; bucket them by containing function -> producer candidates.
3. Disassemble each producer-candidate function fully (annotate rip-rel).
4. Scan .text for `lea reg, [reg*4 + 0x2X]` (id = group*4 + base id) and
   for byte tables indexed by mat that map to GROUP INDEX: multi-anchor
   [3]=0(grass) [4]=0 [5]=0 [11]=0 [9]=2(snow) [20]=4(water) [21]=3(stone).
"""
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
PDATA = next(s for s in SECS if s[0] == ".pdata")
_pdptr, _pdrsz = PDATA[3], PDATA[4]

funcs = []
for i in range(_pdrsz // 12):
    o = _pdptr + i * 12
    beg, end = struct.unpack_from("<II", data, o)
    if beg and end:
        funcs.append((beg, end))
funcs.sort()
print(f"pdata functions: {len(funcs)}", flush=True)

def func_of(rva):
    lo, hi = 0, len(funcs) - 1
    while lo <= hi:
        m = (lo + hi) // 2
        if rva < funcs[m][0]: hi = m - 1
        elif rva >= funcs[m][1]: lo = m + 1
        else: return funcs[m]
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

CONSTS = {0x10601518: "QUEUE", 0x10608518: "QCOUNT"}
sites = []
for off in range(_trp, _trp + _trs - 4):
    v = struct.unpack_from("<I", data, off)[0]
    if v in CONSTS:
        sites.append((off, CONSTS[v]))
print(f"queue-const sites: {len(sites)}", flush=True)

byfunc = {}
for off, name in sites:
    rva = off2rva(off)
    fn = func_of(rva)
    key = (fn[0], fn[1]) if fn else (0, 0)
    byfunc.setdefault(key, []).append((rva, name))

print("\n=== producer-candidate functions (queue-const sites inside) ===", flush=True)
for (beg, end), lst in sorted(byfunc.items()):
    print(f"  func rva {beg:#x}..{end:#x} size {end-beg:#x}: {len(lst)} sites: "
          + ", ".join(f"{n}@{r:#x}" for r, n in lst), flush=True)

def dump_func(beg, end, note=""):
    print(f"\n--- func {beg:#x}..{end:#x} {note} ---", flush=True)
    off = rva2off(beg)
    n = end - beg
    for ins in md.disasm(data[off:off+n], beg):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:8s} {ins.op_str}{rip_note}", flush=True)

# disasm the smallest few producer candidates fully (skip the huge consumer thread loop)
print("\n=== full disasm of producer candidates (<= 0x600 bytes) ===", flush=True)
shown = 0
for (beg, end), lst in sorted(byfunc.items()):
    if beg == 0: continue
    if end - beg > 0x600: continue
    if shown >= 3: break
    dump_func(beg, end, note="queue refs: " + ",".join(f"{n}@{r:#x}" for r, n in lst))
    shown += 1

# ---- lea [reg*4 + 0x2X] idiom scan --------------------------------------
print("\n=== lea reg,[reg*4+0x2X] scan (id = group*4 + base) ===", flush=True)
cnt = 0
off = _trp
end_off = _trp + _trs
while off < end_off:
    hit = False
    for ins in md.disasm(data[off:end_off], off2rva(off)):
        off = rva2off(ins.address) + ins.size
        if ins.mnemonic == "lea":
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.index != X86_REG_RSP \
                   and op.mem.scale in (4,) and 0x20 <= (op.mem.disp & 0xffffffff) <= 0x31 \
                   and op.mem.base in (X86_REG_RSP, 0) and op.mem.index != 0:
                    print(f"  {ins.address:#010x}  {ins.mnemonic} {ins.op_str}", flush=True)
                    cnt += 1
                    hit = True
                    break
        if hit: break
print(f"lea hits: {cnt}", flush=True)

# ---- group-index byte-table scan (multi-anchor) -------------------------
print("\n=== group-index table scan ([3]=0 [4]=0 [5]=0 [11]=0 [9]=2 [20]=4 [21]=3) ===", flush=True)
anchor = {3: 0, 4: 0, 5: 0, 11: 0, 9: 2, 20: 4, 21: 3}
hits = 0
for name, vaddr, vsz, rptr, rsz in SECS:
    if rsz < 32: continue
    for off in range(rptr, rptr + rsz - 32):
        if data[off + 3] == 0 and data[off + 4] == 0 and data[off + 5] == 0 \
           and data[off + 11] == 0 and data[off + 9] == 2 \
           and data[off + 20] == 4 and data[off + 21] == 3:
            print(f"HIT {name} off {off:#x} rva {off2rva(off) or 0:#x}: "
                  + " ".join(f"{i}:{data[off+i]:02x}" for i in range(32)), flush=True)
            hits += 1
            if hits > 20: break
print(f"group-index hits: {hits}", flush=True)
