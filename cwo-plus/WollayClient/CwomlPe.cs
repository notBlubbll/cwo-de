using System.Text;

namespace WollayClient;

/// <summary>
/// C# port of CWOML crates/core pe.rs, refs.rs and features/stub.rs:
/// just enough PE32+ parsing to map addresses, list relocations, scan sections,
/// plus the no-disassembler reference index (lea + relocated data pointers)
/// and the blob stub/placeholder mechanics plan trampolines use.
/// </summary>
public static class CwomlPe
{
    public sealed class Section
    {
        public string Name = "";
        public uint Va, VirtualSize, RawPtr, RawSize;
        public byte[]? Data;
        public uint Backed => Math.Min(VirtualSize, RawSize);
    }

    public sealed class Image
    {
        public string Name = "";
        public uint Timestamp;
        public ulong ImageBase;
        public uint SizeOfImage;
        public readonly List<(uint Rva, uint Size)> Dirs = new();
        public readonly List<Section> Sections = new();
        private readonly byte[] _bytes;

        public Image(byte[] bytes, string name)
        {
            _bytes = bytes;
            Name = name;
            if (bytes.Length < 0x40 || bytes[0] != (byte)'M' || bytes[1] != (byte)'Z')
                throw new InvalidOperationException(name + " is not a PE file");
            var nt = (int)BitConverter.ToUInt32(bytes, 0x3C);
            if (nt + 6 > bytes.Length || bytes[nt] != (byte)'P' || bytes[nt + 1] != (byte)'E')
                throw new InvalidOperationException(name + " is not a PE file");
            var sectionCount = BitConverter.ToUInt16(bytes, nt + 6);
            Timestamp = BitConverter.ToUInt32(bytes, nt + 8);
            var optionalSize = BitConverter.ToUInt16(bytes, nt + 20);
            var optional = nt + 24;
            if (BitConverter.ToUInt16(bytes, optional) != 0x20B)
                throw new InvalidOperationException(name + " is not a 64-bit image");
            ImageBase = BitConverter.ToUInt64(bytes, optional + 24);
            SizeOfImage = BitConverter.ToUInt32(bytes, optional + 56);
            var dirCount = (int)Math.Min(BitConverter.ToUInt32(bytes, optional + 108), 16);
            for (var i = 0; i < dirCount; i++)
            {
                var at = optional + 112 + 8 * i;
                Dirs.Add((BitConverter.ToUInt32(bytes, at), BitConverter.ToUInt32(bytes, at + 4)));
            }
            for (var i = 0; i < sectionCount; i++)
            {
                var at = optional + optionalSize + 40 * i;
                var end = at + 8;
                var z = at;
                while (z < end && bytes[z] != 0) z++;
                Sections.Add(new Section
                {
                    Name = Encoding.ASCII.GetString(bytes, at, z - at),
                    VirtualSize = BitConverter.ToUInt32(bytes, at + 8),
                    Va = BitConverter.ToUInt32(bytes, at + 12),
                    RawSize = BitConverter.ToUInt32(bytes, at + 16),
                    RawPtr = BitConverter.ToUInt32(bytes, at + 20),
                });
            }
        }

        public static Image Open(string path) => new(File.ReadAllBytes(path), Path.GetFileName(path));

        public Section? GetSection(string name) => Sections.FirstOrDefault(s => s.Name == name);

        private byte[] Load(Section s)
        {
            if (s.Data is not null) return s.Data;
            var len = (int)s.Backed;
            var buf = new byte[len];
            if (s.RawPtr + len <= _bytes.Length) Array.Copy(_bytes, s.RawPtr, buf, 0, len);
            s.Data = buf;
            return buf;
        }

        public (uint Va, byte[] Data)? SectionData(string name)
        {
            var s = GetSection(name);
            return s is null ? null : (s.Va, Load(s));
        }

