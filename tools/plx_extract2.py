import os, struct, sys, zlib
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

def key_from_phrase(phrase):
    r = 0x0003FFFFFFFFFFE5
    for ch in phrase.encode():
        r = (r * 31 + ch) & 0xFFFFFFFFFFFFFFFF
    return r

def deobfuscate(data, key):
    n = len(data)
    if n == 0:
        return data
    kb = struct.pack("<Q", key)
    shift = (key & 0xFFFFFFFF) % n
    out = bytearray(n)
    for i in range(n):
        d = (shift + i) % n
        out[d] = (data[i] - kb[d % 8]) & 0xFF
    return bytes(out)

class Cursor:
    def __init__(self, data):
        self.d = data
        self.p = 0
    def eof(self):
        return self.p >= len(self.d)
    def i32(self):
        v = struct.unpack_from("<i", self.d, self.p)[0]
        self.p += 4
        return v
    def raw(self, n):
        b = self.d[self.p:self.p + n]
        self.p += n
        return b
    def string(self):
        n = self.i32()
        if n < 0 or n > (1 << 20):
            raise ValueError("bad string length")
        return self.raw(n)

def read_name_def(c, names, obf_key):
    clen = c.i32()
    end = c.p + clen
    new_id = c.i32()
    if obf_key:
        n = c.i32()
        raw = c.raw(n)
        nm = deobfuscate(raw, obf_key)
    else:
        nm = c.string()
    names[new_id] = nm.decode("ascii", "replace")
    c.p = end
    return new_id

def walk(path, tag):
    data = open(path, "rb").read()
    c = Cursor(data)
    names = {}
    obf_key = 0
    stats = {"chunks": 0, "textures": [], "nodes": 0, "node_names": [], "counts": {}}
    while not c.eof():
        if c.p + 4 > len(c.d):
            break
        cid = c.i32()
        if cid == 0:
            try:
                read_name_def(c, names, obf_key)
            except Exception:
                break
            cid = c.i32()
        name = names.get(cid, "<id %d>" % cid)
        clen = c.i32()
        end = c.p + clen
        if end > len(c.d) or clen < 0:
            break
        payload = c.d[c.p:end]
        c.p = end
        stats["chunks"] += 1
        if name == "Seal":
            inner = Cursor(payload)
            ln = inner.i32()
            sealed = inner.raw(ln)
            for key in (key_from_phrase("PlasmaXGraphics"), 0, key_from_phrase("PlasmaGraphics")):
                if deobfuscate(sealed, key) == b"PlasmaGraphics":
                    obf_key = key
                    stats["seal"] = "0x%x" % key
                    break
        elif name == "Texture":
            inner = Cursor(payload)
            t = {"name": "", "w": 0, "h": 0, "blob": b""}
            while not inner.eof() and inner.p + 4 <= len(inner.d):
                sid = inner.i32()
                if sid == 0:
                    try:
                        read_name_def(inner, names, obf_key)
                    except Exception:
                        break
                    continue
                sname = names.get(sid, "<id %d>" % sid)
                sl = inner.i32()
                sub = inner.d[inner.p:inner.p + sl]
                inner.p += sl
                if sname in ("Texture.wname", "Texture.name"):
                    enc = "utf-16-le" if sname.endswith("wname") else "ascii"
                    body = sub[4:] if sl > 4 else sub
                    t["name"] = body.decode(enc, errors="replace").strip("\x00")
                elif sname == "Texture.width" and sl >= 4:
                    t["w"] = struct.unpack_from("<i", sub)[0]
                elif sname == "Texture.height" and sl >= 4:
                    t["h"] = struct.unpack_from("<i", sub)[0]
                elif sl > 8 and sub[4:6] == b"\x78\x9c":
                    t["blob"] = sub
            stats["textures"].append(t)
        elif name == "Node":
            stats["nodes"] += 1
            inner = Cursor(payload)
            while not inner.eof() and inner.p + 4 <= len(inner.d):
                sid = inner.i32()
                if sid == 0:
                    try:
                        read_name_def(inner, names, obf_key)
                    except Exception:
                        break
                    continue
                sname = names.get(sid, "<id %d>" % sid)
                sl = inner.i32()
                sub = inner.d[inner.p:inner.p + sl]
                inner.p += sl
                if sname in ("Node.name", "Node.wname"):
                    enc = "utf-16-le" if sname.endswith("wname") else "ascii"
                    body = sub[4:] if sl > 4 else sub
                    stats["node_names"].append(body.decode(enc, errors="replace").strip("\x00"))
        else:
            base = name.split(".")[0]
            stats["counts"][base] = stats["counts"].get(base, 0) + 1
    print("=== %s ===" % tag)
    seal = ("seal " + stats["seal"]) if "seal" in stats else "(no seal)"
    print("  chunks: %d  %s" % (stats["chunks"], seal))
    cnt = stats.get("counts", {})
    for k in sorted(cnt, key=lambda x: -cnt[x])[:14]:
        print("    %-20s x%d" % (k, cnt[k]))
    named = [n for n in stats["node_names"] if n.strip()]
    print("  nodes: %d (named %d)" % (stats["nodes"], len(named)))
    if named:
        print("    sample: %s" % ", ".join(named[:50]))
    print("  textures: %d" % len(stats["textures"]))
    return stats

def dump_textures(stats, out_dir):
    os.makedirs(out_dir, exist_ok=True)
    for t in stats["textures"]:
        if not (t["w"] and t["h"] and t["blob"]):
            print("    texture %r: no pixels" % t["name"])
            continue
        ln = struct.unpack_from("<i", t["blob"], 0)[0]
        comp = t["blob"][4:4 + ln]
        try:
            pixels = zlib.decompress(comp)
        except Exception as e:
            print("    texture %r: zlib failed %s" % (t["name"], e))
            continue
        print("    texture %-16s %dx%d  %d raw bytes" % (t["name"], t["w"], t["h"], len(pixels)))
        safe = (t["name"] or "tex").replace("/", "_").replace("\\", "_")
        tga = os.path.join(out_dir, safe + ".tga")
        hdr = bytearray(18)
        hdr[2] = 2
        struct.pack_into("<HH", hdr, 12, t["w"], t["h"])
        hdr[16] = 32
        hdr[17] = 8
        with open(tga, "wb") as f:
            f.write(bytes(hdr))
            f.write(pixels[:t["w"] * t["h"] * 4])
        print("      -> %s" % tga)

base = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019"
s1 = walk(os.path.join(base, "gui.plx"), "gui.plx")
dump_textures(s1, r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\plx-textures")
print()
walk(os.path.join(base, "icons.plx"), "icons.plx")
print()
walk(os.path.join(base, "cursor.plx"), "cursor.plx")
print()
walk(os.path.join(base, "quest-tag.plx"), "quest-tag.plx")
