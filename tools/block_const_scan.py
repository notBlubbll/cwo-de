import os, struct, bisect, sys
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

text = [s for s in secs if s[0] == ".text"][0]
tname, tvaddr, tvsize, traddr, trsize = text
pdata = [s for s in secs if s[0] == ".pdata"][0]

funcs = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, _ = struct.unpack_from("<III", d, pdata[3] + i * 12)
    if s_rva and e_rva > s_rva:
        funcs.append((s_rva, e_rva))
funcs.sort()

def enclosing(off):
    rva = tvaddr + (off - traddr)
    i = bisect.bisect_right(funcs, (rva, 0xFFFFFFFF)) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return BASE + funcs[i][0], funcs[i][1] - funcs[i][0]
    return None, None

scan = d[traddr:traddr + trsize]

BLOCK_NAMES = {2: "water", 4: "grass", 8: "leaves", 9: "sand", 10: "snow", 14: "rock",
               17: "lava", 18: "cave", 19: "poison", 20: "lightsrc", 7: "tree", 5: "ground",
               0x1e: "30=Storey7Floor"}

print("=== A. cmp byte ptr [reg+disp8], imm8  (80 /7, mod=01) with block-type immediates ===")
hits = {}
for modrm in (0x78, 0x79, 0x7a, 0x7b, 0x7c, 0x7e, 0x7f):  # rax,rcx,rdx,rbx,sib,rsi,rdi
    pat = bytes([0x80, modrm])
    pos = 0
    while True:
        j = scan.find(pat, pos)
        if j < 0: break
        pos = j + 1
        if j + 4 >= len(scan): continue
        imm = scan[j + 3]
        if imm in BLOCK_NAMES:
            va = BASE + tvaddr + j
            fstart, fsize = enclosing(j)
            key = (fstart, fsize)
            hits.setdefault(key, []).append((va, BLOCK_NAMES[imm], imm))
print("=== B. cmp byte ptr [reg], imm8 (80 /7, mod=00) ===")
for modrm in (0x38, 0x39, 0x3a, 0x3b, 0x3e, 0x3f):
    pat = bytes([0x80, modrm])
    pos = 0
    while True:
        j = scan.find(pat, pos)
        if j < 0: break
        pos = j + 1
        if j + 3 >= len(scan): continue
        imm = scan[j + 2]
        if imm in BLOCK_NAMES:
            va = BASE + tvaddr + j
            fstart, fsize = enclosing(j)
            hits.setdefault((fstart, fsize), []).append((va, BLOCK_NAMES[imm], imm))

print("=== C. the storey range check: sub/cmp with 0x17(23) and bound 7/0x1e(30) ===")
pats = {
    "sub eax,0x17; cmp eax,7": b"\x83\xe8\x17\x83\xf8\x07",
    "cmp eax,0x17 + cmp eax,0x1e": None,  # special proximity scan
    "sub ecx,0x17": b"\x83\xe9\x17",
    "sub edx,0x17": b"\x83\xea\x17",
}
for lbl, pat in pats.items():
    if pat is None: continue
    pos = 0
    while True:
        j = scan.find(pat, pos)
        if j < 0: break
        pos = j + 1
        va = BASE + tvaddr + j
        fstart, fsize = enclosing(j)
        hits.setdefault((fstart, fsize), []).append((va, lbl, 0))

# proximity: cmp eax,0x17 (83 f8 17) within 40 bytes of cmp eax,0x1e (83 f8 1e)
cands = []
pos = 0
while True:
    j = scan.find(b"\x83\xf8\x17", pos)
    if j < 0: break
    pos = j + 1
    if scan.find(b"\x83\xf8\x1e", j, j + 60) >= 0 or scan.find(b"\x83\xf8\x1e", max(0, j-60), j) >= 0:
        va = BASE + tvaddr + j
        cands.append(va)
        fstart, fsize = enclosing(j)
        hits.setdefault((fstart, fsize), []).append((va, "cmp eax,23 near cmp eax,30", 0))

# print grouped by function
print()
print("=== functions with block-type constant comparisons ===")
for (fstart, fsize), v in sorted(hits.items(), key=lambda kv: -len(kv[1])):
    if fstart is None:
        continue
    imms = sorted(set(x[2] for x in v if x[2]))
    immnames = sorted(set(x[1] for x in v))
    print("0x%x (%d B): %d block-consts: %s" % (fstart, fsize, len(imms), ", ".join(immnames[:12])))