        /// <summary>len bytes at rva, if one section holds all of them in the file.</summary>
        public byte[]? Read(uint rva, int len)
        {
            foreach (var s in Sections)
            {
                if (s.Va <= rva && rva - s.Va < s.Backed)
                {
                    var d = Load(s);
                    var at = (int)(rva - s.Va);
                    return at + len <= d.Length ? d[at..(at + len)] : null;
                }
            }
            return null;
        }

        /// <summary>RVAs of every 8-byte absolute pointer the OS loader relocates (DIR64 only).</summary>
        public List<uint> RelocSites()
        {
            var sites = new List<uint>();
            if (Dirs.Count <= 5) return sites;
            var (dir, size) = Dirs[5];
            var table = Read(dir, (int)size);
            if (table is null) return sites;
            var at = 0;
            while (at + 8 <= table.Length)
            {
                var page = BitConverter.ToUInt32(table, at);
                var block = (int)BitConverter.ToUInt32(table, at + 4);
                if (block < 8 || at + block > table.Length) break;
                for (var k = at + 8; k + 2 <= at + block; k += 2)
                {
                    var e = BitConverter.ToUInt16(table, k);
                    if (e >> 12 == 10) sites.Add(page + (uint)(e & 0xFFF));
                }
                at += block;
            }
            return sites;
        }

        /// <summary>RVAs of every occurrence of needle in the named sections (overlapping count).</summary>
        public List<uint> FindBytes(byte[] needle, string[] sections)
        {
            var found = new List<uint>();
            foreach (var name in sections)
            {
                var sd = SectionData(name);
                if (sd is null) continue;
                var (va, data) = sd.Value;
                var from = 0;
                while (from <= data.Length - needle.Length)
                {
                    var hit = IndexOf(data, needle, from);
                    if (hit < 0) break;
                    found.Add(va + (uint)hit);
                    from = hit + 1;
                }
            }
            return found;
        }

        private static int IndexOf(byte[] data, byte[] needle, int from)
        {
            for (var i = from; i <= data.Length - needle.Length; i++)
            {
                var ok = true;
                for (var k = 0; k < needle.Length; k++)
                    if (data[i + k] != needle[k]) { ok = false; break; }
                if (ok) return i;
            }
            return -1;
        }
    }

    // ------------------------------------------------------------ ref index
    public enum SiteKind { Lea, Data, Inline }

    public sealed record CodeRef(uint Site, bool IsLea);
    public sealed record Site(SiteKind Kind, uint Rva, bool Sized);

    public sealed class RefIndex
    {
        public readonly Dictionary<uint, List<CodeRef>> Code = new();
        public readonly Dictionary<uint, List<uint>> Data = new();

        public static RefIndex Build(Image image)
        {
            var index = new RefIndex();
            var td = image.SectionData(".text") ?? throw new InvalidOperationException(image.Name + " has no .text section");
            var (textVa, text) = td;
            var rdata = image.GetSection(".rdata") ?? throw new InvalidOperationException(image.Name + " has no .rdata section");
            var data = image.GetSection(".data") ?? throw new InvalidOperationException(image.Name + " has no .data section");
            var low = Math.Min(rdata.Va, data.Va);
            var high = Math.Max(rdata.Va + rdata.VirtualSize, data.Va + data.VirtualSize);
            // every byte that could be a ModRM for [rip + disp32]: mod 00, rm 101
            for (var at = 0; at < text.Length; at++)
            {
                if ((text[at] & 0xC7) != 0x05) continue;
                var disp = at + 1;
                if (disp + 4 > text.Length) break;
                var target = (uint)(textVa + (uint)disp + 4 + BitConverter.ToInt32(text, disp));
                if (low <= target && target < high)
                {
                    var lea = disp >= 3 && text[disp - 2] == 0x8D && (text[disp - 3] & 0xF8) == 0x48;
                    if (!index.Code.TryGetValue(target, out var l)) index.Code[target] = l = new();
                    l.Add(new CodeRef(textVa + (uint)disp, lea));
                }
            }
            foreach (var site in image.RelocSites())
            {
                var b = image.Read(site, 8);
                if (b is null) continue;
                var ptr = BitConverter.ToUInt64(b, 0);
                if (ptr >= image.ImageBase && ptr - image.ImageBase <= uint.MaxValue)
                {
                    var target = (uint)(ptr - image.ImageBase);
                    if (low <= target && target < high)
                    {
                        if (!index.Data.TryGetValue(target, out var l)) index.Data[target] = l = new();
                        l.Add(site);
                    }
                }
            }
            return index;
        }

