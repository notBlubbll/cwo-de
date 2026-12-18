using System.Text;
using System.Text.Json;

namespace WollayClient;

/// <summary>
/// C# port of the CWOML core: mod/profile models plus the exact plan.txt writer.
/// Byte-compatible with crates/core plan.rs (PLAN_VERSION 3, same text layout),
/// verified against its format test. The per-feature patch *computation* (binary
/// analysis) lands incrementally; the native in-game loader DLL stays native.
/// </summary>
public static class CwomlPlan
{
    public const uint PlanVersion = 3;

    // ------------------------------------------------------------ plan model
    public enum OpKind { Rel32, Ptr64, Bytes, Hook, BlobRel32 }

    public sealed record PlanOp(OpKind Kind, uint A, uint B, uint C, byte[]? Data = null, byte[]? Data2 = null);
    // Rel32(site, old_target, blob_offset) / Ptr64(site, old_target, blob_offset)
    // Bytes(rva, expect, @new) / Hook(rva, expect, blob_offset) / BlobRel32(blob_offset, target)

    public sealed record PlanGroup(string Id, string Label, List<PlanOp> Ops);

    public sealed record PlanClaim(uint Start, uint End, string Owner);

    public sealed class ModulePlan
    {
        public string Backend; // "avx2" | "baseline"
        public uint Timestamp, SizeOfImage;
        public List<byte> Blob = new();
        public List<PlanGroup> Groups = new();
        public List<PlanClaim> Claims = new();
        public uint DataSize;
        public readonly List<(uint BlobOff, uint DataOff)> DataRefs = new();
        private readonly Dictionary<string, uint> _interned = new();

        public ModulePlan(string backend, uint timestamp, uint sizeOfImage)
        {
            Backend = backend; Timestamp = timestamp; SizeOfImage = sizeOfImage;
        }

        public string DllName => Backend == "baseline" ? "cubeworld-baseline.dll" : "cubeworld-avx2.dll";

        /// <summary>Offset of text as NUL-terminated string in the blob (deduped, padded).</summary>
        public uint Intern(byte[] text)
        {
            var key = Convert.ToHexString(text);
            if (_interned.TryGetValue(key, out var off)) return off;
            if (Blob.Count == 0) Blob.AddRange(new byte[16]);
            off = (uint)Blob.Count;
            Blob.AddRange(text);
            for (var i = 0; i < 16; i++) Blob.Add(0);
            _interned[key] = off;
            return off;
        }

        /// <summary>Offset of the next 16-byte aligned chunk.</summary>
        public uint Reserve()
        {
            if (Blob.Count == 0) Blob.AddRange(new byte[16]);
            while (Blob.Count % 16 != 0) Blob.Add(0);
            return (uint)Blob.Count;
        }

        public void DataRef(uint blobOffset, uint dataOffset) => DataRefs.Add((blobOffset, dataOffset));

        public void Finalize()
        {
            long dataStart = ((Blob.Count + 0xFFF) / 0x1000) * 0x1000;
            foreach (var (bo, doff) in DataRefs)
            {
                var rel = (int)(dataStart + doff - (bo + 4));
                var b = BitConverter.GetBytes(rel);
                for (var i = 0; i < 4; i++) Blob[(int)bo + i] = b[i];
            }
        }

        public PlanClaim? Claimed(uint start, uint end) =>
            Claims.FirstOrDefault(c => start < c.End && c.Start < end);
    }

    public sealed class Plan
    {
        public string Generator = "";
        public string GameRelease = "";
        public List<ModulePlan> Modules = new();
        public SortedDictionary<string, string> Redirects = new();
        public bool Dump;

        private static string Hex(byte[] b) => Convert.ToHexString(b).ToLowerInvariant();
        private static string Flat(string s, string rep) =>
            string.Join(rep, s.Split((char[])null!, StringSplitOptions.RemoveEmptyEntries));

