#!/usr/bin/env python3
"""verify_seams.py â€” resolve every seam in seams.json against a cubeworld-avx2.dll.

Resolution is anchored on structure (strings, exports, imports, call relations,
thread-creation sites), never on hardcoded RVAs. `expect` values exist only to
report drift, not to drive resolution.

Usage:
  python tools/verify_seams.py                      # default: active build in game-lib
  python tools/verify_seams.py --dll <path>
  python tools/verify_seams.py --list
  python tools/verify_seams.py --json out.json
"""
import argparse
import bisect
import json
import os
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
# find the workspace root (the dir that owns game-lib) by walking up
_ws = ROOT
while _ws and not os.path.isdir(os.path.join(_ws, "game-lib")):
    _parent = os.path.dirname(_ws)
    if _parent == _ws:
        break
    _ws = _parent
WORKSPACE = _ws or ROOT
DEFAULT_DLL = os.path.join(
    WORKSPACE, "game-lib", "releases",
    "3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79",
    "cubeworld-avx2.dll")


class PE:
    def __init__(self, path):
        self.path = path
        self.data = d = open(path, "rb").read()
        e = struct.unpack_from("<I", d, 0x3C)[0]
        self.nsec = struct.unpack_from("<H", d, e + 6)[0]
        optsz = struct.unpack_from("<H", d, e + 20)[0]
        opt = e + 24
        self.plus = struct.unpack_from("<H", d, opt)[0] == 0x20b
        self.ib = struct.unpack_from("<Q", d, opt + 24)[0] if self.plus \
            else struct.unpack_from("<I", d, opt + 28)[0]
        self.dir = opt + (108 if self.plus else 92)
        self.ndir = struct.unpack_from("<I", d, self.dir)[0]
        self.secs = []
        o = opt + optsz
        for _ in range(self.nsec):
            nm = d[o:o + 8].rstrip(b"\0").decode("latin1")
            vsz, va, rsz, rptr = struct.unpack_from("<IIII", d, o + 8)
            self.secs.append(dict(name=nm, va=va, vsz=vsz, rsz=rsz, rptr=rptr))
            o += 40
        self._funcs = None
        self._imports = None
        self._xrefs = None
        self._calls = None

    # ---- address helpers ----
    def r2o(self, rva):
        for s in self.secs:
            if s["va"] <= rva < s["va"] + max(s["vsz"], s["rsz"]):
                off = s["rptr"] + (rva - s["va"])
                return off if off < len(self.data) else None
        return None

    def o2r(self, off):
        for s in self.secs:
            if s["rptr"] <= off < s["rptr"] + s["rsz"]:
                return s["va"] + (off - s["rptr"])
        return None

    def section_of(self, rva):
        for s in self.secs:
            if s["va"] <= rva < s["va"] + max(s["vsz"], s["rsz"]):
                return s
        return None

    def cstr(self, off, n=256):
        end = self.data.find(b"\0", off, off + n)
        return self.data[off:end].decode("latin1", "replace") if end > 0 else ""

    # ---- tables ----
    @property
    def funcs(self):
        if self._funcs is None:
            pd = next(s for s in self.secs if s["name"] == ".pdata")
            out = set()
            for i in range(pd["rsz"] // 12):
                b, en, _ = struct.unpack_from("<III", self.data, pd["rptr"] + i * 12)
                if b:
                    out.add((b, en))
            self._funcs = sorted(out)
            self._starts = [f[0] for f in self._funcs]
            self._fset = set(self._starts)
        return self._funcs

    def fn_at(self, rva):
        self.funcs
        i = bisect.bisect_right(self._starts, rva) - 1
        if i >= 0:
            b, en = self._funcs[i]
            if b <= rva < en:
                return (b, en)
        return None

    @property
    def imports(self):
        """{(dll, name): iat_rva}"""
        if self._imports is None:
            out = {}
            rva, _ = struct.unpack_from("<II", self.data, self.dir + 4 + 8)
            off = self.r2o(rva)
            while off is not None:
                ilt, ts, fc, nrva, iat = struct.unpack_from("<IIIII", self.data, off)
                if nrva == 0:
                    break
                dll = self.cstr(self.r2o(nrva))
                to = self.r2o(ilt or iat)
                idx = 0
                while to is not None:
                    v = struct.unpack_from("<Q", self.data, to + idx * 8)[0]
                    if v == 0:
                        break
                    if not (v >> 63):
                        fo = self.r2o(v & 0x7FFFFFFF)
                        if fo is not None:
                            out[(dll, self.cstr(fo + 2))] = iat + idx * 8
                    idx += 1
                off += 20
            self._imports = out
        return self._imports

    @property
    def exports(self):
        rva, _ = struct.unpack_from("<II", self.data, self.dir + 4)
        out = {}
        if not rva:
            return out
        off = self.r2o(rva)
        nnames = struct.unpack_from("<I", self.data, off + 24)[0]
        names_rva = struct.unpack_from("<I", self.data, off + 32)[0]
        funcs_rva = struct.unpack_from("<I", self.data, off + 28)[0]
        no, fo = self.r2o(names_rva), self.r2o(funcs_rva)
        for i in range(nnames):
            nr = struct.unpack_from("<I", self.data, no + i * 4)[0]
            ne = self.r2o(nr)
            if ne is not None:
                out[self.cstr(ne)] = struct.unpack_from("<I", self.data, fo + i * 4)[0]
        return out

    # ---- single-pass scans ----
    def _scan(self):
        if self._xrefs is not None:
            return
        text = next(s for s in self.secs if s["name"] == ".text")
        tb, blob = text["va"], self.data[text["rptr"]: text["rptr"] + text["rsz"]]
        stops = set()
        for s in self.secs:
            if s["name"] in (".rdata", ".data"):
                stops.add((s["va"], s["va"] + max(s["vsz"], s["rsz"])))
        xrefs = {}          # target_rva -> [insn_rva]
        calls = {}          # src_fn -> set(dst_fn)
        call_sites = []     # (site_rva, target_rva)
        thunks = {}         # thunk_rva -> (dll, import_name)
        for j in range(len(blob) - 6):
            if blob[j] == 0xFF and blob[j + 1] == 0x25:
                disp = struct.unpack_from("<i", blob, j + 2)[0]
                tgt = tb + j + 6 + disp
                if tgt in {v: k for k, v in self.imports.items()}:
                    thunks[tb + j] = {v: k for k, v in self.imports.items()}[tgt]
        rex = (0x48, 0x4C, 0x49, 0x4D, 0x44)
        iat = {v: k for k, v in self.imports.items()}
        for j in range(2, len(blob) - 6):
            b = blob[j]
            if b == 0xE8 or b == 0xE9:
                disp = struct.unpack_from("<i", blob, j + 1)[0]
                tgt = tb + j + 5 + disp
                if tgt in self._fset:
                    src = self.fn_at(tb + j)
                    if src:
                        calls.setdefault(src[0], set()).add(tgt)
                        call_sites.append((tb + j, tgt))
                continue
            if b == 0x8D and blob[j + 1] in (0x05, 0x0D, 0x15, 0x1D, 0x25, 0x2D, 0x35, 0x3D):
                disp = struct.unpack_from("<i", blob, j + 2)[0]
                tgt = tb + j + 6 + disp
                insn = tb + (j - 1 if blob[j - 1] in rex else j)
                xrefs.setdefault(tgt, []).append(insn)
        self._xrefs, self._calls, self._call_sites = xrefs, calls, call_sites
        self._thunks = thunks
        self._iat_by_rva = iat

    @property
    def xrefs(self):
        self._scan()
        return self._xrefs

    @property
    def calls(self):
        self._scan()
        return self._calls

    @property
    def call_sites(self):
        self._scan()
        return self._call_sites

    @property
    def iat_by_rva(self):
        self._scan()
        return self._iat_by_rva

    @property
    def thunks(self):
        self._scan()
        return self._thunks

    def callers_of(self, fn_rva):
        return [src for src, dst in self.calls.items() if fn_rva in dst]

    def callees_of(self, fn_rva):
        return sorted(self.calls.get(fn_rva, ()))

    def func_calls_import(self, fn_rva, name):
        """does fn call an import with this name (FF 15 through IAT)? scans fn body"""
        b, en = fn_rva
        off = self.r2o(b)
        body = self.data[off: off + (en - b)]
        for j in range(len(body) - 6):
            if body[j] == 0xFF and body[j + 1] in (0x15, 0x25):
                disp = struct.unpack_from("<i", body, j + 2)[0]
                tgt = b + j + 6 + disp
                if tgt in self.iat_by_rva and self.iat_by_rva[tgt][1] == name:
                    return True
            if body[j] == 0xE8:
                disp = struct.unpack_from("<i", body, j + 1)[0]
                th = b + j + 5 + disp
                ent = self.thunks.get(th)
                if ent and ent[1] == name:
                    return True
        return False

    def func_strings(self, fn_rva):
        b, en = fn_rva
        off = self.r2o(b)
        body = self.data[off: off + (en - b)]
        out = []
        for j in range(1, len(body) - 6):
            if body[j] == 0x8D and body[j + 1] in (0x05, 0x0D, 0x15, 0x1D, 0x25, 0x2D, 0x35, 0x3D):
                disp = struct.unpack_from("<i", body, j + 2)[0]
                t = b + j + 6 + disp
                fo = self.r2o(t)
                if fo is not None and fo < len(self.data) - 400 and 0x20 <= self.data[fo] < 0x7F:
                    end = self.data.find(b"\0", fo, fo + 120)
                    if 4 <= end - fo <= 120:
                        out.append(self.cstr(fo, 100))
        return list(dict.fromkeys(out))


def find_string(pe, text):
    """first ASCII occurrence inside .rdata/.data -> rva"""
    needle = text.encode("latin1")
    start = 0
    while True:
        i = pe.data.find(needle, start)
        if i < 0:
            return None
        sec = pe.section_of(pe.o2r(i))
        if sec and sec["name"] in (".rdata", ".data"):
            return pe.o2r(i)
        start = i + 1


def resolve(pe, seam, cache):
    kind = seam["kind"]
    a = seam.get("anchor", {})
    try:
        if kind == "export":
            rva = pe.exports.get(a["name"])
            return {"ok": rva is not None, "rva": rva, "detail": "export " + a["name"]}

        if kind == "rva":
            return {"ok": True, "rva": a["rva"], "detail": "fixed rva (drift-only)"}

        if kind == "string":
            sva = find_string(pe, a["text"])
            if sva is None:
                return {"ok": False, "detail": "string not found: %r" % a["text"]}
            insns = pe.xrefs.get(sva, [])
            fns = []
            for insn in insns:
                fn = pe.fn_at(insn)
                if fn and fn[0] not in fns:
                    fns.append(fn[0])
            if not fns:
                return {"ok": False, "detail": "no code xref to string"}
            return {"ok": True, "rva": fns[0], "rvas": fns,
                    "detail": "string -> %d xref(s), %d fn(s)" % (len(insns), len(fns))}

        if kind == "callee":
            parent = cache[a["of"]]["rva"]
            cands = []
            for c in pe.callees_of(parent):
                fn = (c, pe.fn_at(c)[1])
                if "calls_import" in a and not pe.func_calls_import(fn, a["calls_import"]):
                    continue
                if "has_string" in a and not any(a["has_string"] in s for s in pe.func_strings(fn)):
                    continue
                cands.append(c)
            if not cands and a.get("optional"):
                return {"ok": True, "rva": None, "detail": "optional, not present"}
            return {"ok": bool(cands), "rva": cands[0] if cands else None, "rvas": cands,
                    "detail": "%d candidate(s) under %s" % (len(cands), a["of"])}

        if kind == "caller":
            child = cache[a["of"]]["rva"]
            cands = pe.callers_of(child)
            if "within" in a:
                within = cache[a["within"]]["rva"]
                cands = [c for c in cands if c == within]
            if "calls_import" in a:
                cands = [c for c in cands if pe.func_calls_import((c, pe.fn_at(c)[1]), a["calls_import"])]
            return {"ok": bool(cands), "rva": cands[0] if cands else None, "rvas": cands,
                    "detail": "%d caller(s)" % len(cands)}

        if kind == "call_site":
            parent = cache[a["of"]]["rva"]
            hits = [site for site, tgt in pe.call_sites if tgt == parent and pe.fn_at(site) and pe.fn_at(site)[0] == cache[a["within"]]["rva"]]
            return {"ok": bool(hits), "rva": hits[0] if hits else None, "rvas": hits,
                    "detail": "%d call site(s)" % len(hits)}

        if kind == "import_callers":
            iat = {k: v for k, v in pe.imports.items() if k[1] == a["import"]}
            if not iat:
                return {"ok": False, "detail": "import not found: " + a["import"]}
            iat_rva = next(iter(iat.values()))
            thunk_rvas = {t for t, (dll, nm) in pe.thunks.items() if nm == a["import"]}
            fns = []
            text = next(s for s in pe.secs if s["name"] == ".text")
            blob = pe.data[text["rptr"]: text["rptr"] + text["rsz"]]
            for j in range(len(blob) - 6):
                site = text["va"] + j
                hit = False
                if blob[j] == 0xFF and blob[j + 1] in (0x15, 0x25):
                    disp = struct.unpack_from("<i", blob, j + 2)[0]
                    hit = (text["va"] + j + 6 + disp) == iat_rva
                elif blob[j] == 0xE8:
                    disp = struct.unpack_from("<i", blob, j + 1)[0]
                    hit = (site + 5 + disp) in thunk_rvas
                if hit:
                    fn = pe.fn_at(site)
                    if fn and fn[0] not in fns:
                        fns.append(fn[0])
            return {"ok": bool(fns), "rva": fns[0] if fns else None, "rvas": fns,
                    "detail": "%d function(s) call %s (thunks=%d)" % (len(fns), a["import"], len(thunk_rvas))}

        if kind == "thread_starter_by_proc_string":
            tp = resolve(pe, {"kind": "thread_procs", "anchor": {}}, cache)
            for entry in tp.get("list", []):
                proc = entry.get("proc")
                if not proc:
                    continue
                seen, stack, hits = set(), [proc], False
                while stack and len(seen) < 500:
                    f = stack.pop()
                    if f in seen or f not in pe._fset:
                        continue
                    seen.add(f)
                    fn = (f, pe.fn_at(f)[1])
                    if any(a["text"] in s for s in pe.func_strings(fn)):
                        hits = True
                        break
                    stack.extend(pe.callees_of(f))
                if hits:
                    return {"ok": True, "rva": entry["starter"],
                            "detail": "starter of thread proc %#x reaching %r" % (proc, a["text"])}
            return {"ok": False, "detail": "no thread proc reaches %r" % a["text"]}

        if kind == "thread_proc_of":
            starter = cache[a["starter"]]["rva"]
            r = resolve(pe, {"kind": "thread_procs", "anchor": {}}, cache)
            hit = [e for e in r.get("list", []) if e["starter"] == starter]
            return {"ok": bool(hit), "rva": hit[0]["proc"] if hit else None,
                    "detail": "thread proc of %s" % a["starter"]}

        if kind == "thread_procs":
            out = []
            for imp in ("CreateThread", "_beginthreadex", "_beginthread"):
                try:
                    r = resolve(pe, {"kind": "import_callers", "anchor": {"import": imp}}, cache)
                except Exception:
                    continue
                for fn in r.get("rvas", []):
                    proc = None
                    off = pe.r2o(fn)
                    body = pe.data[off: off + (pe.fn_at(fn)[1] - fn)]
                    for j in range(1, len(body) - 6):
                        if body[j] == 0x8D and body[j + 1] in (0x05, 0x0D, 0x15, 0x1D, 0x25, 0x2D, 0x35, 0x3D):
                            disp = struct.unpack_from("<i", body, j + 2)[0]
                            t = fn + j + 6 + disp
                            if t in pe._fset:
                                proc = t
                    out.append({"starter": fn, "proc": proc, "import": imp})
            return {"ok": len(out) > 0, "rva": out[0]["proc"] if out else None,
                    "detail": "%d thread creation site(s)" % len(out), "list": out}

        return {"ok": False, "detail": "unknown kind " + kind}
    except KeyError as ex:
        return {"ok": False, "detail": "unresolved dependency: %s" % ex}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dll", default=DEFAULT_DLL)
    ap.add_argument("--seams", default=os.path.join(HERE, "seams.json"))
    ap.add_argument("--json", default=None)
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--quiet", action="store_true")
    ap.add_argument("--emit-ini", default=None,
                    help="write resolved seam RVAs as key=0xRVA for the C host")
    args = ap.parse_args()

    raw = json.load(open(args.seams, "r", encoding="utf-8-sig"))["seams"]
    def _num(v):
        return int(v, 0) if isinstance(v, str) else v
    seams = []
    for s in raw:
        s = dict(s)
        if "expect" in s:
            s["expect"] = _num(s["expect"])
        if "anchor" in s and "rva" in s["anchor"]:
            s["anchor"] = dict(s["anchor"], rva=_num(s["anchor"]["rva"]))
        seams.append(s)

    if args.list:
        for s in seams:
            print(f"  {s['id']:28} {s['kind']:14} tier {s.get('tier', '?'):<3} {s.get('desc', '')}")
        print(f"  total: {len(seams)}")
        return 0

    if not os.path.isfile(args.dll):
        print("DLL not found:", args.dll)
        return 2
    pe = PE(args.dll)
    print(f"### {os.path.basename(os.path.dirname(args.dll))[:8]}  {os.path.basename(args.dll)}  {len(pe.data):,}B  "
          f"functions={len(pe.funcs)}")

    cache, rows = {}, []
    ok = drift = missing = fixed = 0
    for s in seams:
        r = resolve(pe, s, cache)
        cache[s["id"]] = r
        exp = s.get("expect")
        got = r.get("rva")
        if not r["ok"]:
            status = "MISS"
            missing += 1
        elif s["kind"] == "rva":
            # fixed-RVA seams carry no structural anchor: they cannot drift-detect.
            status = "FIXED"
            fixed += 1
        elif exp is None:
            status = "OK"
            ok += 1
        elif got == exp:
            status = "OK"
            ok += 1
        else:
            status = "DRIFT"
            drift += 1
        rows.append(dict(id=s["id"], tier=s.get("tier"), kind=s["kind"], status=status,
                         rva=got, expect=exp, detail=r.get("detail")))
        if not args.quiet:
            got_s = f"{got:#08x}" if isinstance(got, int) else "-"
            exp_s = f"{exp:#08x}" if isinstance(exp, int) else "-"
            print(f"  {status:5} {s['id']:30} {s['kind']:14} got {got_s:>10} expect {exp_s:>10}  {r['detail']}")

    if args.emit_ini:
        want = {
            "bootstrap_fn": "api.bootstrap",
            "bootstrap_site": "api.bootstrap.site",
            "frame_fn": "api.frame",
            "frame_site": "api.frame.site",
        }
        lines = []
        for key, sid in want.items():
            row = next((r for r in rows if r["id"] == sid), None)
            if row and isinstance(row["rva"], int):
                lines.append("%s=0x%X" % (key, row["rva"]))
            else:
                lines.append("%s=0x0" % key)
        open(args.emit_ini, "w", encoding="utf-8").write("\n".join(lines) + "\n")
        print("  wrote", args.emit_ini)

    print(f"\n  OK={ok} (structural)  FIXED={fixed} (rva, drift-blind)  DRIFT={drift}  MISS={missing}  total={len(seams)}")
    if args.json:
        json.dump({"dll": args.dll, "rows": rows}, open(args.json, "w", encoding="utf-8"), indent=1)
        print("  wrote", args.json)
    return 0 if missing == 0 and drift == 0 else 1


if __name__ == "__main__":
    sys.exit(main())