        /// <summary>Every address holding needle as a C string that something
        /// references (tails of longer strings count), with those references.</summary>
        public SortedDictionary<uint, List<Site>> StringSites(Image image, byte[] needle)
        {
            var term = new byte[needle.Length + 1];
            Array.Copy(needle, term, needle.Length);
            var found = new SortedDictionary<uint, List<Site>>();
            foreach (var rva in image.FindBytes(term, new[] { ".rdata", ".data" }))
            {
                var sites = new List<Site>();
                if (Code.TryGetValue(rva, out var crefs))
                    foreach (var r in crefs)
                        sites.Add(r.IsLea
                            ? new Site(SiteKind.Lea, r.Site, HasBakedLength(image, r.Site, needle.Length))
                            : new Site(SiteKind.Inline, r.Site, true));
                if (Data.TryGetValue(rva, out var drefs))
                    foreach (var site in drefs)
                    {
                        var lb = image.Read(site + 8, 8);
                        var sized = lb is not null && BitConverter.ToUInt64(lb, 0) == (ulong)needle.Length;
                        sites.Add(new Site(SiteKind.Data, site, sized));
                    }
                if (sites.Count > 0) found[rva] = sites;
            }
            return found;
        }

        private static bool HasBakedLength(Image image, uint site, int length)
        {
            var td = image.SectionData(".text");
            if (td is null || length == 0) return false;
            var (textVa, text) = td.Value;
            if (site < textVa) return false;
            var at = (int)(site - textVa);
            var start = Math.Max(0, at - 27);
            var end = Math.Min(text.Length, at + 44);
            if (end - start < 4) return false;
            var imm = BitConverter.GetBytes(length);
            for (var k = start; k + 4 <= end; k++)
            {
                if (text[k] != imm[0] || text[k + 1] != imm[1] || text[k + 2] != imm[2] || text[k + 3] != imm[3])
                    continue;
                if (start + k < at + 4 && at < start + k + 4) continue; // lea's own displacement
                var o = k - start;
                var movR32 = o >= 1 && text[start + o - 1] >= 0xB8 && text[start + o - 1] <= 0xBF;
                var movRm = false;
                for (var back = 2; back <= 7; back++)
                    if (o >= back && text[start + o - back] == 0xC7 && (text[start + o - back + 1] & 0x38) == 0)
                    { movRm = true; break; }
                if (movR32 || movRm) return true;
            }
            return false;
        }
    }

    // ------------------------------------------------------------ stubs
    public const byte MARK_RETURN = 0xDD;
    public const byte MARK_CLIENT = 0xCC;
    public const byte MARK_DATA = 0xEE;
    public const uint ANY_SUBTYPE = 0xFFFFFFFF;

    public static int I32At(byte[] b, int at) => BitConverter.ToInt32(b, at);

