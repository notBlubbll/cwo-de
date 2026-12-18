import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
path = root + r"\re\cur\text-disasm.txt"

APPFLAGS = {512: "Tinted(x10)", 0x20000: "Enhanced(x1.5)", 0x40000: "Large(x15)",
            0x4000000: "Promoted(x1.1)", 0x100000: "SpiritForm", 0x200000: "Usable",
            0x400000: "Petrified", 1: "Quadruped", 2: "Flying", 256: "Fish", 1024: "SupprHairDebris",
            2048: "Summoned", 4096: "Captive", 8192: "MissionResident", 16384: "Passive",
            32768: "Marked", 0x10000: "NoTerrainColl", 262144: "Large?", 131072: "Enhanced?"}
# note: 2019 Enhanced=0x20000 Large=0x40000; also NoCreatureCollision=0x2000000, FullShininess=0x1000000

r_imm = re.compile(r"^(.*?), (0x[0-9a-f]+|\d+)$")

lines = []
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        lines.append((int(parts[0], 16), int(parts[1], 16), parts[2], parts[3]))

per_fn = collections.defaultdict(lambda: {"flag": [], "flt": []})
# rip targets of the maxHP floats
FLT = {}
for f, nm in ((10.0, "x10"), (1.5, "x1.5"), (15.0, "x15"), (1.1, "x1.1"), (1.25, "x1.25"), (100.0, "base100")):
    import struct
    pat = struct.pack("<f", f)
    d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
    idx = 0
    while True:
        i = d.find(pat, idx)
        if i < 0: break
        idx = i + 1
        # rdata only
        if 0x4d9200 <= i < 0x568a00:
            va = 0x180000000 + 0x4da000 + (i - 0x4d9200)
            FLT.setdefault(va, set()).add(nm)
            if len(FLT) > 400: break

for i in range(len(lines) - 1):
    fva, addr, mn, ops = lines[i]
    m = r_imm.match(ops)
    if mn in ("test", "and") and m:
        try: v = int(m.group(2), 0)
        except ValueError: v = None
        if v in APPFLAGS:
            per_fn[fva]["flag"].append((addr, APPFLAGS[v]))
            continue
    if "rip" in ops:
        m2 = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
        if m2:
            disp = int(m2.group(2), 0) * (1 if m2.group(1) == "+" else -1)
            tgt = lines[i+1][1] + disp + 0x180000000
            if tgt in FLT:
                per_fn[fva]["flt"].append((addr, sorted(FLT[tgt])))

print("=== maxHP candidates: appearance-flag tests + maxHP float multipliers ===")
scored = []
for fva, d in per_fn.items():
    flags = set(x[1] for x in d["flag"])
    flts = set(tuple(x[1]) for x in d["flt"])
    fltnames = set(n for t in flts for n in t)
    hp_bits = flags & {"Tinted(x10)", "Enhanced(x1.5)", "Large(x15)", "Promoted(x1.1)"}
    mults = fltnames & {"x10", "x1.5", "x15", "x1.1", "x1.25", "base100"}
    if len(hp_bits) >= 2 or (hp_bits and len(mults) >= 2):
        scored.append((len(hp_bits) + len(mults), fva, flags, fltnames))
scored.sort(reverse=True)
for s, fva, flags, fltnames in scored[:12]:
    print("FUN 0x%x (score %d): flags %s | floats %s" % (fva, s, ", ".join(sorted(flags)[:10]), ", ".join(sorted(fltnames)[:10])))
