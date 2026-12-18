"""Extract the official's COMPLETE sprite manifest from the dll's string table:
every *.cub filename string in the image, deduped, grouped. This is the ground
truth for the creature set (body/head/hand/foot families), items, icons, GUI."""
import re
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
BASE = 0x180000000

e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
opt_size = struct.unpack_from("<H", data, e_lfanew + 20)[0]
num_sections = struct.unpack_from("<H", data, e_lfanew + 6)[0]
sec_off = e_lfanew + 24 + opt_size
sections = []
for i in range(num_sections):
    o = sec_off + i * 40
    name = data[o:o + 8].rstrip(b"\0").decode()
    vsize, va, rawsize, rawoff = struct.unpack_from("<IIII", data, o + 8)
    sections.append((name, va, vsize, rawsize, rawoff))


def file_to_va(off):
    for name, sva, vsize, rawsize, rawoff in sections:
        if rawoff <= off < rawoff + rawsize:
            return BASE + sva + (off - rawoff)
    return None


pat = re.compile(rb"[a-z0-9][a-z0-9-]*(?:/[a-z0-9-]+)*\.cub")
hits = []
for m in pat.finditer(data):
    va = file_to_va(m.start())
    if va is None:
        continue
    hits.append((va, m.group().decode()))

print("total .cub strings in image: %d" % len(hits))
with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\official-sprite-strings.txt", "w", encoding="utf-8") as f:
    for va, s in hits:
        f.write("0x%x %s\n" % (va, s))

# group into families
fams = {}
for va, s in hits:
    base = s[:-4]
    if "/" in base:
        continue
    fam = re.sub(r"-(body|head\d*|head-female|head-male|head-feature|hand|foot|shoe|shirt|wings?|tail|ears?)$", "", base)
    part = base[len(fam):].lstrip("-") or "?"
    fams.setdefault(fam, set()).add(part)

print("families: %d" % len(fams))
CREATURE_PARTS = {"body", "head", "head1", "head2", "head3", "head4", "?"}
creatures = sorted(f for f, parts in fams.items() if "body" in parts)
print("creature families (have -body): %d" % len(creatures))
with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\official-creature-families.txt", "w", encoding="utf-8") as f:
    for c in creatures:
        f.write(c + "\n")
for c in creatures:
    print("  " + c)
