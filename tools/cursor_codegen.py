"""Full-data extraction of cursor.plx (proven walk from plx_extract2)."""
import os, struct, sys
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

class C:
    def __init__(self, d):
        self.d = d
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
        if n < 0 or n > (1 << 22):
            raise ValueError("bad string length")
        return self.raw(n)
    def wstr(self):
        n = self.i32()
        if n < 0 or n > (1 << 22):
            raise ValueError("bad wstr length")
        return self.raw(n * 2).decode("utf-16-le", errors="replace")

def read_name_def(c, names, obf_key):
    clen = c.i32()
    end = c.p + clen
    new_id = c.i32()
    if obf_key:
        n = c.i32()
        nm = deobfuscate(c.raw(n), obf_key)
    else:
        nm = c.string()
    names[new_id] = nm.decode("ascii", "replace")
    c.p = end

def walk(data, names, obf):
    """yield (name, payload) for the chunk region; returns final obf key via list"""
    c = C(data)
    out = []
    while not c.eof() and c.p + 4 <= len(c.d):
        cid = c.i32()
        if cid == 0:
            try:
                read_name_def(c, names, obf[0])
            except Exception:
                break
            if c.p + 4 > len(c.d):
                break
            cid = c.i32()
        name = names.get(cid, "?%d" % cid)
        ln = c.i32()
        end = c.p + ln
        if ln < 0 or end > len(c.d):
            break
        out.append((name, c.d[c.p:end]))
        c.p = end
    return out

def floats(raw):
    n = len(raw) // 4
    return list(struct.unpack_from("<%df" % n, raw, 0)) if n else []

def ints(raw):
    n = len(raw) // 4
    return list(struct.unpack_from("<%di" % n, raw, 0)) if n else []

def attr_frames(payload, names, obf):
    frames = []
    for nm, sub in walk(payload, names, obf):
        if nm == "Attribute.frame":
            frames.append(sub)
    return frames

def wstr_at(raw):
    try:
        return C(raw).wstr()
    except Exception:
        return ""

def extract(path):
    d = open(path, "rb").read()
    names = {}
    obf = [0]
    shapes, transforms, displays, nodes = [], [], [], []
    for name, payload in walk(d, names, obf):
        if name == "Seal":
            cc = C(payload)
            ln = cc.i32()
            sealed = cc.raw(ln)
            for key in (key_from_phrase("PlasmaXGraphics"), 0, key_from_phrase("PlasmaGraphics")):
                if deobfuscate(sealed, key) == b"PlasmaGraphics":
                    obf[0] = key
                    break
            names.clear()  # names redefined obfuscated after the seal
        elif name == "Transformation":
            t = {}
            for nm, sub in walk(payload, names, obf):
                if nm.startswith("Transformation.") and "name" not in nm:
                    t[nm.split(".")[-1]] = [floats(f) for f in attr_frames(sub, names, obf)]
            transforms.append(t)
        elif name == "Display":
            dd = {}
            for nm, sub in walk(payload, names, obf):
                if nm.startswith("Display.") and "name" not in nm and nm != "Display.flags":
                    dd[nm.split(".")[-1]] = [floats(f) for f in attr_frames(sub, names, obf)]
                elif nm == "Display.flags" and len(sub) >= 4:
                    dd["flags"] = ints(sub)[0]
            displays.append(dd)
        elif name == "TextShape":
            t = {"kind": "text", "colors": {}, "strings": [], "font": "", "pixelSize": 0.0}
            for nm, sub in walk(payload, names, obf):
                if nm == "TextShape.string":
                    for f2, s2 in walk(sub, names, obf):
                        if f2 == "Attribute.frame":
                            t["strings"].append(wstr_at(s2))
                elif nm in ("TextShape.color", "TextShape.strokeColor", "TextShape.extrusionColor"):
                    t["colors"][nm.split(".")[-1]] = [floats(f) for f in attr_frames(sub, names, obf)]
                elif nm in ("TextShape.fontName", "TextShape.wfontName"):
                    try:
                        t["font"] = C(sub).wstr() if nm.endswith("wfontName") else C(sub).string().decode("ascii", "replace")
                    except Exception:
                        pass
                elif nm in ("TextShape.pixelSize",) and len(sub) >= 4:
                    t["pixelSize"] = floats(sub)[0]
                elif nm == "TextShape.fontSize" and len(sub) >= 4:
                    t["pixelSize"] = float(ints(sub)[0])
            shapes.append(t)
        elif name == "SmoothMeshShape":
            m = {"kind": "mesh", "faces": [], "arrays": {}}
            for nm, sub in walk(payload, names, obf):
                if nm == "SmoothMeshShape.face":
                    v = ints(sub)
                    if v and v[0] >= 0:
                        m["faces"].append(v[1:1 + v[0]])
                elif nm.startswith("SmoothMeshShape.vertex") or nm in (
                        "SmoothMeshShape.strokeColors", "SmoothMeshShape.strokeWidths"):
                    fr = []
                    for f in attr_frames(sub, names, obf):
                        fv = floats(f)
                        if len(fv) >= 1:
                            fr.append(fv[1:])  # first float = the count
                    m["arrays"][nm.split(".")[-1]] = fr
            shapes.append(m)
        elif name == "Node":
            n = {"children": []}
            for nm, sub in walk(payload, names, obf):
                if nm in ("Node.name", "Node.wname"):
                    try:
                        n["name"] = C(sub).wstr() if nm.endswith("wname") else C(sub).string().decode("ascii", "replace")
                    except Exception:
                        pass
                elif nm in ("Node.shape", "Node.transformation", "Node.display", "Node.widget", "Node.flags"):
                    n[nm.split(".")[-1]] = ints(sub)[0] if len(sub) >= 4 else None
                elif nm == "Node.child" and len(sub) >= 4:
                    n["children"].append(ints(sub)[0])
            nodes.append(n)
    return {"nodes": nodes, "shapes": shapes, "transforms": transforms, "displays": displays}

m = extract(r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019\cursor.plx")
print("=== cursor.plx full data ===")
for i, n in enumerate(m["nodes"]):
    print("  node %d: %r children=%s shape=%s tr=%s disp=%s" % (
        i, n.get("name"), n["children"], n.get("shape"), n.get("transformation"), n.get("display")))
for i, s in enumerate(m["shapes"]):
    if s["kind"] == "text":
        print("  text %d: strings=%r font=%r size=%s color=%s" % (
            i, s.get("strings"), s.get("font"), s.get("pixelSize"),
            (s.get("colors", {}).get("color") or [None])[0]))
    else:
        print("  mesh %d: faces=%d arrays=%s" % (
            i, len(s["faces"]), {k: [len(f) for f in v] for k, v in s["arrays"].items()}))
for i, t in enumerate(m["transforms"]):
    print("  transform %d: %s" % (i, {k: (v[0][:5] if v else None) for k, v in t.items()}))
for i, dd in enumerate(m["displays"]):
    print("  display %d: %s" % (i, {k: (v[:5] if isinstance(v, list) and v and isinstance(v[0], list) else v) for k, v in dd.items()}))
