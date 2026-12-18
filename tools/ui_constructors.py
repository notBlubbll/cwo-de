import struct, sys, bisect
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
text = [s for s in secs if s[0] == ".text"][0]
tvaddr, traddr, trsize = text[1], text[3], text[4]

pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, _ = struct.unpack_from("<III", d, pdata[3] + i * 12)
    if s_rva and e_rva > s_rva:
        funcs.append((s_rva, e_rva))
funcs.sort()
keys = [f[0] for f in funcs]

def enclosing(va):
    rva = va - BASE
    i = bisect.bisect_right(keys, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return BASE + funcs[i][0], funcs[i][1] - funcs[i][0]
    return None, None

targets = {
    "start_screen_widget": 0x1804f9b48,
    "character_creation_widget": 0x1804fc478,
    "character_slot_widget": 0x1804fc728,
    "player_nameplate_widget": 0x1804f97e8,
    "quick_item_widget": 0x1804f9998,
    "skill_button_widget": 0x1804f9a28,
    "bar_widget": 0x1804fba58,
}
tvals = set(targets.values())

scan = d[traddr:traddr + trsize]
refs = {}
pos = 0
while True:
    j = scan.find(b"\x8d", pos)
    if j < 0:
        break
    pos = j + 1
    if j < 1:
        continue
    if scan[j-1] in (0x48, 0x4c) and j + 6 < len(scan):
        modrm = scan[j+1]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", scan, j + 2)[0]
            target = BASE + tvaddr + (j + 6) + disp
            if target in tvals:
                caller = BASE + tvaddr + (j - 1)
                refs.setdefault(target, []).append(caller)

print("=== widget vftable construction sites (the UI layout code) ===")
for cls, vft in targets.items():
    callers = refs.get(vft, [])
    print("%s (vft 0x%x): %d lea refs" % (cls, vft, len(callers)))
    seen = set()
    for c in callers[:6]:
        fstart, fsize = enclosing(c)
        if fstart and fstart not in seen:
            seen.add(fstart)
            print("   lea 0x%x -> FUN 0x%x (%d B)" % (c, fstart, fsize))
print()
print("=== summary of the constructor functions to decompile ===")
allf = set()
for vft, callers in refs.items():
    for c in callers:
        fstart, fsize = enclosing(c)
        if fstart:
            allf.add((fstart, fsize))
for fstart, fsize in sorted(allf):
    print("  0x%x  (%d B)" % (fstart, fsize))
