#!/usr/bin/env python3
"""datadump01112.py - map the .data noise-family region of cubeworld-avx2.dll
(854fba2e). Companion to ripscan01112.py: dumps file-backed bytes of every
candidate table around 0x52E000-0x52F400, compares them against the stock
worley permutation table (the g_seedtab perm00..31 rows), and lists which
.text sites reference blocks 2 (0x52EF98) and 3 (0x52F098)."""
import struct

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
            d = rva - vaddr
            if d < rsz:
                return rptr + d, name
    return None, None

# stock perm table = g_seedtab perm00..31 rows (8B each)
STOCK = bytes.fromhex(
    "97A0895B5A0F830D C95F6035C2E907E1 8C24671E458E0863 25F0150A17BE0694 "
    "F778EA4B001AC53E 5EFCDBCB75230B20 39B12158ED953857 AE147D88ABA844AF "
    "4AA547868B301BA6 4D929EE7536FE57A 3CD385E6DC695C29 372EF528F4668F36 "
    "41193FA101D85049 D14C84BBD05912A9 C8C4878274BC9F56 A4646DC6ADBA0340 "
    "34D9E2FA7C7B05CA 2693767EFF5255D4 CFCE3BE32F103A11 B6BD1C2ADFB7AAD5 "
    "77F898022C9AA346 DD99659BA72BAC09 811627FD13626C6E 4F71E0E8B2B97068 "
    "DAF661E4FB22F2C1 EED2900CBFB3A2F1 513391EBF90EEF6B 31C0D61FB5C76A9D "
    "B854CCB07379322D 7F0496FE8AECCD5D DE72431D1848F38D 80C34E42D73D9CB4".replace(" ", ""))
print(f"stock perm table: {len(STOCK)} B")

print("\n=== file-backed dumps (.data region 0x52E900..0x52F420, 32B each) ===")
for rva in (0x52DD60, 0x52E978, 0x52EA98, 0x52EE98, 0x52EF98, 0x52F098, 0x52F198, 0x52F398, 0x52F3B8):
    off, sec = rva2off(rva)
    if off is None:
        print(f"  rva {rva:#x}: NOT file-backed")
        continue
    chunk = data[off:off+32]
    tag = ""
    if chunk[:8] == STOCK[:8]: tag = "  <-- STOCK PERM HEAD"
    if chunk == bytes(32): tag = "  (zeros)"
    print(f"  rva {rva:#x} ({sec}) file {off:#x}: {chunk.hex()}{tag}")

# where does the stock perm table appear in the FILE at all?
print("\n=== all file offsets of the stock perm 8B windows (first 4 windows) ===")
for k in range(4):
    w = STOCK[k*8:(k+1)*8]
    offs, i = [], 0
    while True:
        i = data.find(w, i)
        if i < 0: break
        offs.append(i); i += 1
    rvas = []
    for o in offs:
        r = None
        for name, vaddr, vsz, rptr, rsz in SECS:
            if rptr <= o < rptr + rsz:
                r = vaddr + (o - rptr); rvas.append(f"{r:#x}({name})"); break
        if r is None: rvas.append(f"file@{o:#x}")
    print(f"  perm window {k}: {offs and list(zip([hex(o) for o in offs], rvas))}")

# rip-refs to blocks 2/3 + the two extra tables, whole .text, e4 only
text = next(s for s in SECS if s[0] == ".text")
_tname, _tva, _tvs, _trp, _trs = text
WATCH = {0x52EF98: "BLOCK2", 0x52F098: "BLOCK3", 0x52E978: "TBL_E978", 0x52EA98: "TBL_A98", 0x52F198: "TBL_F198", 0x52DD60: "TBL_DD60"}
print("\n=== all rip-refs (end+4) into the watched tables ===")
import collections
found = collections.defaultdict(list)
for off in range(_trp, _trp + _trs - 12):
    b = data[off]
    if (b & 0xC7) != 0x05: continue
    disp = struct.unpack_from("<i", data, off + 1)[0]
    disp_rva = off + 1 - _trp + _tva
    tgt = disp_rva + 4 + disp
    # accept the exact base and offsets inside a 256B table span
    for base, name in WATCH.items():
        if base <= tgt < base + 0x100:
            found[name].append((disp_rva - 1, tgt))
for name in sorted(found):
    sites = found[name]
    byfun = {}
    for s, t in sites:
        byfun.setdefault(s // 0x1000, []).append((s, t))
    print(f"  {name}: {len(sites)} refs")
    for fk in sorted(byfun):
        ss = byfun[fk]
        print(f"    func~{fk << 12:#x}: {len(ss)} refs, sites {' '.join(f'{s:#x}->{t:#x}' for s, t in ss[:10])}"
              f"{' ...' if len(ss) > 10 else ''}")
