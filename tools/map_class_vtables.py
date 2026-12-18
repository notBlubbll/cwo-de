"""Map every UI class RTTI name -> its vtable -> its methods. The MSVC RTTI chain:
the vtable's [-8] slot points at the Complete Object Locator, whose +12 is the type
descriptor (whose +16 is the .?AV name). Walk it backwards for every known name."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
IMAGE_BASE = 0x180000000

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
    rva = va - IMAGE_BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


def read_q(va):
    off = va_to_file(va)
    return struct.unpack_from("<Q", data, off)[0] if off is not None else None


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


# the UI type descriptors (name at descriptor+16)
CLASSES = {
    "widget": 0x180578c50,
    "mini_bar_widget": 0x180578cb0,
    "bar_widget": 0x180579280,
    "charge_bar_widget": 0x180579480,
    "voxel_widget": 0x180578f00,
    "skill_button_widget": 0x180578dc0,
    "skill_widget": 0x180578ea0,
    "quick_item_widget": 0x180578d90,
    "interaction_button_widget": 0x180578d50,
    "info_widget": 0x180578e00,
    "player_nameplate_widget": 0x180578ce0,
    "social_widget": 0x180578d20,
    "start_screen_widget": 0x180578e30,
    "journal_widget": 0x180578e70,
    "vendor_widget": 0x180578ed0,
    "crafting_widget": 0x180578f30,
    "inventory_widget": 0x180578f60,
    "character_creation_widget": 0x180579320,
    "character_slot_widget": 0x180579440,
    "world_map_navigation_widget": 0x180578c10,
    "button_widget": 0x1805792f0,
    "options_widget": 0x180579b20,
}

# sanity: the names (the type descriptor begins 16 bytes before its ".?AV" name)
for cls, td in CLASSES.items():
    name = read_cstring(td - 16 + 16)
    if name is None or cls.split("@")[0] not in name:
        print("MISMATCH %s: %r" % (cls, name))

# find the COLs pointing at each descriptor: scan .rdata for qwords == descriptor VA,
# then the COL is that address - 12; the vtable's [-8] == the COL VA; find qwords == COL VA.
print("\n=== the class vtables ===")
for cls, td in CLASSES.items():
    # the real type descriptor VA: 16 bytes before the ".?AV" name position
    td = td - 16
    td_rva = td - IMAGE_BASE
    # x64 RTTI: the COL's pTypeDescriptor field is a 32-BIT RVA at COL+12.
    # Find 4-byte RVA == td_rva; the COL starts 12 before that match.
    target = struct.pack("<I", td_rva)
    i = 0
    vts = []
    while True:
        i = data.find(target, i)
        if i < 0:
            break
        col_rva = i - 12
        # the match must be inside .rdata
        in_rdata = False
        for name, sva, vsize, rawsize, rawoff in sections:
            if name == ".rdata" and rawoff <= i < rawoff + rawsize:
                in_rdata = True
        if in_rdata:
            col_va = IMAGE_BASE + col_rva
            # the vtable's [-1] slot holds the COL's full 64-bit VA
            j = data.find(struct.pack("<Q", col_va), 0)
            while j >= 0:
                first = struct.unpack_from("<Q", data, j + 8)[0]
                if 0x180001000 <= first < 0x1804da000:
                    # j is a FILE offset: the vtable's VA = the RVA of j (+8)
                    for name, sva, vsize, rawsize, rawoff in sections:
                        if rawoff <= j < rawoff + rawsize:
                            vts.append(IMAGE_BASE + sva + (j - rawoff) + 8)
                j = data.find(struct.pack("<Q", col_va), j + 8)
        i += 4
    if not vts:
        print("%-32s no vtable found" % cls)
        continue
    for vt in vts:
        # dump the methods until a non-function qword
        methods = []
        off = va_to_file(vt)
        k = 0
        while True:
            q = struct.unpack_from("<Q", data, off + k * 8)[0]
            if 0x180001000 <= q < 0x1804da000:
                methods.append(q)
            else:
                break
            k += 1
        print("%-32s vtable 0x%08x  methods: %s" %
              (cls, vt, " ".join("%x" % m for m in methods[:12])))
