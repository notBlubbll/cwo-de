#!/usr/bin/env python3
"""plotme39_01112.py - three threads:
 A) featq 0x2D8EE0 full body: find the TYPE dispatch (arg5 byte)
 B) all E8 call sites of featq 0x2D8EE0 / featq2 0x485540: aligned
    disasm before each call to extract the TYPE constants
 C) all users of the sprite registry stride 0x640b8 (imul sites) -
    the loader binds lantern/wall-torch/pine models into this array;
    its readers include the world PLACEMENT code
 D) dump the two vmovups 16-byte string constants (names)"""
import struct, re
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
            if d2 < rsz: return rptr + d2
    return None
def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz: return vaddr + (off - rptr)
    return None

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

def dis(rva, n, label, maxlines=400):
    print(f"\n=== {label} rva=0x{rva:x} ===")
    off = rva2off(rva)
    k = 0
    for ins in md.disasm(data[off:off+n], rva):
        note = ""
        if ins.mnemonic == "movabs":
            try:
                b = struct.pack("<q", ins.operands[1].imm)
                if all(32 <= c < 127 for c in b): note = f"   ; '{b.decode()}'"
            except Exception: pass
        m = re.match(r"mov (dword|word) ptr \[.*\], (0x[0-9a-f]+)$", ins.op_str)
        if m:
            v = int(m.group(2), 16); nb = 4 if m.group(1)=="dword" else 2
            b = v.to_bytes(nb, "little")
            if all(32 <= c < 127 for c in b): note = f"   ; '{b.decode()}'"
        print(f"  0x{ins.address:x}: {ins.mnemonic} {ins.op_str}{note}")
        k += 1
        if k >= maxlines: print("  ..."); break

# ---- A) featq body, continue past plotme36's 0x260 ----
dis(0x2D8EE0, 0x520, "A) featq 0x2D8EE0 full body", maxlines=330)

# ---- B) call sites ----
def call_sites(target):
    out = []
    for m in re.finditer(rb"\xe8", data[_trp:_trp+_trs]):
        off = _trp + m.start()
        rel = struct.unpack_from("<i", data, off + 1)[0]
        src = off2rva(off)
        if (src + 5 + rel) & 0xFFFFFFFF == target:
            out.append(src)
    return out

def window_before(call_rva, target, span=0x50):
    """aligned disasm ending exactly at the call"""
    off_call = rva2off(call_rva)
    for back in range(span, 0x18, -1):
        start = call_rva - back
        off = rva2off(start)
        ok = False
        k = 0
        for ins in md.disasm(data[off:off_call + 5], start):
            k += 1
            if ins.address == call_rva and ins.mnemonic == "call":
                ok = True
                break
            if ins.address > call_rva: break
        if ok and k >= 4:
            return start
    return None

print("\n=== B) call sites with aligned windows ===")
for target, name in [(0x2D8EE0, "featq"), (0x485540, "featq2")]:
    for cs in call_sites(target):
        print(f"\n--- {name} call at 0x{cs:x} ---")
        st = window_before(cs, target)
        if st is None:
            print("  (alignment not found)")
            continue
        dis(st, cs - st + 5, f"window {name} @0x{cs:x}", maxlines=40)

# ---- C) sprite registry users: imul r64, r/m64, imm32 = 0x640b8 ----
# encodings: 48 69 (imul r64, r/m64, imm32) and 4c 69; imm bytes b8 40 06 00
print("\n=== C) imul-with-0x640b8 sites (sprite registry users) ===")
pat = re.compile(rb"[\x48\x4c\x49\x4d]\x69(.)\xb8\x40\x06\x00", re.DOTALL)
sites = []
for m in pat.finditer(data[_trp:_trp+_trs]):
    off = _trp + m.start()
    sites.append(off2rva(off))
print(f"  count: {len(sites)}")
for rva in sites:
    print(f"\n--- site 0x{rva:x} ---")
    dis(max(_tva, rva - 0x30), 0x60, "context", maxlines=25)

# ---- D) the two vmovups name constants ----
print("\n=== D) vmovups string constants ===")
for rva, disp in [(0x3582f8, 0x180fa5), (0x3583a2, 0x1802ae)]:
    # vmovups is 7 bytes -> rip = rva+7
    const_rva = rva + 7 + disp
    off = rva2off(const_rva)
    raw = data[off:off+20]
    s = raw.split(b"\0")[0].decode("ascii", "replace")
    print(f"  vmovups @0x{rva:x} -> [0x{const_rva:x}] = {s!r}")
