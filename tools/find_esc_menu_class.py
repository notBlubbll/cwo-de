"""Find the system_widget (the ESC menu) + the skill/quick/social widget vtables via their
RTTI names - the same registry walk as the earlier class scan."""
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


def va_to_file(va):
    rva = va - BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


def read_cstring(va, limit=160):
    off = va_to_file(va)
    if off is None:
        return None
    end = data.find(b"\0", off, off + limit)
    if end < 0:
        return None
    try:
        return data[off:end].decode("ascii")
    except UnicodeDecodeError:
        return None


# the .?AV name positions (from the earlier scan) -> the type descriptors
CLASSES = {
    "system_widget": 0x180579ac0,
    "options_widget": 0x180579b20,
    "skill_widget": 0x180578ea0,
    "vendor_widget": 0x180578ed0,
    "social_widget": 0x180578d20,
}

# the draw-trio scan (the [307cf0][3084a0][308e00] pattern) then resolve each trio's
# class via the backward TD-RVA scan - extend the earlier class table with these.
trio = struct.pack("<QQQ", 0x180307cf0, 0x1803084a0, 0x180308e00)
i = 0
trios = []
while True:
    i = data.find(trio, i)
    if i < 0:
        break
    for name, sva, vsize, rawsize, rawoff in sections:
        if name == ".rdata" and rawoff <= i < rawoff + rawsize:
            trios.append(BASE + sva + (i - rawoff))
    i += 8

print("trios: %d" % len(trios))
for slot in trios:
    off = va_to_file(slot)
    label = None
    customs = []
    for back in range(8, 0x1A0, 8):
        q = struct.unpack_from("<Q", data, off - back)[0]
        hi = q >> 32
        if 0x4da000 <= hi < 0x580000:
            nm = read_cstring(BASE + hi + 16)
            if nm and nm.startswith(".?AV"):
                label = nm[4:].split("@")[0]
                break
    a = va_to_file(slot + 24)
    while True:
        q = struct.unpack_from("<Q", data, a)[0]
        if 0x180001000 <= q < 0x1804da000:
            customs.append(q)
            a += 8
        else:
            break
    if label in CLASSES or label in ("system_widget", "options_widget", "skill_widget",
                                    "vendor_widget", "social_widget"):
        print("class %-28s trio 0x%08x  customs: %s" % (label, slot, " ".join("%x" % c for c in customs)))
