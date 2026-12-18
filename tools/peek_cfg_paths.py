import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\criteria234-decompile.c").read()

# cfg path builders (criterion 4)
for name in ("1801239d0", "1801218f0"):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    if not m:
        print("%s: not found" % name); continue
    lines = m.group(0).split("\n")
    print("== %s (%d lines) ==" % (name, len(lines)))
    print("  sig: %s" % lines[2].strip()[:120])
    for i, ln in enumerate(lines):
        if any(k in ln for k in (".cfg", "Wollay", "CubeWorld", "appdata", "LOCALAPPDATA", "GetEnvironment", "path", "dir")):
            print("  L%d: %s" % (i, ln.strip()[:150]))
    print()

# the graphics shutdown: extract the object layout (field offsets of pipelines/swapchain/etc.)
m3 = re.search(r"(?s)// ===== FUN_180228e60 .*?(?=// ===== FUN_|\Z)", t)
lines3 = m3.group(0).split("\n")
print("== FUN_180228E60 (graphics shutdown): the graphics object layout ==")
fields = {}
for ln in lines3:
    for mm in re.finditer(r"param_1\[0x([0-9a-f]+)\]", ln):
        off = int(mm.group(1), 16) * 8  # param_1 is undefined8* — index * 8 = byte offset
        if off not in fields:
            # classify by the call used
            if "vkDestroyPipeline" in ln: fields[off] = "pipeline"
            elif "vkFreeCommandBuffers" in ln: fields[off] = "cmdbuf"
            elif "vkDestroyImageView" in ln: fields[off] = "imageview"
            elif "vkDestroySwapchainKHR" in ln: fields[off] = "swapchain"
            elif "vkDeviceWaitIdle" in ln: fields[off] = "device"
            else: fields[off] = "?"
for off in sorted(fields):
    print("   +0x%05X (%d): %s" % (off, off // 8, fields[off]))
