"""The widget registry records: each contains the class's type-descriptor RVA + its
vtable pointers. Dump them decoded for every UI class."""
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


def va_to_file(va):
    rva = va - BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


CLASSES = {
    "widget": 0x180578c50, "mini_bar_widget": 0x180578cb0, "bar_widget": 0x180579280,
    "charge_bar_widget": 0x180579480, "voxel_widget": 0x180578f00,
    "skill_button_widget": 0x180578dc0, "skill_widget": 0x180578ea0,
    "quick_item_widget": 0x180578d90, "interaction_button_widget": 0x180578d50,
    "info_widget": 0x180578e00, "player_nameplate_widget": 0x180578ce0,
    "social_widget": 0x180578d20, "start_screen_widget": 0x180578e30,
    "journal_widget": 0x180578e70, "vendor_widget": 0x180578ed0,
    "crafting_widget": 0x180578f30, "inventory_widget": 0x180578f60,
    "character_creation_widget": 0x180579320, "character_slot_widget": 0x180579440,
    "world_map_navigation_widget": 0x180578c10, "button_widget": 0x1805792f0,
    "options_widget": 0x180579b20, "system_widget": 0x180579ac0,
    "controls_widget": 0x180579af0,
}

for cls, name_va in CLASSES.items():
    td_rva = name_va - 16 - BASE
    target = struct.pack("<I", td_rva)
    i = 0
    while True:
        i = data.find(target, i)
        if i < 0:
            break
        va_here = file_to_va(i)
        # the registry record: dump around, aligned: walk back 8-byte-aligned 0x20
        start = i - (i % 8) - 0x18
        print("== %s: td-rva at VA 0x%x ==" % (cls, va_here))
        out = []
        for a in range(start, start + 0x60, 8):
            q = struct.unpack_from("<Q", data, a)[0]
            lo = struct.unpack_from("<I", data, a)[0]
            tag = ""
            if 0x180001000 <= q < 0x1804da000:
                tag = " fn"
            elif 0x1804da000 <= q < 0x180731000:
                tag = " rdata"
            if lo == td_rva:
                tag += " <<<TD"
            out.append("  +0x%02x [0x%08x] 0x%016x%s" % (a - start, file_to_va(a) or 0, q, tag))
        print("\n".join(out))
        i += 4
