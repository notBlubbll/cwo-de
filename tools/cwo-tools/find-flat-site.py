#!/usr/bin/env python3
# find-flat-site.py - locate the height validation/store site in cubeworld-avx2.dll (0.1.12, 854fba2e)
# Anchor: "terrain_generation_rejected" string + comiss against .rdata floats
# 66048.0 (00 00 81 47) and -256.0 (00 00 80 C3) + 0x7f7fffff abs mask.
import struct, sys

PATH = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\cwoe-test-010910\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(PATH, "rb").read()
print(f"file: {len(data)} bytes")

# --- PE section map ---
pe_off = struct.unpack_from("<I", data, 0x3C)[0]
nsec = struct.unpack_from("<H", data, pe_off + 6)[0]
opt_size = struct.unpack_from("<H", data, pe_off + 20)[0]
image_base = struct.unpack_from("<Q", data, pe_off + 0x30 + 24)[0]
secs = []
sec_tbl = pe_off + 24 + opt_size
for i in range(nsec):
    o = sec_tbl + i * 40
    name = data[o:o+8].rstrip(b"\0").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", data, o + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
    print(f"  {name:8} va=0x{vaddr:08X} vsz=0x{vsize:08X} raw=0x{raddr:08X}+0x{rsize:X}")
def va2off(va):
    for n, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= va < vaddr + max(vsize, rsize):
            if va - vaddr < rsize:
                return raddr + (va - vaddr)
    return None
def off2va(off):
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None

# --- 1. the rejection strings ---
for target in [b"terrain_generation_rejected"]:
    i = 0
    while True:
        i = data.find(target, i)
        if i < 0: break
        va = off2va(i)
        print(f"string {target.decode()!r} at file 0x{i:X} va 0x{va:X}")
        i += 1

# also the reason suffixes
for target in [b"reason=invalid_height", b"reason=invalid_column"]:
    i = data.find(target)
    print(f"string {target.decode()!r} -> {'found' if i>=0 else 'NOT FOUND'}" +
          (f" at file 0x{i:X} va 0x{off2va(i):X}" if i >= 0 else ""))

# --- 2. .rdata float constants ---
text = next(s for s in secs if s[0] == ".text")
rdata = next((s for s in secs if s[0] == ".rdata"), None)
tstart, tlen = text[3], text[4]
consts = {}
for name, pat in [("h66048", b"\x00\x00\x81\x47"), ("m256", b"\x00\x00\x80\xc3"),
                  ("absmax", struct.pack("<I", 0x7f7fffff))]:
    hits = []
    off = rdata[3]
    end = rdata[3] + rdata[4]
    i = off
    while True:
        i = data.find(pat, i, end)
        if i < 0: break
        hits.append(off2va(i))
        i += 1
    consts[name] = hits
    print(f"const {name}: {len(hits)} rdata hits: {[hex(h) for h in hits[:8]]}")

# --- 3. rip-relative references from .text to those constants ---
# quick scan: any 4-byte window whose computed rip target equals a const va.
# walk candidate instruction tails is unreliable; instead scan every offset,
# check bytes that look like an opcode with modrm mod=00 rm=101 (riprel).
refs = {k: [] for k in consts}
i = tstart
end = tstart + tlen
while i < end - 8:
    # modrm rip-relative pattern: modrm byte with mod=00, rm=101
    b = data[i]
    # check common float opcodes: F3 0F 10/11/2F/2E/5C..., 0F 2F/2E
    for plen, tag in [(3, "f3"), (2, "x")]:
        j = i - plen
        if j < tstart: continue
        p = data[j]
        if plen == 3 and not (p == 0xF3 and data[j+1] == 0x0F): continue
        if plen == 2 and not (p == 0x0F): continue
    # simpler: at position i is modrm? require data[i] & 0xC7 == 0x05
    if (data[i] & 0xC7) != 0x05: i += 1; continue
    # disp32 follows at i+1
    disp = struct.unpack_from("<i", data, i + 1)[0]
    insn_va = off2va(j := max(tstart, i - 3))
    # try all plausible start points 1..3 before modrm
    found = None
    for back in (1, 2, 3):
        st = i - back
        va = off2va(st)
        if va is None: continue
        nxt = va + back + 5
        tgt = nxt + disp
        for k, hits in consts.items():
            if tgt in hits:
                found = (k, st, va, tgt)
        if found: break
    if found:
        k, st, va, tgt = found
        refs[k].append((st, va, tgt))
    i += 1
for k in refs:
    print(f"riprel refs to {k}: {len(refs[k])}")
    for st, va, tgt in refs[k][:10]:
        print(f"   file 0x{st:X} va 0x{va:X} -> 0x{tgt:X}  bytes {data[st:st+8].hex()}")
