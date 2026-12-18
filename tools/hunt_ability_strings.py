"""Hunt the official's ability names, key names, and the full config/preferences
string region. Probes the known ability words + dumps the clean C-string run
around WOLLAY_PREFERENCES (0x4e8540) and the settings cluster."""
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


def strings_in(lo, hi, minlen=4):
    out = []
    cur = b""
    start = lo
    for a in range(lo, hi):
        c = data[a]
        if 32 <= c < 127:
            if not cur:
                start = a
            cur += bytes([c])
        else:
            if len(cur) >= minlen:
                out.append((file_to_va(start), cur.decode()))
            cur = b""
    return out


print("=== the WOLLAY_PREFERENCES / settings region (0x4e8540-0x4e8c00) ===")
for va, s in strings_in(0x4e8540, 0x4e8c00):
    if va is not None:
        print("  0x%08x  %r" % (va, s))

print("\n=== ability/keyword probes ===")
for p in ["climb", "hang-glid", "glid", "sail", "swim", "riding", "ride", "whistle",
          "tame", "pet", "double jump", "dodge", "block", "smash", "specializ",
          "left_mouse", "right_mouse", "key_bind", "keyboard", "gamepad",
          "ability", "skill", "talent", "mana", "stamina", "hp_regen",
          "hang_glider", "sailing_boat", "climbing_shoes", "it_"]:
    needle = p.encode()
    hits = []
    i = data.find(needle)
    while i >= 0 and len(hits) < 8:
        lo = i
        while lo > 0 and 32 <= data[lo - 1] < 127:
            lo -= 1
        hi = data.find(b"\0", i)
        if hi < 0:
            hi = i + 80
        s = data[lo:hi].decode("ascii", "replace")
        if va := file_to_va(i):
            hits.append((va, s))
        i = data.find(needle, i + 1)
    if hits:
        print("%-16r:" % p)
        for va, s in hits[:6]:
            print("    0x%08x  %r" % (va, s))