    /// <summary>Machine code template with 4-identical-byte placeholders.</summary>
    public sealed class Stub
    {
        private readonly byte[] _template;
        private readonly byte[] _code;
        public Stub(string hex)
        {
            _template = new byte[hex.Length / 2];
            for (var i = 0; i < _template.Length; i++)
                _template[i] = Convert.ToByte(hex.Substring(2 * i, 2), 16);
            _code = (byte[])_template.Clone();
        }
        public int Size => _code.Length;
        public uint At(byte marker) => (uint)Places(marker)[0];
        private List<int> Places(byte marker)
        {
            var found = new List<int>();
            for (var at = 0; at + 4 <= _template.Length;)
            {
                if (_template[at] == marker && _template[at + 1] == marker &&
                    _template[at + 2] == marker && _template[at + 3] == marker)
                { found.Add(at); at += 4; }
                else at++;
            }
            if (found.Count == 0) throw new InvalidOperationException($"no {marker:x2} placeholder");
            return found;
        }
        public void Fill(byte marker, int value)
        {
            var b = BitConverter.GetBytes(value);
            foreach (var at in Places(marker)) Array.Copy(b, 0, _code, at, 4);
        }
        /// <summary>Point the nth `opcode + 00000000` lea at target (offset from code start).</summary>
        public void Lea(byte[] opcode, int nth, int target)
        {
            var n = 0;
            for (var at = 0; at + 7 <= _template.Length; at++)
            {
                if (_template[at] != opcode[0] || _template[at + 1] != opcode[1] || _template[at + 2] != opcode[2] ||
                    _template[at + 3] != 0 || _template[at + 4] != 0 || _template[at + 5] != 0 || _template[at + 6] != 0)
                    continue;
                if (n++ == nth)
                {
                    var rel = target - (at + 3 + 4);
                    Array.Copy(BitConverter.GetBytes(rel), 0, _code, at + 3, 4);
                    return;
                }
            }
            throw new InvalidOperationException("lea placeholder");
        }
        public byte[] IntoBytes() => _code;
    }

    // ------------------------------------------------------------ signatures
    private abstract class STok { }
    private sealed class SLit(byte v) : STok { public readonly byte V = v; }
    private sealed class SAny : STok { }
    private sealed class SGroup(List<STok> kids) : STok { public readonly List<STok> Kids = kids; }

    /// <summary>Parse a SITE pattern (\xHH literals, '.' wildcards, nested
    /// '(...)' capture groups) into a token tree.</summary>
    private static List<STok> ParseSig(string pattern)
    {
        var pos = 0;
        List<STok> Seq()
        {
            var out_ = new List<STok>();
            while (pos < pattern.Length && pattern[pos] != ')')
            {
                if (pattern[pos] == '\\' && pos + 3 < pattern.Length && pattern[pos + 1] == 'x')
                {
                    out_.Add(new SLit(Convert.ToByte(pattern.Substring(pos + 2, 2), 16)));
                    pos += 4;
                }
                else if (pattern[pos] == '(')
                {
                    pos++;
                    var kids = Seq();
                    pos++; // ')'
                    out_.Add(new SGroup(kids));
                }
                else if (pattern[pos] == '.') { out_.Add(new SAny()); pos++; }
                else pos++;
            }
            return out_;
        }
        return Seq();
    }

    /// <summary>Match token trees at hay[at]; appends group spans (pre-order)
    /// to caps. Returns the match length, or -1.</summary>
    private static int MatchToks(List<STok> toks, byte[] hay, int at, List<(int Start, int Len)> caps)
    {
        var p = at;
        foreach (var t in toks)
        {
            if (p > hay.Length) return -1;
            if (t is SLit l)
            {
                if (p >= hay.Length || hay[p] != l.V) return -1;
                p++;
            }
            else if (t is SAny)
            {
                if (p >= hay.Length) return -1;
                p++;
            }
            else if (t is SGroup g)
            {
                var start = p;
                var kids = new List<(int Start, int Len)>();
                var len = MatchToks(g.Kids, hay, p, kids);
                if (len < 0) return -1;
                caps.Add((start, len));
                caps.AddRange(kids);
                p += len;
            }
        }
        return p - at;
    }

    /// <summary>The single match of pattern in haystack as [full, group1, ...]
    /// spans. Null when there is none, or more than one.</summary>
    public static List<(int Start, int Len)>? Only(string pattern, byte[] hay)
    {
        var toks = ParseSig(pattern);
        List<(int Start, int Len)>? match = null;
        var matches = 0;
        for (var s = 0; s < hay.Length; s++)
        {
            var caps = new List<(int Start, int Len)>();
            var len = MatchToks(toks, hay, s, caps);
            if (len < 0) continue;
            if (++matches > 1) return null;
            match = new List<(int Start, int Len)> { (s, len) };
            match.AddRange(caps);
        }
        return match;
    }
}
