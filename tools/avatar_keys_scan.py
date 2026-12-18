import os, re, struct, bisect, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import capstone

root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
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
    s_rva, e_rva, u = struct.unpack_from("<III", d, pdata[3] + i * 12)
    funcs.append((s_rva, e_rva))
funcs.sort()
def enclosing(va):
    rva = va - BASE
    i = bisect.bisect_right(funcs, (rva, 0xFFFFFFFF)) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return BASE + funcs[i][0], funcs[i][1] - funcs[i][0]
    return None, None

# 1. DICTIONARY KEY STRINGS in the binary (faction/ruler/skill keys)
print("=== 2019 dictionary keys present in the Omega binary? ===")
keys = ["OrderOfTheLight", "ObsidianKnights", "BloodaxeClan", "CultOfDoom", "UnholyPact",
        "SteelEmpire", "ExplorersGuild", "DruidsOfMana", "MonsterHunters", "RestlessWarrior",
        "RulerKing", "RulerQueen", "RulerEmperor", "RulerChieftain", "RulerShaman", "RulerSeer",
        "SkillAttack", "SkillPerforate", "SkillBlock", "SkillCharged", "SkillFirebolt", "SkillFireBeam",
        "MaterialIron", "WeaponSword", "EquipmentSlot", "InteractionType"]
for k in keys:
    for enc in (k.encode(), k.encode("utf-16-le")):
        i = d.find(enc)
        if i >= 0:
            start = d.rfind(b"\x00", 0, i) + 1
            end = d.find(b"\x00", i)
            ctx = d[start:end]
            # find printable context
            try:
                s = ctx.decode("ascii")
                show = s[:60]
            except Exception:
                show = repr(ctx[:40])
            print("  %-18s FOUND (enc len %d): %r" % (k, len(enc), show))
            break
    else:
        print("  %-18s absent" % k)
print()

# 2. the CreatureFlag SETTER PAIRS: (block type cmp) then (or [flags], flag)
# 2019: InWater=2, InLava=0x80, InPoison=0x200, OnSnow=0x400, OnFoliage=0x800, OnPath=0x2000, OnGround=1
scan = d[traddr:traddr + trsize]
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

pairs_expected = {0x11: ("lava", 0x80), 0x13: ("poison", 0x200), 0xa: ("snow", 0x400),
                  8: ("leaves", 0x800), 13: ("path", 0x2000), 2: ("water", 2)}

# find all "or dword/byte [mem], imm" and "or reg, imm" with flag values, then look back for the cmp
flag_vals = {0x80: "InLava", 0x200: "InPoison", 0x400: "OnSnow", 0x800: "OnFoliage",
             0x2000: "OnPath", 0x2: "InWater", 0x1: "OnGround", 0x4: "AtWall", 0x40: "InsideBarrier"}
results = {}
pos = 0
pat_or = b"\x81"  # or r/m32, imm32 (opcode 81 /1)
print("=== flag-set sites: or [mem/reg], flagvalue preceded by a block-type cmp ===")
while True:
    j = scan.find(pat_or, pos)
    if j < 0: break
    pos = j + 1
    if j < 1: continue
    modrm = scan[j+1]
    if (modrm >> 3) & 7 != 1:  # /1 = or
        continue
    # imm32 (mod != 11 with disp8/disp32?) — handle mod=00/01/10 (imm at end) and mod=11
    mod = modrm >> 6
    rm = modrm & 7
    if mod == 3:
        imm_off = j + 2
    elif mod == 0:
        imm_off = j + 3 if rm != 4 else None
        if rm == 4:  # sib
            sib = scan[j+2]
            base = sib & 7
            imm_off = j + 3 + (1 if base == 5 else 0)
    elif mod == 1:
        imm_off = j + 4 if rm != 4 else None
        if rm == 4: imm_off = j + 5
    elif mod == 2:
        imm_off = j + 7 if rm != 4 else None
        if rm == 4: imm_off = j + 8
    if imm_off is None or imm_off + 4 > len(scan): continue
    imm = struct.unpack_from("<I", scan, imm_off)[0]
    if imm not in flag_vals: continue
    va = BASE + tvaddr + j
    fstart, fsize = enclosing(va)
    # decode back 64 bytes to find the preceding cmp byte
    lo = max(0, j - 64)
    window = scan[lo:j]
    found_cmp = []
    try:
        for ins in md.disasm(window, BASE + tvaddr + lo):
            if ins.mnemonic == "cmp":
                m2 = re.match(r"cmp\s+(byte ptr \[[^]]+\]|[a-z0-9]+b|[a-z0-9]+d),\s*(\S+)", ins.op_str)
                if m2:
                    try:
                        imm2 = int(m2.group(2).rstrip(","), 0)
                    except ValueError:
                        continue
                    if imm2 in (0x11, 0x13, 0xa, 8, 13, 2, 0xe, 0x14):
                        found_cmp.append((ins.address, imm2))
    except Exception:
        pass
    if found_cmp:
        key = (fstart, fsize)
        results.setdefault(key, []).append((va, imm, [c[1] for c in found_cmp]))
for (fstart, fsize), v in sorted(results.items(), key=lambda kv: -len(kv[1])):
    fl = sorted(set(x[1] for x in v))
    names = sorted(set(flag_vals.get(x, hex(x)) for x in fl))
    print("0x%x (%d B): flags %s" % (fstart, fsize, ", ".join(names)))
    for va, imm, cmps in v[:6]:
        print("    or @0x%x %s; preceded by cmps %s" % (va, flag_vals.get(imm, hex(imm)),
              [hex(c) for c in cmps]))
