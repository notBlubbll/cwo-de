import os
import re
import sys
from collections import defaultdict

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cmp2019\inv2019.md"
os.makedirs(os.path.dirname(OUT), exist_ok=True)

EXTS = (".cpp", ".h")
cls_re = re.compile(r"^\s*(?:class|struct)\s+(\w+)\s*(?::\s*([^{]+?))?\s*\{")
ns_re = re.compile(r"^\s*namespace\s+(\w+)")
enum_re = re.compile(r"^\s*enum\s*(\w*)\s*\{")
enumval_re = re.compile(r"^\s*(\w+)\s*=\s*([^,]+),?")
def_re = re.compile(r"^\s{2,8}(?:virtual\s+|static\s+|inline\s+|explicit\s+)*"
                    r"[\w:&<>\*\s]+?\s(\*?~?\w+)\s*\(([^;{]*)\)")
const_re = re.compile(r"^\s*(?:static\s+const|constexpr|const)\s+[\w:]+\s+(\w+)\s*(?:=\s*([^;,]+))?")
define_re = re.compile(r"^\s*#define\s+(\w+)\s+(.+)")
io_re = re.compile(r'"([^"]*\.(?:cub|db|sprite|sav|ini|xml|txt|wav|mp3|dds|png|tga|plf|plx|json|bin|dat))"')

catalog = {}  # rel file -> dict
for dirpath, _, files in os.walk(ROOT):
    for fn in files:
        if not fn.endswith(EXTS):
            continue
        p = os.path.join(dirpath, fn)
        rel = os.path.relpath(p, ROOT)
        try:
            text = open(p, encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        entry = {"ns": [], "classes": [], "enums": [], "consts": [], "defs": [], "methods": [], "io": []}
        in_enum = False
        enum_name = ""
        for line in text.split("\n"):
            m = ns_re.match(line)
            if m:
                entry["ns"].append(m.group(1))
                continue
            m = cls_re.match(line)
            if m:
                entry["classes"].append((m.group(1), m.group(2).strip() if m.group(2) else ""))
                continue
            m = enum_re.match(line)
            if m:
                in_enum = True
                enum_name = m.group(1) or "(anon)"
                entry["enums"].append([enum_name, []])
                if "}" in line and "{" in line and line.index("}") > line.index("{"):
                    in_enum = False
                continue
            if in_enum:
                m = enumval_re.match(line)
                if m and len(m.group(2)) < 40:
                    entry["enums"][-1][1].append((m.group(1), m.group(2).strip()))
                if "}" in line:
                    in_enum = False
                continue
            m = def_re.match(line)
            if m and m.group(1) not in ("if", "while", "for", "switch", "return", "sizeof"):
                sig = m.group(0).strip()
                if len(sig) < 160:
                    entry["methods"].append((m.group(1), sig.rstrip("{; ").strip()))
            m = const_re.match(line)
            if m:
                entry["consts"].append((m.group(1), (m.group(2) or "").strip()[:40]))
            m = define_re.match(line)
            if m and not m.group(1).startswith("_"):
                entry["defs"].append((m.group(1), m.group(2).strip()[:60]))
            for m in io_re.finditer(line):
                entry["io"].append((m.group(1), line.strip()[:100]))
        if any(entry.values()):
            catalog[rel] = entry

n_fun = sum(len(e["methods"]) for e in catalog.values())
n_cls = sum(len(e["classes"]) for e in catalog.values())
n_enum = sum(len(e["enums"]) for e in catalog.values())
n_io = sum(len(e["io"]) for e in catalog.values())
print("files: %d, classes: %d, methods: %d, enums: %d, io-refs: %d" % (
    len(catalog), n_cls, n_fun, n_enum, n_io))

with open(OUT, "w", encoding="utf-8") as f:
    f.write("# Infinite-Cubes release (Cube World 1.0.0-1, 2019) — full source catalog\n\n")
    f.write("Auto-extracted: classes, methods, enums, constants, file-I/O per file.\n")
    f.write("Tree: %s\n\n" % ROOT)
    f.write("Totals: %d files cataloged, %d classes, %d method decls, %d enums, %d io refs.\n\n" % (
        len(catalog), n_cls, n_fun, n_enum, n_io))
    # subsystem grouping by directory
    groups = defaultdict(list)
    for rel in catalog:
        d = os.path.dirname(rel)
        groups[d].append(rel)
    for d in sorted(groups):
        f.write("## Directory: %s (%d files)\n\n" % (d or ".", len(groups[d])))
        for rel in sorted(groups[d]):
            e = catalog[rel]
            f.write("### %s\n\n" % rel)
            if e["ns"]:
                f.write("- namespaces: %s\n" % ", ".join(sorted(set(e["ns"]))))
            if e["classes"]:
                f.write("- classes: %s\n" % "; ".join(
                    "%s%s" % (c, (" : " + b if b else "")) for c, b in e["classes"]))
            if e["enums"]:
                for name, vals in e["enums"]:
                    f.write("- enum %s: %s\n" % (name, ", ".join("%s=%s" % v for v in vals[:24]) +
                                                (" (+%d more)" % (len(vals) - 24) if len(vals) > 24 else "")))
            if e["consts"]:
                f.write("- consts: %s\n" % ", ".join("%s=%s" % c for c in e["consts"][:20]))
            if e["defs"]:
                f.write("- defines: %s\n" % ", ".join("%s=%s" % c for c in e["defs"][:16]))
            if e["io"]:
                f.write("- file-I/O:\n")
                seen = set()
                for path, line in e["io"][:14]:
                    if path in seen:
                        continue
                    seen.add(path)
                    f.write("    - `%s` — `%s`\n" % (path, line[:110]))
            nms = sorted(set(m[0] for m in e["methods"]))
            if nms:
                f.write("- methods (%d): %s\n" % (len(e["methods"]), ", ".join(nms[:60])))
            f.write("\n")
print("wrote", OUT)
