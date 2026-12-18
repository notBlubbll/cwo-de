#!/usr/bin/env python3
"""plotme9_01112.py - post-test audit (user report: gray plots, trees/rocks
still spawn). Recount ALL hook-target call sites with the byte-scan the
runtime pm_hook_scan uses (E8 rel32 -> target), to set correct `expect`
counts - the earlier "0x114540: 2 sites" was confabulated; the runtime scan
found 46. Targets:
  0xDE7E0  surface decider      (expect 7)
  0x114930 structure presence   (expect 16)
  0x114540 structure variant    (runtime found 46!)
  0x2D8EE0 feature presence     (expect 3)
  0x10E830 voxel writer          (plotme6 said 28 - verify)
"""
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

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

TARGETS = [0xDE7E0, 0x114930, 0x114540, 0x2D8EE0, 0x10E830]
for tgt in TARGETS:
    hits = []
    for name, vaddr, vsz, rptr, rsz in SECS:
        if not (name.startswith(".text")):
            continue
        i = rptr
        end = rptr + rsz - 5
        while i < end:
            if data[i] == 0xE8:
                rel = struct.unpack_from("<i", data, i + 1)[0]
                r = off2rva(i)
                if r is not None and r + 5 + rel == tgt:
                    hits.append(r)
            i += 1
    print(f"callers of {tgt:#x}: {len(hits)}")
    print("  " + " ".join(hex(h) for h in hits))
