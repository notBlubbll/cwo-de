#!/usr/bin/env python3
"""plotme36_01112.py - find the ENGINE LIGHT SYSTEM (user: "place actual
lights above the backrooms ceiling - you can find them for structures
like castles"). Phase 1 (this script):
 1) ASCII + wide string scan of the whole DLL for light/lamp/torch/
    glow/emissive words
 2) disasm featq 0x2D8EE0 body (feature presence query with a TYPE
    argument - pm_wrap_featq(ctx, x, y, coords, type, flag)) looking
    for a type dispatch (switch/jump table) -> the feature type list
 3) disasm the 3 featq call sites for the pushed type constants
 4) disasm heads of the chunk feature generators 0x2d63c0 / 0x2d7780"""
import struct
import capstone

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

def dis(rva, n, label):
    print(f"\n=== {label} rva=0x{rva:x} (+0x{n}) ===")
    off = rva2off(rva)
    for ins in md.disasm(data[off:off+n], rva):
        extra = ""
        if ins.op_str.startswith("dword ptr [rip"):
            try:
                disp = ins.operands[0].mem.disp if ins.operands else 0
            except Exception:
                disp = 0
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}")

# ---- 1) string scan ----
print("=== 1) string scan (ascii + utf16) ===")
import re
words = [b"light", b"Light", b"lamp", b"Lamp", b"torch", b"Torch",
         b"glow", b"Glow", b"emiss", b"Emiss", b"lantern", b"Lantern",
         b"lumen", b"bright", b"Bright"]
for w in words:
    for m in re.finditer(re.escape(w), data):
        off = m.start()
        # ascii, null-terminated, printable run >= 5
        s = off
        e = off
        while s > 0 and 32 <= data[s-1] < 127: s -= 1
        while e < len(data) and 32 <= data[e] < 127: e += 1
        run = data[s:e].decode("ascii", "replace")
        if len(run) >= 5:
            rva = off2rva(off)
            print(f"  ascii @rva={hex(rva) if rva else '-'}: {run[:90]}")
            break  # first hit per word enough for phase 1
    # utf16le: w interleaved with 0x00
    w16 = b"".join(bytes([c, 0]) for c in w)
    m16 = data.find(w16)
    if m16 >= 0:
        s = m16
        e = m16
        while s > 1 and 32 <= data[s-2] < 127 and data[s-1] == 0: s -= 2
        while e < len(data) - 1 and 32 <= data[e] < 127 and data[e+1] == 0: e += 2
        run = data[s:e+1].decode("utf-16-le", "replace")
        rva = off2rva(m16)
        print(f"  utf16 @rva={hex(rva) if rva else '-'}: {run[:90]}")

# ---- 2) featq body ----
dis(0x2D8EE0, 260, "featq body 0x2D8EE0 (ctx, x, y, coords, type, flag)")

# ---- 3) featq call sites ----
print("\n=== 3) featq 0x2D8EE0 call sites (E8 rel32 scan) ===")
target = 0x2D8EE0
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT
for m in re.finditer(rb"\xe8", data[_trp:_trp+_trs]):
    off = _trp + m.start()
    rel = struct.unpack_from("<i", data, off + 1)[0]
    src = off2rva(off)
    dst = (src + 5 + rel) & 0xFFFFFFFF
    if dst == target:
        print(f"  call at 0x{src:x}")
        dis(src - 96, 100, "  window before the call")

# ---- 4) feature generator heads ----
dis(0x2D63C0, 160, "feature generator A head 0x2D63C0")
dis(0x2D7780, 160, "feature generator B head 0x2D7780")
