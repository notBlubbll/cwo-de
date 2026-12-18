# summarize_cgen_species.py -- machine summary of the species-handler decompiles in
# re\decomp\cgen-species\, written as a Markdown table. Fixed 2026-12-04:
#   * file offset = rva - 0xC00   (.text VA 0x1000, raw 0x400)
#   * species ids come from the decompiles' own "// handler for case N: species ids ..." header
#   * only vmovss/vmovsd are treated as float loads, and denormals are rejected
import io, os, re, struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
DEC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\cgen-species"
OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cwo-cgen-species-handlers-decompile-2026-12-04.md"
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
_t = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".text"][0]
TEXT_BYTES = _t.Misc_VirtualSize
TEXT = pe.get_data(_t.PointerToRawData, TEXT_BYTES)
BASE_OFF = _t.VirtualAddress - _t.PointerToRawData      # 0x1000 - 0x400 = 0xC00

CAL = {0x1804825a0: "box_prim", 0x1804828e0: "ellipsoid_prim", 0x180482ba0: "beveled_box_prim",
       0x180483da0: "colour_fn", 0x18013ae60: "invalid_grid_abort"}

def f32(va):
    try:
        return struct.unpack("<f", pe.get_data(va - B, 4))[0]
    except Exception:
        return None

def plausible(v):
    return v is not None and v == v and 1e-4 < abs(v) < 1e7

rows = []
for fn in sorted(os.listdir(DEC)):
    if not fn.endswith(".c"):
        continue
    m = re.match(r"FUN_(180[0-9a-f]{6})\.condensed\.c", fn)
    if not m:
        continue
    entry = int(m.group(1), 16)
    text = io.open(os.path.join(DEC, fn), encoding="utf-8", errors="replace").read()
    h = re.search(r"\(size (\d+)\)", text)
    size = int(h.group(1)) if h else None      # sliced bodies carry no size header
    # species mapping from the decompile's own second header line
    sp = re.search(r"// handler for case (\d+): species ids ([^(]*)\(([^)]*)\)", text)
    case = sp.group(1) if sp else "-"
    sp_ids = sp.group(2).strip().rstrip(",") if sp else "-"
    sp_named = sp.group(3).strip() if sp else "-"
    n = size if isinstance(size, int) else 8192
    try:
        ins = list(md.disasm(TEXT[entry - B - BASE_OFF: entry - B - BASE_OFF + n], entry))
    except Exception:
        ins = []
    if not ins:
        rows.append((entry, size, case, sp_ids, "no disasm", "", "", ""))
        continue
    calls, rolls, consts = [], [], []
    for i, x in enumerate(ins):
        if x.mnemonic == "call":
            try:
                t = int(x.op_str, 16)
            except ValueError:
                continue
            nm = CAL.get(t, ("sub_%x" % t))
            if nm not in calls:
                calls.append(nm)
        if x.mnemonic == "xor" and x.op_str.endswith(", 0x3d"):
            for q in range(i + 1, min(i + 6, len(ins))):
                if ins[q].mnemonic == "imul" and "0x27d4eb2d" in ins[q].op_str:
                    salt = "?"
                    for p in range(i - 1, max(i - 6, -1), -1):
                        if ins[p].mnemonic in ("add", "lea") and "," in ins[p].op_str and "ptr" not in ins[p].op_str:
                            salt = ins[p].op_str.split(", ")[1]
                            break
                    rolls.append(salt)
                    break
        if x.mnemonic in ("vmovss", "vmovsd") and "rip" in x.op_str:
            try:
                disp = (int(x.op_str.split("[rip + ")[1].rstrip("]"), 16) if "[rip + " in x.op_str
                        else -int(x.op_str.split("[rip - ")[1].rstrip("]"), 16))
                v = f32(x.address + x.size + disp)
                if plausible(v):
                    consts.append("%g" % v)
            except Exception:
                pass
    rows.append((entry, size, case, sp_ids, ", ".join(calls), "; ".join(sorted(set(rolls))),
                 "; ".join(sorted(set(consts))[:6]), sp_named))

out = []
out.append("# cwo-cgen: species paint/transform handler chain \u2014 141 decompiles summarised (2026-12-04)\n")
out.append("**Binary:** `game-lib/releases/c5c08b24\u2026/cubeworld-avx2.dll`, SHA256 `574fe21b\u2026`, image base `0x180000000`. "
           "**Project:** `re/ghidra-proj/cwo025`, `DecompCreate.java` (read-only). Decompiles + per-handler species headers: "
           "`re/decomp/cgen-species/FUN_<entry>.condensed.c`.\n")
out.append("Machine-summarised navigation table (entry, size, case, which species use the handler, call targets, "
           "seed-roll salts, `.rdata` floats). **Semantics are not transcribed here** \u2014 read each `.c` for that. "
           "Nothing here is ported to C++ yet.\n")
out.append("| entry | size | case | species ids | calls | seed-roll salts | .rdata floats | species |")
out.append("|---|---:|---:|---|---|---|---|---|")
# sliced bodies carry no size header -> use the gap to the next entry (they are laid out sequentially)
ents = sorted(r[0] for r in rows)
for i, r in enumerate(rows):
    if r[1] is None:
        j = ents.index(r[0])
        rows[i] = (r[0], (ents[j + 1] - r[0]) if j + 1 < len(ents) else "?", ) + r[2:]
for e, sz, case, ids, c, r, f, named in rows:
    out.append("| `%#x` | %s | %s | %s | %s | %s | %s | %s |"
               % (e, sz, case, ids, c or "-", r or "-", f or "-", named or "-"))
out.append("\n## Notes\n")
out.append("- `seed-roll salts` are the immediates added to the hashed register before the `appearance_hash` idiom "
           "(`xor ..,0x3d` then `imul ..,0x27d4eb2d`). The register is usually the body seed; confirm per handler.")
out.append("- `.rdata floats` are the `vmovss`/`vmovsd` rip-relative constants (denormals rejected).")
out.append("- Ghidra fragments (jump-table arms) may disassemble partially or not at all.")
io.open(OUT, "w", encoding="utf-8").write("\n".join(out))
print("wrote", OUT, len(rows), "rows;",
      "no-disasm:", sum(1 for r in rows if r[4] == "no disasm"))