        public string ToText()
        {
            var sb = new StringBuilder();
            sb.Append($"cwoplan\t{PlanVersion}\ngenerator\t{Generator}\ngame\t{GameRelease}\n");
            if (Dump) sb.Append("dump\n");
            foreach (var m in Modules)
            {
                var dataSize = m.Blob.Count == 0 ? 0 : m.DataSize;
                sb.Append($"module\t{m.DllName}\t{m.Timestamp:X8}\t{m.SizeOfImage:X8}\t{m.Blob.Count}\t{dataSize}\n");
                sb.Append($"blob\t{Hex(m.Blob.ToArray())}\n");
                foreach (var g in m.Groups)
                {
                    sb.Append($"group\t{Flat(g.Id, "_")}\t{Flat(g.Label, " ")}\n");
                    foreach (var op in g.Ops)
                    {
                        switch (op.Kind)
                        {
                            case OpKind.Rel32:
                                sb.Append($"rel32\t{op.A:X}\t{op.B:X}\t{op.C:X}\n"); break;
                            case OpKind.Ptr64:
                                sb.Append($"ptr64\t{op.A:X}\t{op.B:X}\t{op.C:X}\n"); break;
                            case OpKind.Bytes:
                                sb.Append($"bytes\t{op.A:X}\t{Hex(op.Data!)}\t{Hex(op.Data2!)}\n"); break;
                            case OpKind.Hook:
                                sb.Append($"hook\t{op.A:X}\t{Hex(op.Data!)}\t{op.B:X}\n"); break;
                            case OpKind.BlobRel32:
                                sb.Append($"blobrel32\t{op.A:X}\t{op.B:X}\n"); break;
                        }
                    }
                    sb.Append("endgroup\n");
                }
                sb.Append("endmodule\n");
            }
            foreach (var kv in Redirects)
                sb.Append($"redirect\t{kv.Key}\t{kv.Value}\n");
            sb.Append("end\n");
            return sb.ToString();
        }

        public void Write(string path)
        {
            var dir = Path.GetDirectoryName(path);
            if (!string.IsNullOrEmpty(dir)) Directory.CreateDirectory(dir);
            var tmp = Path.ChangeExtension(path, ".tmp");
            File.WriteAllText(tmp, ToText());
            if (File.Exists(path)) File.Delete(path);
            File.Move(tmp, path);
        }
    }

    // ------------------------------------------------------------ mod model
    public sealed class ModManifest
    {
        public int Schema = 1;
        public string Id = "", Version = "", Name = "";
        public List<string> Authors = new();
        public string Description = "", Icon = "", Loader = "", Game = "";
        public Dictionary<string, string> Dependencies = new();
        public List<string> LoadAfter = new(), Conflicts = new();
        public int Priority;
        public JsonElement Raw;

        public static bool TryParse(string json, out ModManifest m)
        {
            m = new ModManifest();
            try
            {
                using var doc = JsonDocument.Parse(json);
                var r = doc.RootElement.Clone();
                m.Raw = r;
                if (r.TryGetProperty("schema", out var s)) m.Schema = s.GetInt32();
                if (r.TryGetProperty("id", out var id)) m.Id = id.GetString() ?? "";
                if (r.TryGetProperty("version", out var v)) m.Version = v.GetString() ?? "";
                if (r.TryGetProperty("name", out var n)) m.Name = n.GetString() ?? m.Id;
                if (r.TryGetProperty("authors", out var a) && a.ValueKind == JsonValueKind.Array)
                    foreach (var x in a.EnumerateArray())
                        if (x.ValueKind == JsonValueKind.String) m.Authors.Add(x.GetString()!);
                if (r.TryGetProperty("description", out var d)) m.Description = d.GetString() ?? "";
                if (r.TryGetProperty("icon", out var ic)) m.Icon = ic.GetString() ?? "";
                if (r.TryGetProperty("loader", out var l)) m.Loader = l.GetString() ?? "";
                return m.Schema == 1 && m.Id.Length > 0;
            }
            catch { return false; }
        }
    }

