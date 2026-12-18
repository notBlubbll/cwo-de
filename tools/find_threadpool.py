import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
print("=== the thread pool source (w::thread_pool) ===")
for root, dirs, files in os.walk(os.path.join(ic, "plasma")):
    for f in files:
        if not f.endswith((".h", ".cpp", ".hpp")): continue
        p = os.path.join(root, f)
        txt = open(p, encoding="utf-8", errors="replace").read()
        if "thread_pool" in txt or ("pool" in txt.lower() and "thread" in txt.lower() and "queue" in txt.lower()):
            print("--- %s ---" % os.path.relpath(p, ic))
            lines = txt.split("\n")
            for i, ln in enumerate(lines):
                if re.search(r'class thread_pool|struct thread_pool|thread_pool\s*\(|worker|yield|sleep|spin|atomic|condition|wait|pop|push|queue', ln, re.I):
                    print("  %4d: %s" % (i + 1, ln.rstrip()[:128]))
