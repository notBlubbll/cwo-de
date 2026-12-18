import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 2019 widgets (from src/cube/widgets/*.cpp — OBSERVED)
w2019 = ["AdaptionWidget", "BaseWidget", "CharacterPreviewWidget", "CharacterStyleWidget",
         "CharacterWidget", "ChatWidget", "ControlsWidget", "EnchantWidget",
         "FormulaDetailsWidget", "HelpWidget", "InventoryWidget", "MapOverlayWidget",
         "MultiplayerWidget", "OptionsWidget", "PreviewWidget", "QuestionWidget",
         "SpeechWidget", "SpriteWidget", "StartMenuWidget", "SystemWidget",
         "VoxelWidget", "WorldPreviewWidget"]

# Omega plasma widgets (from RTTI census — OBSERVED)
womega = ["bar_widget", "button_widget", "character_creation_widget", "character_slot_widget",
          "charge_bar_widget", "controls_widget", "crafting_widget", "info_widget",
          "interaction_button_widget", "inventory_sale_footer", "inventory_widget",
          "journal_widget", "mini_bar_widget", "options_widget", "player_nameplate_widget",
          "quick_item_widget", "skill_button_widget", "skill_widget", "social_widget",
          "start_screen_widget", "system_widget", "vendor_widget", "voxel_widget",
          "widget", "world_map_navigation_widget"]

print("== WIDGET MATCH TABLE (2019 -> Omega) ==")
def snake(n):
    # PascalCase to snake_case
    out = ""
    for i, c in enumerate(n):
        if c.isupper() and i > 0:
            out += "_"
        out += c.lower()
    return out

matched = []
for w in w2019:
    s = snake(w)
    if s in womega:
        matched.append((w, s, "DIRECT"))
    else:
        # try partial
        base = w.lower().replace("widget", "")
        cands = [o for o in womega if base in o and o != "widget"]
        if cands:
            matched.append((w, cands[0], "PARTIAL"))
        else:
            matched.append((w, "-", "NO MATCH"))
for a, b, m in sorted(matched, key=lambda t: t[2]):
    print("  %-26s -> %-28s %s" % (a, b, m))
print()
direct = sum(1 for _,_,m in matched if m == "DIRECT")
partial = sum(1 for _,_,m in matched if m == "PARTIAL")
print("2019 widgets: %d | DIRECT matches: %d | PARTIAL: %d | unmatched: %d" % (len(w2019), direct, partial, len(w2019)-direct-partial))
print()
# Omega-only widgets (the new UI)
matched_names = set(b for _,b,_ in matched if b != "-")
print("Omega-only widgets (no 2019 counterpart):")
for o in womega:
    if o not in matched_names and o != "widget":
        print("  " + o)