    // ------------------------------------------------------------ profiles model
    public sealed record ProfileEntry(string Id, bool Enabled);
    public sealed class CwomlProfile
    {
        public string Name = "";
        public List<ProfileEntry> Mods = new();
    }

    public sealed class CwomlProfiles
    {
        public string Active = "Default";
        public List<CwomlProfile> Profiles = new();
        public string? InGameProfile;
        public List<string> InGameMods = new();

        public static CwomlProfiles Load(string path)
        {
            var p = new CwomlProfiles();
            try
            {
                using var doc = JsonDocument.Parse(File.ReadAllText(path));
                var r = doc.RootElement;
                if (r.TryGetProperty("active", out var a) && a.ValueKind == JsonValueKind.String)
                    p.Active = a.GetString() ?? "Default";
                if (r.TryGetProperty("profiles", out var ps) && ps.ValueKind == JsonValueKind.Array)
                    foreach (var pr in ps.EnumerateArray())
                    {
                        var prof = new CwomlProfile
                        {
                            Name = pr.TryGetProperty("name", out var nm) ? nm.GetString() ?? "" : ""
                        };
                        if (pr.TryGetProperty("mods", out var ms) && ms.ValueKind == JsonValueKind.Array)
                            foreach (var m in ms.EnumerateArray())
                                if (m.ValueKind == JsonValueKind.Object &&
                                    m.TryGetProperty("id", out var id) && id.ValueKind == JsonValueKind.String)
                                {
                                    var on = true;
                                    if (m.TryGetProperty("enabled", out var ev) &&
                                        (ev.ValueKind == JsonValueKind.True || ev.ValueKind == JsonValueKind.False))
                                        on = ev.GetBoolean();
                                    prof.Mods.Add(new ProfileEntry(id.GetString() ?? "", on));
                                }
                        p.Profiles.Add(prof);
                    }
                if (r.TryGetProperty("inGame", out var ig) && ig.ValueKind == JsonValueKind.Object)
                {
                    if (ig.TryGetProperty("profile", out var ip) && ip.ValueKind == JsonValueKind.String)
                        p.InGameProfile = ip.GetString();
                    if (ig.TryGetProperty("mods", out var im) && im.ValueKind == JsonValueKind.Array)
                        foreach (var m in im.EnumerateArray())
                            if (m.ValueKind == JsonValueKind.String) p.InGameMods.Add(m.GetString() ?? "");
                }
            }
            catch { }
            return p;
        }

        public void Save(string path)
        {
            var dir = Path.GetDirectoryName(path);
            if (!string.IsNullOrEmpty(dir)) Directory.CreateDirectory(dir);
            using var ms = new MemoryStream();
            using (var w = new Utf8JsonWriter(ms, new JsonWriterOptions { Indented = true }))
            {
                w.WriteStartObject();
                w.WriteString("active", Active);
                w.WriteStartArray("profiles");
                foreach (var pr in Profiles)
                {
                    w.WriteStartObject();
                    w.WriteString("name", pr.Name);
                    w.WriteStartArray("mods");
                    foreach (var m in pr.Mods)
                    {
                        w.WriteStartObject();
                        w.WriteString("id", m.Id);
                        w.WriteBoolean("enabled", m.Enabled);
                        w.WriteEndObject();
                    }
                    w.WriteEndArray();
                    w.WriteEndObject();
                }
                w.WriteEndArray();
                if (InGameProfile is not null)
                {
                    w.WriteStartObject("inGame");
                    w.WriteString("profile", InGameProfile);
                    w.WriteStartArray("mods");
                    foreach (var m in InGameMods) w.WriteStringValue(m);
                    w.WriteEndArray();
                    w.WriteEndObject();
                }
                w.WriteEndObject();
            }
            var tmp = Path.ChangeExtension(path, ".tmp");
            File.WriteAllBytes(tmp, ms.ToArray());
            if (File.Exists(path)) File.Delete(path);
            File.Move(tmp, path);
        }
    }
}
