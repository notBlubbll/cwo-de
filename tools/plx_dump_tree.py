"""Generic PLX chunk-tree dump: every chunk with id, name and payload (recursed where container)."""
import json, os, struct, sys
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
            raise ValueError("bad str len")
        return self.raw(n)

CONTAINERS = {"Node", "Transformation", "Display", "TextShape", "SmoothMeshShape", "Texture",
              "Button", "Widget", "Edit", "ListWidget", "PopUpButton", "ScrollButton",
              "ScrollSlider", "Attribute.sequence", "Attribute.frame"}

class Dumper:
    def __init__(self):
        self.names = {}
        self.obf = 0
        self.texture_ids = []

    def name_def(self, c):
        clen = c.i32()
        end = c.p + clen
        nid = c.i32()
        if self.obf:
            n = c.i32()
            nm = deobfuscate(c.raw(n), self.obf)
        else:
            nm = c.string()
        self.names[nid] = nm.decode("ascii", "replace")
        c.p = end

    def region(self, data, depth=0):
        c = C(data)
        out = []
        while not c.eof() and c.p + 4 <= len(c.d):
            cid = c.i32()
            if cid == 0:
                try:
                    self.name_def(c)
                except Exception:
                    break
                if c.p + 4 > len(c.d):
                    break
                cid = c.i32()
            name = self.names.get(cid, "id%d" % cid)
            if c.p + 4 > len(c.d):
                break
            ln = c.i32()
            end = c.p + ln
            if ln < 0 or end > len(c.d):
                break
            payload = c.d[c.p:end]
            c.p = end
            node = {"id": cid, "name": name}
            if depth < 4 and (name in CONTAINERS or "." in name and name.split(".")[0] in CONTAINERS):
                sub = self.region(payload, depth + 1)
                if sub:
                    node["children"] = sub
                    out.append(node)
                    continue
            node["data"] = payload.hex()
            node["len"] = len(payload)
            out.append(node)
        return out

    def run(self, path):
        d = open(path, "rb").read()
        # first pass: the seal (it precedes all payloads)
        c = C(d)
        # find Seal via a scan of top-level chunks with a temporary dumper
        probe = Dumper()
        cid = 0
        # reuse region logic but stop after finding the seal
        data = d
        cc = C(data)
        tree = []
        while not cc.eof() and cc.p + 4 <= len(cc.d):
            cid = cc.i32()
            if cid == 0:
                try:
                    self.name_def(cc)
                except Exception:
                    break
                if cc.p + 4 > len(cc.d):
                    break
                cid = cc.i32()
            name = self.names.get(cid, "id%d" % cid)
            if cc.p + 4 > len(cc.d):
                break
            ln = cc.i32()
            end = cc.p + ln
            if ln < 0 or end > len(cc.d):
                break
            payload = cc.d[cc.p:end]
            cc.p = end
            if name == "Seal":
                inner = C(payload)
                sl = inner.i32()
                sealed = inner.raw(sl)
                for key in (key_from_phrase("PlasmaXGraphics"), 0, key_from_phrase("PlasmaGraphics")):
                    if deobfuscate(sealed, key) == b"PlasmaGraphics":
                        self.obf = key
                        self.names.clear()
                        break
                tree.append({"id": cid, "name": name, "sealed": True})
                continue
            node = {"id": cid, "name": name}
            if name in CONTAINERS:
                sub = self.region(payload, 1)
                node["children"] = sub
            else:
                node["data"] = payload.hex()
                node["len"] = len(payload)
            tree.append(node)
        return tree

base = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019"
out = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\plx-model"
os.makedirs(out, exist_ok=True)
for f in ("cursor.plx", "quest-tag.plx", "gui.plx"):
    dm = Dumper()
    tree = dm.run(os.path.join(base, f))
    p = os.path.join(out, f + ".tree.json")
    with open(p, "w", encoding="utf-8") as fh:
        json.dump(tree, fh)
    top = len(tree)
    print("%-14s top-level chunks %5d  -> %s (%.1f MB)" % (f, top, p, os.path.getsize(p) / 1e6))
