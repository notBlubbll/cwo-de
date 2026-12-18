import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
print("=== ALL ConcRT usage: parallel_for/parallel_invoke/task_group/SchedulerPolicy ===")
for root, dirs, files in os.walk(ic):
    if "thirdparty" in root or "CMakeFiles" in root: continue
    for f in files:
        if not f.endswith((".cpp", ".h")): continue
        p = os.path.join(root, f)
        txt = open(p, encoding="utf-8", errors="replace").read()
        if not re.search(r'parallel_for|parallel_invoke|task_group|SchedulerPolicy|CurrentScheduler|concurrency', txt, re.I):
            continue
        lines = txt.split("\n")
        for i, ln in enumerate(lines):
            if re.search(r'parallel_for|parallel_invoke|task_group|SchedulerPolicy|CurrentScheduler|SpinCount|SetConcurrencyLimits|concrt', ln, re.I):
                print("  %s:L%d: %s" % (os.path.relpath(p, ic), i + 1, ln.strip()[:125]))
