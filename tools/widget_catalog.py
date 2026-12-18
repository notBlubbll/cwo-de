import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\ui-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

# the widget table: class, vftable, ctor(s), class-specific virtuals
WIDGETS = {
    "plasma::widget (base)": {
        "vftable": 0x1804f9b48,
        "vft_note": "verified via start_screen_widget's first three slots",
        "virtuals": [(0x180307cf0, 744, "input pump (100 ms QPC-throttled)"),
                     (0x1803084a0, 2390, "draw/layout (float-heavy)"),
                     (0x180308e00, 1625, "shared base method")],
        "ctor": None,
    },
    "plasma::start_screen_widget": {
        "vftable": 0x1804f9b48,
        "ctor": "0x1802d2ee0 (1413 B) + dtor-idiom 0x1801d4e30 (244 B)",
        "virtuals": [(0x180307cf0, 744, "input pump"), (0x1803084a0, 2390, "draw"),
                     (0x180308e00, 1625, "shared"), (0x1802d36d0, 163, "title-screen action")],
        "decoded": ["logo sprite \"sprites/cube-world.cub\"",
                    "version text \"v0.2.1\", colour 210.0f (0x43520000)",
                    "three embedded node buffers (memset 0x64010 each)",
                    "instance-ID allocator, debug line \"instance ID OUT OF RANGE!!!!!\"",
                    "geometry (0,0,176,?) + second node (0,120)"],
    },
    "plasma::character_creation_widget": {
        "vftable": 0x1804fc478,
        "ctor": "0x180259cd0 (522 B)",
        "virtuals": [(0x180307cf0, 744, "input pump"), (0x1803084a0, 2390, "draw"),
                     (0x180308e00, 1625, "shared"),
                     (0x18025bb10, 26, "trivial"), (0x18025bb40, 825, "creation logic"),
                     (0x18025be80, 409, "creation action")],
        "decoded": ["geometry (0,0,120,100)", "two embedded node buffers (memset 0x60000)",
                    "FUN_1803061b0 base init + FUN_180307c60 finalize + FUN_180259ee0 class setup"],
    },
    "plasma::character_slot_widget": {
        "vftable": 0x1804fc728,
        "ctor": "0x18025c940 (2245 B)",
        "virtuals": [(0x180307cf0, 744, "input pump"), (0x1803084a0, 2390, "draw"),
                     (0x180308e00, 1625, "shared"),
                     (0x18025e890, 295, "slot action"), (0x18025f6f0, 190, "slot action 2"),
                     (0x18025f7f0, 190, "slot action 3")],
        "decoded": ["geometry (0,0,100,200)", "two embedded node buffers"],
    },
    "plasma::bar_widget": {
        "vftable": 0x1804fba58,
        "ctor": "0x180252b20 (607 B)",
        "virtuals": [(0x180307cf0, 744, "input pump"), (0x1803084a0, 2390, "draw"),
                     (0x180308e00, 1625, "shared")],
        "decoded": ["a progress bar; the plx analogues are the hpbar/mpbar/chargebar node trees",
                    "(background, bar, frame, info, text - the gui.plx names)"],
    },
    "plasma::quick_item_widget": {
        "vftable": 0x1804f9998,
        "ctor": "0x1801ae3f0 (102 B) + 0x1801b2440 (864 B) + 0x18029dad0 (1076 B)",
        "virtuals": [],
        "decoded": ["the quick-slot item icon (the plx quick-slot tree)"],
    },
    "plasma::skill_button_widget": {
        "vftable": 0x1804f9a28,
        "ctor": "0x1801d4910 (772 B) + 0x1802a2470 (906 B)",
        "virtuals": [],
        "decoded": ["skill button: icon + cooldown overlay (plx skillbutton tree)"],
    },
    "plasma::player_nameplate_widget": {
        "vftable": 0x1804f97e8,
        "ctor": "0x1801ace70 (5093 B)",
        "virtuals": [],
        "decoded": ["name/text plate above creatures (the largest widget ctor)"],
    },
}

print("=== OFFICIAL OMEGA PLASMA WIDGET CATALOG (extracted) ===\n")
for name, w in WIDGETS.items():
    print(name)
    print("  vftable: 0x%x" % w["vftable"])
    if w.get("ctor"):
        print("  ctor: %s" % w["ctor"])
    for addr, size, label in w["virtuals"]:
        print("  vfunc 0x%x (%d B): %s" % (addr, size, label))
    for d in w.get("decoded", []):
        print("  decoded: %s" % d)
    print()

print("=== the 18 remaining Omega widget classes (RTTI only, ctors not yet located) ===")
for w in ("button_widget", "charge_bar_widget", "mini_bar_widget", "interaction_button_widget",
          "crafting_widget", "info_widget", "journal_widget", "social_widget",
          "world_map_navigation_widget", "vendor_widget", "controls_widget", "inventory_widget",
          "options_widget", "system_widget", "voxel_widget", "start_screen_widget (dup)",
          "inventory_sale_footer", "graphics"):
    print("  plasma::" + w)
