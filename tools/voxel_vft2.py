import os, struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(os.path.join(root, "re", "cur", "cubeworld-avx2.dll"), "rb").read()
BASE = 0x180000000

# sections
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))

def off2va(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return BASE + vaddr + (off - raddr), name
    return None, None

def va2off(va):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= va - BASE < vaddr + vsize:
            off = raddr + (va - BASE - vaddr)
            if off < raddr + rsize:
                return off
    return None

# ---- 1. locate the TypeDescriptors of the interesting RTTI names
targets = {
    "voxel_widget(class)": b"\x2e\x3f\x41\x56\x76\x6f\x78\x65\x6c\x5f\x77\x69\x64\x67\x65\x74\x40\x70\x6c\x61\x73\x6d\x61\x40\x40",  # .?AVvoxel_widget@plasma@@
    "terr_diag L0": b"lambda_0@?0??update_terrain_diagnostics",
    "terr_diag L1": b"lambda_1@?0???R0?0??update_terrain_diagnostics",
    "vox_in L15": b"lambda_15@?0??update_voxel_widget_input",
    "vox_in L16": b"lambda_16@?0??update_voxel_widget_input",
    "vox_in L17": b"lambda_17@?0??update_voxel_widget_input",
    "vox_in L18": b"lambda_18@?0??update_voxel_widget_input",
}
tds = {}
for name, pat in targets.items():
    i = d.find(pat)
    if i < 0:
        print("%s: name not found" % name); continue
    # walk back to TypeDescriptor start: 0x10 before the name
    td_off = i - 0x10
    va, sec = off2va(td_off)
    tds[name] = va
    print("%s: TypeDescriptor VA 0x%x (%s)" % (name, va, sec))

print()
# ---- 2. find COLs referencing the TypeDescriptors (32-bit RVA inside COL)
# COL layout x64: sig(4)=1, offset(4), cdOffset(4), pTypeDescriptor(4=RVA), pClassDescriptor(4), pSelf(4)
print("=== COL chain: TypeDescriptor -> COL -> vftable -> entries ===")
vft_results = {}
for name, td_va in tds.items():
    rva = td_va - BASE
    refs = []
    idx = 0
    patv = struct.pack("<I", rva)
    while True:
        j = d.find(patv, idx)
        if j < 0: break
        # check COL signature field at j-12 == 1
        if j >= 12:
            sig = struct.unpack_from("<I", d, j - 12)[0]
            if sig == 1:
                refs.append(j - 12)  # COL start
        idx = j + 1
        if len(refs) >= 8: break
    if not refs:
        print("%s: NO COL found (rva 0x%x)" % (name, rva)); continue
    for col_off in refs:
        col_va, sec = off2va(col_off)
        # vftable: find QWORD in .rdata/.data == col_va
        vfts = []
        patq = struct.pack("<Q", col_va)
        idx = 0
        while True:
            k = d.find(patq, idx)
            if k < 0: break
            kva, ksec = off2va(k)
            if ksec in (".rdata", ".data"):
                vfts.append(kva)
            idx = k + 1
            if len(vfts) >= 8: break
        for vft_minus1 in vfts:
            vft_va = vft_minus1 + 8
            # read entries
            vo = va2off(vft_va)
            entries = []
            p = vo
            while p is not None and p + 8 <= len(d):
                fp = struct.unpack_from("<Q", d, p)[0]
                if fp < BASE or fp > BASE + 0x800000:  # must be a code VA
                    break
                fo = va2off(fp)
                if fo is None or not (0x400 <= fo < 0x4d9200):  # .text file range
                    break
                entries.append(fp)
                p += 8
            print("%s: vftable @ VA 0x%x -> %d code entries" % (name, vft_va, len(entries)))
            for e_i, e in enumerate(entries):
                print("    [%d] 0x%x" % (e_i, e))
            if entries:
                vft_results[name] = (vft_va, entries)

print()
# ---- 3. lea-scan .text for references to these vftables (the construction sites)
print("=== .text lea-references to the vftables (construction sites) ===")
text_raddr, text_rsize = None, None
for name, vaddr, vsize, raddr, rsize in secs:
    if name == ".text":
        text_raddr, text_rsize, text_vaddr = raddr, rsize, vaddr
target_vfts = set()
for name, (vft_va, entries) in vft_results.items():
    target_vfts.add(vft_va)

lea_targets = {}  # vft_va -> [caller VAs]
scan = d[text_raddr:text_raddr + text_rsize]
pos = 0
while True:
    # lea r64, [rip+disp32]: 48/4C 8D /r with modrm mod=00 rm=101
    j = scan.find(b"\x8d", pos)
    if j < 0: break
    pos = j + 1
    if j < 1: continue
    pre = scan[j-1]
    if pre in (0x48, 0x4c) and j + 6 < len(scan):
        modrm = scan[j+1]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", scan, j + 2)[0]
            instr_end_va = BASE + text_vaddr + (j + 6)
            target = instr_end_va + disp
            if target in target_vfts:
                caller = BASE + text_vaddr + (j - 1)
                lea_targets.setdefault(target, []).append(caller)

for name, (vft_va, entries) in vft_results.items():
    callers = lea_targets.get(vft_va, [])
    print("%s (vft 0x%x): %d lea refs: %s" % (name, vft_va, len(callers),
          ", ".join("0x%x" % c for c in callers[:12])))

print()
print("=== SUMMARY: decompile targets ===")
all_addrs = set()
for name, (vft_va, entries) in vft_results.items():
    for e in entries:
        all_addrs.add(e)
    for c in lea_targets.get(vft_va, []):
        all_addrs.add(c)
for a in sorted(all_addrs):
    print("0x%x" % a)
