import os, struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(os.path.join(root, "re", "cur", "cubeworld-avx2.dll"), "rb").read()
BASE = 0x180000000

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
            if off is not None and off < raddr + rsize:
                return off
    return None

# .pdata function ranges for enclosing-function resolution
pdata = None
for name, vaddr, vsize, raddr, rsize in secs:
    if name == ".pdata":
        pdata = (raddr, rsize)
funcs = []  # (start_rva, end_rva)
raddr, rsize = pdata
for i in range(rsize // 12):
    s_rva, e_rva, _ = struct.unpack_from("<III", d, raddr + i * 12)
    if s_rva and e_rva > s_rva:
        funcs.append((s_rva, e_rva))
funcs.sort()
print("pdata functions: %d" % len(funcs))

import bisect
def enclosing(va):
    rva = va - BASE
    i = bisect.bisect_right(funcs, (rva, 0xFFFFFFFF)) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return BASE + funcs[i][0], funcs[i][1] - funcs[i][0]
    return None, None

# ---- 1. TypeDescriptors: the _Func_impl_no_alloc variants (their vftables hold the lambda bodies)
impl_names = {
    "voxL15_impl": b".?AV?$_Func_impl_no_alloc@V<lambda_15>@?0??update_voxel_widget_input@game@plasma@@IEAAXXZ@X$$V@std@@",
    "voxL16_impl": b".?AV?$_Func_impl_no_alloc@V<lambda_16>@?0??update_voxel_widget_input@game@plasma@@IEAAXXZ@X$$V@std@@",
    "voxL17_impl": b".?AV?$_Func_impl_no_alloc@V<lambda_17>@?0??update_voxel_widget_input@game@plasma@@IEAAXXZ@X$$V@std@@",
    "terrL0_impl": b".?AV?$_Func_impl_no_alloc@V<lambda_0>@?0??update_terrain_diagnostics@game@plasma@@IEAAXXZ@X$$V@std@@",
    "terrL1_impl": b".?AV?$_Func_impl_no_alloc@V<lambda_1>@?0???R1?0??update_terrain_diagnostics@game@plasma@@IEAAXXZ@QEBA?A?<auto>@@XZ@X$$V@std@@",
}
tds = {}
for name, pat in impl_names.items():
    i = d.find(pat)
    if i < 0:
        print("%s: NOT FOUND" % name); continue
    td_off = i - 0x10
    va, sec = off2va(td_off)
    tds[name] = va
    print("%s: TypeDescriptor VA 0x%x" % (name, va))

print()
# ---- 2. COL -> vftable -> entries (the lambda bodies)
vfts = {}
for name, td_va in tds.items():
    rva = td_va - BASE
    patv = struct.pack("<I", rva)
    idx = 0
    col_vas = []
    while True:
        j = d.find(patv, idx)
        if j < 0: break
        if j >= 12 and struct.unpack_from("<I", d, j - 12)[0] == 1:
            col_vas.append(off2va(j - 12)[0])
        idx = j + 1
        if len(col_vas) >= 4: break
    for col_va in col_vas:
        patq = struct.pack("<Q", col_va)
        idx = 0
        while True:
            k = d.find(patq, idx)
            if k < 0: break
            kva, ksec = off2va(k)
            if ksec in (".rdata", ".data"):
                vft_va = kva + 8
                vo = va2off(vft_va)
                entries = []
                p = vo
                while p is not None and p + 8 <= len(d):
                    fp = struct.unpack_from("<Q", d, p)[0]
                    fo = va2off(fp)
                    if fo is None or not (0x400 <= fo < 0x4d9200):
                        break
                    entries.append(fp)
                    p += 8
                if entries:
                    vfts[name] = (vft_va, entries)
                    print("%s: vftable 0x%x -> %s" % (name, vft_va,
                          " ".join("0x%x" % e for e in entries)))
            idx = k + 1
print()

# ---- 3. lea-scan .text for the vftables => construction sites => enclosing function
text = None
for name, vaddr, vsize, raddr, rsize in secs:
    if name == ".text":
        text = (vaddr, raddr, rsize)
tvaddr, traddr, trsize = text
target_set = set(v for (v, e) in vfts.values()) | {0x1804f9d88}
scan = d[traddr:traddr + trsize]
lea_refs = {}
pos = 0
while True:
    j = scan.find(b"\x8d", pos)
    if j < 0: break
    pos = j + 1
    if j < 1: continue
    if scan[j-1] in (0x48, 0x4c) and j + 6 < len(scan):
        modrm = scan[j+1]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", scan, j + 2)[0]
            target = BASE + tvaddr + (j + 6) + disp
            if target in target_set:
                caller = BASE + tvaddr + (j - 1)
                lea_refs.setdefault(target, []).append(caller)

print("=== construction sites -> enclosing functions ===")
decomp_targets = {}
for name, (vft_va, entries) in vfts.items():
    for c in lea_refs.get(vft_va, []):
        fstart, fsize = enclosing(c)
        tag = "%s enclosing" % name
        if fstart:
            decomp_targets[fstart] = "%s (lea 0x%x, func %d B)" % (tag, c, fsize)
            print("  %s: lea @ 0x%x -> function 0x%x (%d B)" % (tag, c, fstart, fsize))
        else:
            print("  %s: lea @ 0x%x -> NO pdata function (cold/unwind gap)" % (tag, c))

# the voxel_widget class construction sites (from the earlier scan)
print()
print("=== voxel_widget class: virtuals + construction sites ===")
for e in (0x180307cf0, 0x1803084a0, 0x1802e9740, 0x1802e8700):
    fs, sz = enclosing(e)
    decomp_targets.setdefault(e, "voxel_widget virtual")
    print("  virtual 0x%x (in func 0x%x, %d B)" % (e, fs, sz))
for c in (0x1801ae738, 0x1801b2694, 0x1802e471f):
    fs, sz = enclosing(c)
    if fs:
        decomp_targets.setdefault(fs, "voxel_widget construction (lea 0x%x, %d B)" % (c, sz))
        print("  lea 0x%x -> function 0x%x (%d B)" % (c, fs, sz))
    else:
        print("  lea 0x%x -> NO pdata function" % c)

# the lambda bodies themselves
for name, (vft_va, entries) in vfts.items():
    for e in entries:
        decomp_targets.setdefault(e, "%s vfunc" % name)

print()
print("=== DECOMPILE TARGETS (%d) ===")
for a in sorted(decomp_targets):
    print("0x%x  # %s" % (a, decomp_targets[a]))
