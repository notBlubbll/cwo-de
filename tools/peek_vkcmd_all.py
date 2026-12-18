import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-passes-decompile.c").read()

# extract vkCmd* calls from EVERY function in the file
funcs = re.findall(r"// ===== (FUN_[0-9a-f]+) @ ([0-9a-f]+) =====", t)
print("functions in the decompile: %d" % len(funcs))
for fname, addr in funcs:
    m = re.search(r"(?s)// ===== %s @ %s .*?(?=// ===== FUN_|\Z)" % (fname, addr), t)
    if not m: continue
    body = m.group(0)
    vk_cmds = []
    for mm in re.finditer(r"vkCmd[A-Za-z]+", body):
        v = mm.group(0)
        if v not in vk_cmds:
            vk_cmds.append(v)
    if vk_cmds:
        print("%s: %s" % (fname, ", ".join(vk_cmds[:15])))
