import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\frame-subsys-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_18031d040 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_18031D040: %d lines" % len(lines))
# find the render pass calls in order
for i, ln in enumerate(lines):
    for callee in ("FUN_1803241a0", "FUN_180324ab0", "FUN_180324cc0", "FUN_180324ed0",
                   "FUN_1803254e0", "FUN_180325ad0", "FUN_180325f00", "FUN_180326670",
                   "FUN_180326780", "FUN_18030d060", "FUN_18030d100", "FUN_18030d200",
                   "FUN_180327250", "FUN_180328390", "FUN_18012b510"):
        if callee + "(" in ln:
            print("  L%d: %s" % (i, ln.strip()[:150]))
            break
print()
# look for frame-related ops: acquire, present, submit, fence, semaphore
for i, ln in enumerate(lines):
    low = ln.lower()
    if any(k in low for k in ("acquire", "present", "submit", "fence", "semaphore", "swapchain", "image_index", "frame_index", "vsync", "fps", "frame_time", "1000", "sleep", "delay")):
        print("  FRAME L%d: %s" % (i, ln.strip()[:150]))
