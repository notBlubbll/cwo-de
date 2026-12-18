"""Full PLX model parser: nodes, transformations, displays, shapes (mesh+text), widgets."""
import json, os, struct, sys, zlib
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
    def f32(self):
        v = struct.unpack_from("<f", self.d, self.p)[0]
        self.p += 4
        return v
    def raw(self, n):
        b = self.d[self.p:self.p + n]
        self.p += n
        return b
    def wstr(self):
        n = self.i32()
        if n < 0 or n > (1 << 22):
            raise ValueError("bad wstr")
        return self.raw(n * 2).decode("utf-16-le", errors="replace")
    def str_(self):
        n = self.i32()
        if n < 0 or n > (1 << 22):
            raise ValueError("bad str")
        return self.raw(n).decode("ascii", errors="replace")

class Doc:
    def __init__(self, path):
        self.d = open(path, "rb").read()
        self.names = {}
        self.obf = 0
        self.shapes = []      # list of dicts (in definition order)
        self.transforms = []
        self.displays = []
        self.widgets = []
        self.nodes = []
        self.textures = []
        self._walk()

    def name_def(self, c):
        clen = c.i32()
        end = c.p + clen
        nid = c.i32()
        if self.obf:
            n = c.i32()
            raw = c.raw(n)
            nm = deobfuscate(raw, self.obf)
        else:
            nm = c.str_().encode()
        self.names[nid] = nm.decode("ascii", "replace")
        c.p = end
        return nid

    def chunks(self, c):
        """yield (name, payload bytes) for a chunk region already entered"""
        while not c.eof() and c.p + 4 <= len(c.d):
            cid = c.i32()
            if cid == 0:
                self.name_def(c)
                if c.p + 4 > len(c.d):
                    return
                cid = c.i32()
            name = self.names.get(cid, "?%d" % cid)
            ln = c.i32()
            end = c.p + ln
            if end > len(c.d):
                return
            yield name, c.d[c.p:end]
            c.p = end

    def _walk(self):
        c = C(self.d)
        for name, payload in self.chunks(c):
            if name == "Seal":
                inner = C(payload)
                ln = inner.i32()
                sealed = inner.raw(ln)
                for key in (key_from_phrase("PlasmaXGraphics"), 0, key_from_phrase("PlasmaGraphics")):
                    if deobfuscate(sealed, key) == b"PlasmaGraphics":
                        self.obf = key
                        break
            elif name == "Texture":
                self.textures.append(self._texture(payload))
            elif name == "TextShape":
                self.shapes.append(self._text(payload))
            elif name == "SmoothMeshShape":
                self.shapes.append(self._mesh(payload))
            elif name == "Transformation":
                self.transforms.append(self._transform(payload))
            elif name == "Display":
                self.displays.append(self._display(payload))
            elif name == "Button":
                self.widgets.append({"kind": "button"})
            elif name in ("Widget", "Edit", "ListWidget", "PopUpButton", "ScrollButton", "ScrollSlider"):
                self.widgets.append({"kind": name.lower()})
            elif name == "Node":
                self.nodes.append(self._node(payload))

    def _node(self, payload):
        n = {"name": "", "shape": None, "transform": None, "display": None, "widget": None,
             "children": [], "flags": None}
        c = C(payload)
        for sname, sub in self.chunks(c):
            if sname in ("Node.name", "Node.wname"):
                cc = C(sub)
                try:
                    n["name"] = cc.wstr() if sname.endswith("wname") else cc.str_()
                except Exception:
                    n["name"] = sub[:24].decode("ascii", "replace")
            elif sname == "Node.shape":
                n["shape"] = struct.unpack_from("<i", sub)[0]
            elif sname == "Node.transformation":
                n["transform"] = struct.unpack_from("<i", sub)[0]
            elif sname == "Node.display":
                n["display"] = struct.unpack_from("<i", sub)[0]
            elif sname == "Node.widget":
                n["widget"] = struct.unpack_from("<i", sub)[0]
            elif sname == "Node.child":
                n["children"].append(struct.unpack_from("<i", sub)[0])
            elif sname == "Node.flags":
                n["flags"] = struct.unpack_from("<i", sub)[0]
        return n

    def _attr(self, payload):
        """attribute chunk: frames of values (readArrayAttribute/readAttribute)"""
        c = C(payload)
        frames = []
        for sname, sub in self.chunks(c):
            if sname == "Attribute.frame":
                frames.append({"raw": len(sub), "bytes": sub.hex()})
            elif sname == "Attribute.sequence":
                frames.append({"sequence": len(sub)})
        return frames

    def _mesh(self, payload):
        m = {"kind": "mesh", "name": "", "faces": 0, "verts": 0, "attrs": {}}
        c = C(payload)
        total = 0
        for sname, sub in self.chunks(c):
            short = sname.split(".")[-1]
            if sname in ("SmoothMeshShape.name", "SmoothMeshShape.wname"):
                cc = C(sub)
                try:
                    m["name"] = cc.wstr() if sname.endswith("wname") else cc.str_()
                except Exception:
                    pass
            elif sname == "SmoothMeshShape.face":
                m["faces"] += 1
            elif sname == "SmoothMeshShape.vertexFlags":
                m["verts"] = max(m["verts"], struct.unpack_from("<i", sub)[0] if len(sub) >= 4 else 0)
            elif sname.startswith("SmoothMeshShape."):
                m["attrs"][short] = m["attrs"].get(short, 0) + len(sub)
                total += len(sub)
        m["data"] = total
        return m

    def _text(self, payload):
        t = {"kind": "text", "name": "", "string": "", "pixelSize": 0.0, "font": "", "color": None}
        c = C(payload)
        for sname, sub in self.chunks(c):
            if sname in ("TextShape.name", "TextShape.wname"):
                cc = C(sub)
                try:
                    t["name"] = cc.wstr() if sname.endswith("wname") else cc.str_()
                except Exception:
                    pass
            elif sname == "TextShape.string":
                cc = C(sub)
                for fname, fsub in self.chunks(cc):
                    if fname == "Attribute.frame":
                        fc = C(fsub)
                        try:
                            t["string"] = fc.wstr()
                        except Exception:
                            pass
            elif sname in ("TextShape.fontName", "TextShape.wfontName"):
                cc = C(sub)
                try:
                    t["font"] = cc.wstr() if sname.endswith("wfontName") else cc.str_()
                except Exception:
                    pass
            elif sname == "TextShape.pixelSize" and len(sub) >= 4:
                t["pixelSize"] = struct.unpack_from("<f", sub)[0]
            elif sname == "TextShape.fontSize" and len(sub) >= 4:
                t["pixelSize"] = float(struct.unpack_from("<i", sub)[0])
        return t

    def _transform(self, payload):
        tr = {"kind": "transform", "attrs": {}}
        c = C(payload)
        for sname, sub in self.chunks(c):
            tr["attrs"][sname.split(".")[-1]] = len(sub)
        return tr

    def _display(self, payload):
        d = {"kind": "display", "attrs": {}, "flags": None}
        c = C(payload)
        for sname, sub in self.chunks(c):
            if sname == "Display.flags" and len(sub) >= 4:
                d["flags"] = struct.unpack_from("<i", sub)[0]
            else:
                d["attrs"][sname.split(".")[-1]] = len(sub)
        return d

    def _texture(self, payload):
        t = {"name": "", "w": 0, "h": 0}
        c = C(payload)
        for sname, sub in self.chunks(c):
            if sname in ("Texture.name", "Texture.wname"):
                cc = C(sub)
                try:
                    t["name"] = cc.wstr() if sname.endswith("wname") else cc.str_()
                except Exception:
                    pass
            elif sname == "Texture.width" and len(sub) >= 4:
                t["w"] = struct.unpack_from("<i", sub)[0]
            elif sname == "Texture.height" and len(sub) >= 4:
                t["h"] = struct.unpack_from("<i", sub)[0]
        return t

    def summary(self):
        shapes_kinds = {}
        for s in self.shapes:
            shapes_kinds[s["kind"]] = shapes_kinds.get(s["kind"], 0) + 1
        return {"nodes": len(self.nodes), "shapes": shapes_kinds, "transforms": len(self.transforms),
                "displays": len(self.displays), "widgets": len(self.widgets),
                "textures": self.textures}

base = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019"
out_dir = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\plx-model"
os.makedirs(out_dir, exist_ok=True)

for f in ("cursor.plx", "gui.plx", "quest-tag.plx", "icons.plx"):
    try:
        doc = Doc(os.path.join(base, f))
        s = doc.summary()
        print("%-16s nodes %4d | shapes %s | transforms %3d | displays %3d | widgets %3d | textures %d"
              % (f, s["nodes"], s["shapes"], s["transforms"], s["displays"], s["widgets"], len(s["textures"])))
        with open(os.path.join(out_dir, f + ".json"), "w", encoding="utf-8") as fh:
            json.dump({"nodes": doc.nodes, "shapes": doc.shapes, "transforms": doc.transforms,
                       "displays": doc.displays, "widgets": doc.widgets,
                       "textures": doc.textures}, fh, indent=0)
    except Exception as e:
        print("%-16s FAILED: %s" % (f, e))
print("models written to %s" % out_dir)
