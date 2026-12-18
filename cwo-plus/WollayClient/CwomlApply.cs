using System.Text;
using System.Text.Json;

namespace WollayClient;

/// <summary>
/// C# port of CWOML's apply pipeline (crates/core features/mod.rs, text.rs,
/// files.rs, tooltips.rs, voxel.rs, mods/, profiles.rs apply, loader.rs install):
/// plan text/files/tooltip patches for each client DLL and install the carved
/// official loader DLL. Sounds-stack features (added/pickup/pitch) and
/// ground/item models plus inlined constants are honestly SKIPPED with report
/// lines (they need per-build trampoline analysis); the loader applies each
/// group only if all its ops match, so a partial plan does harm nowhere.
/// </summary>
public static class CwomlApply
{
    public const string LoaderVersion = "0.8.0"; // cwoml-core LOADER_VERSION (not the app version)
    public const string Marker = "CwomlLoaderInfo";

    // ------------------------------------------------------------ report
    public sealed class Report
    {
        private readonly List<(bool Warn, string Text, string? Client)> _lines = new();
        public string? Client;
        public void Say(string t) => Push(false, t);
        public void Warn(string t) => Push(true, t);
        private void Push(bool warn, string t)
        {
            if (_lines.Any(l => l.Warn == warn && l.Text == t)) return;
            _lines.Add((warn, t, Client));
        }
        public IEnumerable<string> Warnings() => _lines.Where(l => l.Warn).Select(l => l.Text);
        public IEnumerable<string> All() => _lines.Select(l => (l.Warn ? "  ! " : "") + l.Text);
    }

    public static string OneLine(string text, int limit)
    {
        var sb = new StringBuilder();
        foreach (var c in text)
        {
            if (c == '\\') sb.Append("\\\\");
            else if (c == '"') sb.Append("\\\"");
            else if (c == '\n') sb.Append("\\n");
            else if (c == '\r') sb.Append("\\r");
            else if (c == '\t') sb.Append("\\t");
            else if (c < 0x20 || c > 0x7E) sb.Append("\\u{").Append(((int)c).ToString("x")).Append('}');
            else sb.Append(c);
        }
        var flat = sb.ToString();
        return flat.Length <= limit ? flat : flat[..Math.Max(0, limit - 3)] + "...";
    }

    // ------------------------------------------------------------ mods
    public sealed class Notice
    {
        public string Title;
        public readonly List<(string K, string V)> Fields = new();
        public Notice(string title) { Title = title; }
        public Notice With(string k, object v) { Fields.Add((k, v?.ToString() ?? "")); return this; }
        public override string ToString() =>
            Fields.Count == 0 ? Title : $"{Title} ({string.Join(", ", Fields.Select(f => $"{f.K} {f.V}"))})";
    }

    public sealed class Mod
    {
        public string Dir = "", Id = "", Name = "";
        public int[] Version = new[] { 0, 0, 0 };
        public long Priority;
        public JsonElement Manifest;
        public readonly List<Notice> Errors = new(), Warnings = new();
        public bool Enabled = true;
        public int Rank;
        public bool Active => Enabled && Errors.Count == 0;
        public string VersionString => string.Join(".", Version);

        public JsonElement[] List(string key)
        {
            if (Manifest.ValueKind == JsonValueKind.Object && Manifest.TryGetProperty(key, out var v) &&
                v.ValueKind == JsonValueKind.Array)
                return v.EnumerateArray().ToArray();
            return Array.Empty<JsonElement>();
        }

        public Dictionary<string, JsonElement>? Object(string key)
        {
            if (Manifest.ValueKind == JsonValueKind.Object && Manifest.TryGetProperty(key, out var v) &&
                v.ValueKind == JsonValueKind.Object)
                return v.EnumerateObject().ToDictionary(p => p.Name, p => p.Value);
            return null;
        }

        /// <summary>A file the manifest names, if it exists inside the mod's folder.</summary>
        public string? File(string relative)
        {
            try
            {
                var root = Path.GetFullPath(Dir);
                var path = Path.GetFullPath(Path.Combine(Dir, relative));
                if (!path.StartsWith(root + Path.DirectorySeparatorChar, StringComparison.OrdinalIgnoreCase))
                    return null;
                return System.IO.File.Exists(path) ? path : null;
            }
            catch { return null; }
        }
    }

    private static bool ValidId(string id)
    {
        if (id.Length is < 1 or > 64) return false;
        if (id[0] == '_' || id[0] == '.' || id[0] == '-') return false;
        return id.All(c => char.IsAsciiLetterLower(c) || char.IsAsciiDigit(c) || c == '_' || c == '.' || c == '-');
    }

    private static int[]? ParseVersion(string? s)
    {
        if (string.IsNullOrEmpty(s)) return null;
        var parts = s.Split('.');
        if (parts.Length > 3) return null;
        var v = new[] { 0, 0, 0 };
        for (var i = 0; i < parts.Length; i++)
            if (!int.TryParse(parts[i], out v[i]) || v[i] < 0) return null;
        return v;
    }

    private static bool? Satisfies(int[] v, string spec)
    {
        spec = spec.Trim();
        if (spec == "*" || spec == "") return true;
        if (spec.StartsWith(">=") && ParseVersion(spec[2..]) is { } need)
            return Cmp(v, need) >= 0;
        if (ParseVersion(spec.TrimStart('=')) is { } exact)
            return Cmp(v, exact) == 0;
        return null;
    }

    private static int Cmp(int[] a, int[] b)
    {
        for (var i = 0; i < 3; i++)
            if (a[i] != b[i]) return a[i].CompareTo(b[i]);
        return 0;
    }

    public static List<Mod> Load(string modsDir)
    {
        var mods = new List<Mod>();
        if (!Directory.Exists(modsDir)) return mods;
        foreach (var dir in Directory.GetDirectories(modsDir).OrderBy(d => d))
        {
            var folder = Path.GetFileName(dir);
            if (folder.StartsWith('_') || folder.StartsWith('.')) continue;
            var mp = Path.Combine(dir, "mod.json");
            if (!File.Exists(mp)) continue;
            var found = new Mod { Dir = dir, Id = folder, Name = folder };
            try
            {
                using var doc = JsonDocument.Parse(File.ReadAllText(mp).TrimStart('﻿'));
                var r = doc.RootElement.Clone();
                if (r.ValueKind != JsonValueKind.Object) throw new Exception("mod.json must be a JSON object");
                found.Manifest = r;
                string? Str(string k) => r.TryGetProperty(k, out var v) && v.ValueKind == JsonValueKind.String ? v.GetString() : null;
                if (!r.TryGetProperty("schema", out var sv) || sv.ValueKind != JsonValueKind.Number || sv.GetInt64() != 1)
                    found.Errors.Add(new Notice("Unsupported manifest schema").With("Supported", 1));
                var id = Str("id");
                if (!string.IsNullOrEmpty(id) && ValidId(id)) found.Id = id;
                else
                {
                    found.Errors.Add(new Notice("Invalid id").With("Allowed", "a-z 0-9 . _ -"));
                    if (!string.IsNullOrEmpty(id)) found.Id = id;
                }
                found.Name = Str("name") ?? found.Id;
                var ver = ParseVersion(Str("version"));
                if (ver is not null) found.Version = ver;
                else found.Errors.Add(new Notice("Invalid version").With("Expected", "1.2.3"));
                if (r.TryGetProperty("priority", out var pv))
                    if (pv.ValueKind == JsonValueKind.Number && pv.TryGetInt64(out var pr)) found.Priority = pr;
                    else found.Errors.Add(new Notice("Invalid priority").With("Expected", "an integer"));
            }
            catch (Exception ex)
            {
                found.Errors.Add(new Notice("Unreadable mod.json").With("Reason", OneLine(ex.Message, 120)));
            }
            if (found.Active && mods.Any(m => m.Id == found.Id))
            {
                var other = mods.First(m => m.Id == found.Id);
                found.Errors.Add(new Notice("Duplicate id").With("Also in", Path.GetFileName(other.Dir)));
            }
            mods.Add(found);
        }
        return mods;
    }

    /// <summary>Rank/enable mods from the user's profile (profiles::apply).</summary>
    public static void ApplyProfile(List<Mod> mods, CwomlPlan.CwomlProfiles profiles)
    {
        var active = profiles.Profiles.FirstOrDefault(p => p.Name == profiles.Active) ?? profiles.Profiles.FirstOrDefault();
        var entries = active?.Mods ?? new List<CwomlPlan.ProfileEntry>();
        foreach (var m in mods)
        {
            var at = entries.FindIndex(e => e.Id == m.Id);
            if (at >= 0) { m.Rank = at; m.Enabled = entries[at].Enabled; }
            else { m.Rank = entries.Count; m.Enabled = false; }
        }
    }

    /// <summary>Load order: dependencies/loadAfter first, then rank, priority, id.</summary>
    public static List<int> Resolve(List<Mod> mods, string release, string? version, Report? rep = null)
    {
        var loaderV = ParseVersion(LoaderVersion)!;
        foreach (var m in mods.Where(m => m.Active))
        {
            if (m.Manifest.ValueKind == JsonValueKind.Object && m.Manifest.TryGetProperty("loader", out var lv) &&
                lv.ValueKind == JsonValueKind.String)
            {
                var ok = Satisfies(loaderV, lv.GetString() ?? "");
                if (ok == true) { }
                else if (ok == false) m.Errors.Add(new Notice("Loader version mismatch").With("Needs", lv.GetString() ?? "").With("Installed", LoaderVersion));
                else m.Errors.Add(new Notice("Invalid loader requirement").With("Value", lv.GetString() ?? ""));
            }
            Dictionary<string, JsonElement>? game = null;
            if (m.Manifest.ValueKind == JsonValueKind.Object && m.Manifest.TryGetProperty("game", out var gv) && gv.ValueKind == JsonValueKind.Object)
                game = gv.EnumerateObject().ToDictionary(p => p.Name, p => p.Value);
            var releases = new List<string>();
            if (game is not null && game.TryGetValue("releases", out var rv) && rv.ValueKind == JsonValueKind.Array)
                releases.AddRange(rv.EnumerateArray().Where(e => e.ValueKind == JsonValueKind.String).Select(e => e.GetString()!));
            if (releases.Count > 0 && !releases.Any(n => n == "*" || n == release || (version is not null && n == version)))
            {
                var shown = version is null ? release : $"{version} ({release})";
                var notice = new Notice("Game version mismatch").With("Mod", string.Join(", ", releases)).With("Installed", shown);
                var strict = game is not null && game.TryGetValue("strict", out var sv) && sv.ValueKind == JsonValueKind.True;
                if (strict) m.Errors.Add(notice);
                else m.Warnings.Add(notice);
            }
        }
        bool changed;
        do
        {
            changed = false;
            var byId = mods.Select((m, i) => (m, i)).Where(t => t.m.Active).ToDictionary(t => t.m.Id, t => t.i);
            foreach (var i in byId.Values.OrderBy(x => x).ToList())
            {
                var deps = new List<(string Id, string Spec)>();
                var dobj = mods[i].Object("dependencies");
                if (dobj is not null)
                    foreach (var kv in dobj)
                        deps.Add((kv.Key, kv.Value.ValueKind == JsonValueKind.String ? kv.Value.GetString()! : kv.Value.ToString()));
                Notice? problem = null;
                foreach (var (dep, spec) in deps)
                {
                    if (!byId.TryGetValue(dep, out var other))
                        problem = mods.Any(m => m.Id == dep && !m.Enabled)
                            ? new Notice("Dependency turned off").With("Needs", dep)
                            : new Notice("Missing dependency").With("Needs", dep);
                    else
                    {
                        var ok = Satisfies(mods[other].Version, spec);
                        if (ok != true)
                            problem = ok == false
                                ? new Notice("Dependency version mismatch").With("Needs", $"{dep} {spec}").With("Installed", mods[other].VersionString)
                                : new Notice("Invalid dependency requirement").With("For", dep).With("Value", spec);
                    }
                    if (problem is not null) break;
                }
                if (problem is not null) { mods[i].Errors.Add(problem); changed = true; continue; }
                var conflicts = new List<string>();
                if (mods[i].Manifest.ValueKind == JsonValueKind.Object && mods[i].Manifest.TryGetProperty("conflicts", out var cv) && cv.ValueKind == JsonValueKind.Array)
                    conflicts.AddRange(cv.EnumerateArray().Where(e => e.ValueKind == JsonValueKind.String).Select(e => e.GetString()!));
                foreach (var id in conflicts)
                {
                    if (!byId.TryGetValue(id, out var other) || !mods[other].Active) continue;
                    var (loser, winner) = Place(mods[other]).CompareTo(Place(mods[i])) < 0 ? (other, i) : (i, other);
                    mods[loser].Errors.Add(new Notice("Conflict").With("With", mods[winner].Id).With("Declared by", mods[i].Id));
                    changed = true;
                    break;
                }
            }
        } while (changed);
        var active = mods.Select((m, i) => (m, i)).Where(t => t.m.Active).ToDictionary(t => t.m.Id, t => t.i);
        var after = new Dictionary<int, HashSet<int>>();
        foreach (var i in active.Values)
        {
            var wanted = new List<string>();
            var dobj = mods[i].Object("dependencies");
            if (dobj is not null) wanted.AddRange(dobj.Keys);
            if (mods[i].Manifest.ValueKind == JsonValueKind.Object && mods[i].Manifest.TryGetProperty("loadAfter", out var la) && la.ValueKind == JsonValueKind.Array)
                wanted.AddRange(la.EnumerateArray().Where(e => e.ValueKind == JsonValueKind.String).Select(e => e.GetString()!));
            after[i] = wanted.Where(id => active.TryGetValue(id, out var o) && o != i).Select(id => active[id]).ToHashSet();
        }
        var remaining = active.Values.ToHashSet();
        var order = new List<int>();
        while (remaining.Count > 0)
        {
            int? next = null;
            (int, long, string)? best = null;
            foreach (var i in remaining)
            {
                if (after[i].Overlaps(remaining)) continue;
                var p = Place(mods[i]);
                if (best is null || p.CompareTo(best.Value) < 0) { best = p; next = i; }
            }
            if (next is null)
            {
                foreach (var i in remaining) mods[i].Errors.Add(new Notice("Dependency cycle"));
                break;
            }
            order.Add(next.Value);
            remaining.Remove(next.Value);
        }
        return order;
    }

    private static (int Rank, long Prio, string Id) Place(Mod m) => (m.Rank, m.Priority, m.Id);

    // ------------------------------------------------------------ text
    public enum Fit { Strict, Pad, Force }

    public sealed class TextEntry
    {
        public string Original = "", Value = "";
        public string? Singular;
        public Fit Fit;
        public readonly List<(string Id, string Op)> History = new();
        public readonly List<string> Setters = new();
    }

    public static List<TextEntry> CollectText(List<Mod> mods, List<int> order, Report report)
    {
        var entries = new List<TextEntry>();
        foreach (var index in order)
        {
            var found = mods[index];
            var all = found.List("text").ToList();
            foreach (var tf in found.List("textFiles"))
            {
                if (tf.ValueKind != JsonValueKind.String) continue;
                var path = found.File(tf.GetString() ?? "");
                if (path is null) { found.Warnings.Add(new Notice("Text file not found").With("File", tf.GetString() ?? "")); continue; }
                try
                {
                    using var doc = JsonDocument.Parse(File.ReadAllText(path));
                    if (doc.RootElement.ValueKind == JsonValueKind.Array) all.AddRange(doc.RootElement.EnumerateArray());
                    else found.Warnings.Add(new Notice("Unreadable text file").With("File", tf.GetString() ?? "").With("Expected", "a JSON array of patches"));
                }
                catch { found.Warnings.Add(new Notice("Unreadable text file").With("File", tf.GetString() ?? "").With("Expected", "a JSON array of patches")); }
            }
            foreach (var patch in all)
            {
                if (patch.ValueKind != JsonValueKind.Object) continue;
                string? T(string k) => patch.TryGetProperty(k, out var v) && v.ValueKind == JsonValueKind.String ? v.GetString() : null;
                var original = T("match");
                if (string.IsNullOrEmpty(original))
                { found.Warnings.Add(new Notice("Text patch without a match").With("Patch", OneLine(patch.ToString(), 70))); continue; }
                var at = entries.FindIndex(e => e.Original == original);
                if (at < 0)
                {
                    entries.Add(new TextEntry { Original = original, Value = original });
                    at = entries.Count - 1;
                }
                var entry = entries[at];
                string? from = null, to = "";
                if (patch.TryGetProperty("replace", out var rp) && rp.ValueKind == JsonValueKind.Object)
                {
                    if (rp.TryGetProperty("from", out var fv) && fv.ValueKind == JsonValueKind.String) from = fv.GetString();
                    if (rp.TryGetProperty("to", out var t2) && t2.ValueKind == JsonValueKind.String) to = t2.GetString() ?? "";
                }
                string op;
                if (T("set") is { } set)
                {
                    entry.Value = set; entry.Singular = T("singular");
                    entry.Setters.Add(found.Id); op = "set";
                }
                else if (T("append") is { } suf) { entry.Value += suf; entry.Singular = entry.Singular is null ? null : entry.Singular + suf; op = "append"; }
                else if (T("prepend") is { } pre) { entry.Value = pre + entry.Value; entry.Singular = entry.Singular is null ? null : pre + entry.Singular; op = "prepend"; }
                else if (from is not null)
                {
                    if (!entry.Value.Contains(from))
                        found.Warnings.Add(new Notice("Nothing to replace").With("Find", from).With("In", OneLine(entry.Value, 70)));
                    entry.Value = entry.Value.Replace(from, to);
                    entry.Singular = entry.Singular?.Replace(from, to);
                    op = "replace";
                }
                else { found.Warnings.Add(new Notice("Text patch without a change").With("Text", OneLine(original, 70)).With("Needs", "set, append, prepend or replace")); continue; }
                entry.Fit = Max(entry.Fit, T("fit") switch { null or "strict" => Fit.Strict, "pad" => Fit.Pad, "force" => Fit.Force, var other => Fit.Strict });
                if (T("fit") is { } f && f != "strict" && f != "pad" && f != "force")
                    found.Warnings.Add(new Notice("Unknown fit").With("Text", OneLine(original, 70)).With("Value", f).With("Using", "strict"));
                if (op != "set" && patch.TryGetProperty("singular", out _))
                    found.Warnings.Add(new Notice("Singular ignored").With("Text", OneLine(original, 70)).With("Needs", "set"));
                entry.History.Add((found.Id, op));
            }
        }
        foreach (var e in entries)
        {
            var setters = e.Setters.Distinct().ToList();
            if (setters.Count > 1)
                report.Warn($"text conflict on \"{OneLine(e.Original, 70)}\": set by {string.Join(", ", e.Setters)}; {e.Setters[^1]} wins");
        }
        entries.RemoveAll(e => e.Value == e.Original && e.Singular is null);
        return entries;
    }

    private static Fit Max(Fit a, Fit b) => (Fit)Math.Max((int)a, (int)b);

    private static byte[]? Latin1(string s)
    {
        var b = new byte[s.Length];
        for (var i = 0; i < s.Length; i++)
        {
            if (s[i] > 0xFF) return null;
            b[i] = (byte)s[i];
        }
        return b;
    }

    private static string GroupId(byte[] original)
    {
        ulong h = 0xcbf29ce484222325;
        foreach (var x in original) h = (h ^ x) * 0x100000001b3;
        return $"text:{(h & 0xFFFFFFFFFF):x10}";
    }

    public sealed class ModuleBuild
    {
        public string Backend = "";
        public CwomlPe.Image Image = null!;
        public CwomlPe.RefIndex Refs = null!;
        public CwomlPlan.ModulePlan Plan = null!;
    }

    public static int PlanText(ModuleBuild module, List<TextEntry> entries, Report report)
    {
        var n = 0;
        foreach (var e in entries) if (PlanOneText(module, e, report)) n++;
        return n;
    }

    private static bool PlanOneText(ModuleBuild module, TextEntry entry, Report report)
    {
        var backend = module.Backend;
        var who = entry.History.Select(h => h.Id).Distinct().ToList();
        var afterOne = entry.Singular is null ? "" : $" (\"{OneLine(entry.Singular, 30)}\" after 1)";
        var label = $"\"{OneLine(entry.Original, 40)}\" -> \"{OneLine(entry.Value, 60)}\"{afterOne} [{string.Join("+", who)}]";
        var old = Latin1(entry.Original);
        var @new = Latin1(entry.Value);
        var sing = entry.Singular is null ? (byte[]?)null : Latin1(entry.Singular);
        if (old is null || @new is null || (entry.Singular is not null && sing is null))
        { report.Warn($"{backend}: {label}: only Latin-1 text can be patched; skipped"); return false; }
        if (@new.Any(c => c is < 0x20 or > 0x7E) || (sing is not null && sing.Any(c => c is < 0x20 or > 0x7E)))
            report.Warn($"{backend}: {label}: contains characters outside printable ASCII; the game fonts only have ASCII glyphs");
        var found = module.Refs.StringSites(module.Image, old);
        if (found.Count == 0)
        {
            var term = old.Concat(new byte[] { 0 }).ToArray();
            var why = module.Image.FindBytes(term, new[] { ".rdata", ".data" }).Count == 0
                ? "is not in this build" : "exists but nothing references it directly (may be inlined into code)";
            report.Warn($"{backend}: {label}: original string {why}; skipped (needs the official app for inlined text)");
            return false;
        }
        if (entry.Singular is not null)
        {
            report.Warn($"{backend}: {label}: \"singular\" only works for short text the game appends after a number; ignored");
            if (@new.SequenceEqual(old)) return false;
        }
        var sites = found.Values.SelectMany(v => v).ToList();
        var inline = sites.Count(s => s.Kind == CwomlPe.SiteKind.Inline);
        var patchable = sites.Count(s => s.Kind != CwomlPe.SiteKind.Inline);
        var sized = sites.Count(s => s.Kind != CwomlPe.SiteKind.Inline && s.Sized);
        if (patchable == 0)
        { report.Warn($"{backend}: {label}: the compiler inlined this string into code; it cannot be repointed; skipped"); return false; }
            if (sized > 0 && @new.Length != old.Length)
            {
                if (entry.Fit == Fit.Pad)
                {
                    if (@new.Length > old.Length)
                    {
                        report.Warn($"{backend}: {label}: truncated to {old.Length} characters (fit=pad)");
                        @new = @new[..old.Length];
                    }
                    else
                    {
                        var padded = new byte[old.Length];
                        Array.Copy(@new, padded, @new.Length);
                        for (var i = @new.Length; i < padded.Length; i++) padded[i] = (byte)' ';
                        @new = padded;
                    }
                }
            else if (entry.Fit == Fit.Force) { }
            else
            { report.Warn($"{backend}: {label}: {sized} of {patchable} reference(s) appear to hard-code the length {old.Length}; make the replacement exactly {old.Length} characters, or set \"fit\": \"pad\" (pad/truncate) or \"force\"; skipped"); return false; }
        }
        if (inline > 0)
            report.Warn($"{backend}: {label}: {inline} inlined use(s) keep the original text");
        var blobOff = module.Plan.Intern(@new);
        var ops = new List<CwomlPlan.PlanOp>();
        foreach (var (oldTarget, group) in found)
            foreach (var site in group)
            {
                if (site.Kind == CwomlPe.SiteKind.Lea) ops.Add(new CwomlPlan.PlanOp(CwomlPlan.OpKind.Rel32, site.Rva, oldTarget, blobOff));
                else if (site.Kind == CwomlPe.SiteKind.Data) ops.Add(new CwomlPlan.PlanOp(CwomlPlan.OpKind.Ptr64, site.Rva, oldTarget, blobOff));
            }
        module.Plan.Groups.Add(new CwomlPlan.PlanGroup(GroupId(old), label, ops));
        return true;
    }

    // ------------------------------------------------------------ voxel
    public sealed class VoxModel
    {
        public uint[] Size = new uint[3];
        public readonly SortedDictionary<(uint, uint, uint), byte[]> Voxels = new(new KComparer());
        private sealed class KComparer : IComparer<(uint, uint, uint)>
        {
            public int Compare((uint, uint, uint) a, (uint, uint, uint) b)
            {
                var c = a.Item1.CompareTo(b.Item1);
                if (c != 0) return c;
                c = a.Item2.CompareTo(b.Item2);
                return c != 0 ? c : a.Item3.CompareTo(b.Item3);
            }
        }
        public ulong Cells() => (ulong)Size[0] * Size[1] * Size[2];
        public int Keyed() => Voxels.Values.Count(rgb =>
            (rgb[0] == 255 && rgb[1] == 0 && rgb[2] == 0) ||
            (rgb[0] == 0 && rgb[1] == 255 && rgb[2] == 0) ||
            (rgb[0] == 0 && rgb[1] == 0 && rgb[2] == 255));

        public static VoxModel FromCub(byte[] data)
        {
            if (data.Length < 12) throw new Exception("not a .cub file");
            var size = new[] { BitConverter.ToUInt32(data, 0), BitConverter.ToUInt32(data, 4), BitConverter.ToUInt32(data, 8) };
            ulong cells = (ulong)size[0] * size[1] * size[2];
            if (size.Any(s => s == 0 || s > 1024) || (ulong)data.Length != 12 + 3 * cells)
                throw new Exception("not a .cub file (size header does not match the file length)");
            var m = new VoxModel { Size = size };
            for (int i = 0, at = 12; at + 3 <= data.Length; i++, at += 3)
            {
                if (data[at] == 0 && data[at + 1] == 0 && data[at + 2] == 0) continue;
                uint x = (uint)(i % size[0]), y = (uint)(i / (int)size[0] % size[1]), z = (uint)(i / (int)size[0] / (int)size[1]);
                m.Voxels[(x, y, z)] = new[] { data[at], data[at + 1], data[at + 2] };
            }
            return m;
        }

        public byte[] ToCub()
        {
            int sx = (int)Size[0], sy = (int)Size[1], sz = (int)Size[2];
            var @out = new byte[12 + 3 * sx * sy * sz];
            for (var i = 0; i < 3; i++) Array.Copy(BitConverter.GetBytes(Size[i]), 0, @out, 4 * i, 4);
            foreach (var (k, rgb) in Voxels)
            {
                int x = (int)k.Item1, y = (int)k.Item2, z = (int)k.Item3;
                if (x >= sx || y >= sy || z >= sz) continue;
                var at = 12 + 3 * (x + sx * (y + sy * z));
                var c = (rgb[0] == 0 && rgb[1] == 0 && rgb[2] == 0) ? new byte[] { 1, 1, 1 } : rgb;
                @out[at] = c[0]; @out[at + 1] = c[1]; @out[at + 2] = c[2];
            }
            return @out;
        }

        public static VoxModel FromVox(byte[] data)
        {
            if (data.Length < 12 || data[0] != (byte)'V' || data[1] != (byte)'O' || data[2] != (byte)'X' || data[3] != (byte)' ' ||
                data[8] != (byte)'M' || data[9] != (byte)'A' || data[10] != (byte)'I' || data[11] != (byte)'N')
                throw new Exception("not a MagicaVoxel .vox file");
            uint[]? size = null;
            byte[]? cells = null;
            byte[]? palette = null;
            var at = 20;
            while (at + 12 <= data.Length)
            {
                var kind = data[at..(at + 4)];
                var length = (int)BitConverter.ToUInt32(data, at + 4);
                var children = (int)BitConverter.ToUInt32(data, at + 8);
                if (at + 12 + length > data.Length) break;
                var body = data[(at + 12)..(at + 12 + length)];
                if (kind.SequenceEqual(new byte[] { (byte)'S', (byte)'I', (byte)'Z', (byte)'E' }) && size is null && body.Length >= 12)
                    size = new[] { BitConverter.ToUInt32(body, 0), BitConverter.ToUInt32(body, 4), BitConverter.ToUInt32(body, 8) };
                else if (kind.SequenceEqual(new byte[] { (byte)'X', (byte)'Y', (byte)'Z', (byte)'I' }) && cells is null && body.Length >= 4)
                {
                    var count = (int)BitConverter.ToUInt32(body, 0);
                    if (body.Length >= 4 + 4 * count) cells = body[4..(4 + 4 * count)];
                }
                else if (kind.SequenceEqual(new byte[] { (byte)'R', (byte)'G', (byte)'B', (byte)'A' }))
                    palette = body;
                at += 12 + length + children;
            }
            if (size is null || cells is null) throw new Exception("the .vox file contains no model");
            if (palette is null || palette.Length < 1020) throw new Exception("the .vox file has no palette; open and re-save it in MagicaVoxel");
            var m = new VoxModel { Size = size };
            for (var i = 0; i + 4 <= cells.Length; i += 4)
            {
                var colour = cells[i + 3];
                if (colour == 0) continue;
                var e = 4 * (colour - 1);
                m.Voxels[(cells[i], cells[i + 1], cells[i + 2])] = new[] { palette[e], palette[e + 1], palette[e + 2] };
            }
            return m;
        }

        public static VoxModel Load(string path)
        {
            var ext = (Path.GetExtension(path) ?? "").ToLowerInvariant();
            var data = File.ReadAllBytes(path);
            return ext switch
            {
                ".cub" => FromCub(data),
                ".vox" => FromVox(data),
                _ => throw new Exception("unsupported model type (use .cub or .vox)"),
            };
        }
    }

    // ------------------------------------------------------------ files
    public sealed record FileOverride(string Source, string Owner);

    private static string? GameKey(string target)
    {
        var key = target.Replace('\\', '/').ToLowerInvariant();
        while (key.StartsWith("./")) key = key[2..];
        var outside = key.Length == 0 || key.StartsWith('/') || key.Contains(':') ||
                      key.Split('/').Any(p => p == "..");
        var executable = key.EndsWith(".dll") || key.EndsWith(".exe");
        return (!outside && !executable) ? key : null;
    }

    private static string ContentHash(byte[] data)
    {
        ulong h = 0xcbf29ce484222325;
        foreach (var x in data) h = (h ^ x) * 0x100000001b3;
        return h.ToString("x16");
    }

    public static SortedDictionary<string, FileOverride> CollectFiles(
        string gameRoot, List<Mod> mods, List<int> order, string converted, Report report)
    {
        var overrides = new SortedDictionary<string, FileOverride>(StringComparer.Ordinal);
        foreach (var index in order)
        {
            var found = mods[index];
            var id = found.Id;
            var filesObj = found.Object("files");
            if (found.Manifest.ValueKind == JsonValueKind.Object && found.Manifest.TryGetProperty("files", out var fv) &&
                fv.ValueKind != JsonValueKind.Object && fv.ValueKind != JsonValueKind.Null)
                report.Warn($"{id}: \"files\" must be an object of game path to mod file; ignored");
            if (filesObj is null) continue;
            foreach (var (target, source) in filesObj)
            {
                var key = GameKey(target);
                if (key is null) { report.Warn($"{id}: \"{target}\" is not an overridable game-relative path; skipped"); continue; }
                var relative = source.ValueKind == JsonValueKind.String ? source.GetString() ?? "" : "";
                var path = found.File(relative);
                if (path is null) { report.Warn($"{id}: replacement \"{relative}\" is missing or outside the mod folder; skipped"); continue; }
                if (key.EndsWith(".cub"))
                {
                    try
                    {
                        var model = VoxModel.Load(path);
                        if (model.Cells() > 0x20000)
                        { report.Warn($"{id}: \"{relative}\" is not a usable model ({model.Size[0]}x{model.Size[1]}x{model.Size[2]} is more than the 131072 cells the game loads); skipped"); continue; }
                        var keyed = model.Keyed();
                        if (keyed > 0) report.Warn($"{id}: \"{relative}\": {keyed} voxel(s) are pure red, green or blue, which the game leaves out of a model; use a slightly different colour");
                        if (!path.EndsWith(".cub", StringComparison.OrdinalIgnoreCase))
                        {
                            var data = model.ToCub();
                            var cp = Path.Combine(converted, ContentHash(data) + ".cub");
                            Directory.CreateDirectory(converted);
                            File.WriteAllBytes(cp, data);
                            path = cp;
                        }
                    }
                    catch (Exception ex) { report.Warn($"{id}: \"{relative}\" is not a usable model ({OneLine(ex.Message, 100)}); skipped"); continue; }
                }
                if (!File.Exists(Path.Combine(gameRoot, key.Replace('/', Path.DirectorySeparatorChar))))
                    report.Warn($"{id}: the game has no file \"{key}\"; the override will only matter if the game asks for it");
                if (overrides.TryGetValue(key, out var earlier))
                    report.Warn($"file conflict on {key}: {earlier.Owner} and {id}; {id} wins");
                overrides[key] = new FileOverride(path, id);
            }
        }
        return overrides;
    }

    // ------------------------------------------------------------ tooltips
    public sealed record TipLine(uint Type, uint? Subtype, byte[] Text, string Owner);

    // mov byte [rsi+r14],0 / test bl,bl / je <return> / mov rcx,rdi / mov dl,1 / call
    private const string TooltipSite = "\\x42\\xc6\\x04\\x36\\x00(\\x84\\xdb\\x0f\\x84(....))\\x48\\x89\\xf9\\xb2\\x01\\xe8";
    // asm/tooltip_hook.asm (same bytes as the official STUB)
    private const string TooltipStubHex = "4c8d0d000000008b078b5704418b0983f9ff745e3bc87554418b490483f9ff74043bca7547496349084903c9" +
        "4c8b86800000004d85c0740e4983f87e732e42c604060a49ffc0448a114584d274124983f87e770c46881406" +
        "48ffc149ffc0ebe642c60406004c8986800000004983c10ceb9a84db0f84cccccccce9dddddddd";

    public static List<TipLine> CollectTips(List<Mod> mods, List<int> order, Report report)
    {
        var lines = new List<TipLine>();
        foreach (var index in order)
        {
            var found = mods[index];
            foreach (var patch in found.List("tooltips"))
            {
                if (patch.ValueKind != JsonValueKind.Object ||
                    !patch.TryGetProperty("type", out var tv) || tv.ValueKind != JsonValueKind.Number || !tv.TryGetUInt32(out var type) ||
                    !patch.TryGetProperty("line", out var lv) || lv.ValueKind != JsonValueKind.String)
                { found.Warnings.Add(new Notice("Tooltip entry ignored").With("Entry", OneLine(patch.ToString(), 70)).With("Reason", "an entry is an object with type and line")); continue; }
                uint? subtype = null;
                if (patch.TryGetProperty("subtype", out var sv) && sv.ValueKind != JsonValueKind.Null)
                {
                    if (sv.ValueKind != JsonValueKind.Number || !sv.TryGetUInt32(out var st))
                    { found.Warnings.Add(new Notice("Tooltip entry ignored").With("Entry", OneLine(patch.ToString(), 70)).With("Reason", "subtype must be a whole number")); continue; }
                    subtype = st;
                }
                var text = Encoding.ASCII.GetBytes(lv.GetString() ?? "");
                if (text.Length == 0 || text.Any(c => c is < 0x20 or > 0x7E))
                { found.Warnings.Add(new Notice("Tooltip entry ignored").With("Entry", OneLine(patch.ToString(), 70)).With("Reason", "line must be printable ASCII, one line per entry")); continue; }
                if (text.Length > 60)
                { found.Warnings.Add(new Notice("Tooltip entry ignored").With("Entry", OneLine(patch.ToString(), 70)).With("Reason", "line is longer than 60 characters")); continue; }
                if (!lines.Any(l => l.Type == type && l.Subtype == subtype && l.Text.SequenceEqual(text)))
                    lines.Add(new TipLine(type, subtype, text, found.Id));
            }
        }
        foreach (var g in lines.Where(l => l.Subtype.HasValue).Select(l => (l.Type, l.Subtype!.Value)).Distinct().OrderBy(t => t))
        {
            var total = lines.Where(l => l.Type == g.Item1 && (!l.Subtype.HasValue || l.Subtype == g.Item2)).Sum(l => l.Text.Length + 1);
            if (total > 72) report.Warn($"tooltip lines for item type {g.Item1} subtype {g.Item2} total more than 72 characters; the game may drop its own hint lines");
        }
        return lines;
    }

    public static int PlanTips(ModuleBuild module, List<TipLine> lines, Report report)
    {
        if (lines.Count == 0) return 0;
        var td = module.Image.SectionData(".text");
        if (td is null) { report.Warn($"{module.Backend}: could not locate the tooltip hint builder in this build; tooltip lines skipped"); return 0; }
        var (textVa, text) = td.Value;
        var hit = CwomlPe.Only(TooltipSite, text);
        if (hit is null || hit.Count < 3)
        { report.Warn($"{module.Backend}: could not locate the tooltip hint builder in this build; tooltip lines skipped"); return 0; }
        var replaced = hit[1]; // outer group: test + je (the replaced bytes)
        var site = textVa + (uint)replaced.Start;
        // the same function goes on to reference the M1 EQUIP hint
        var hinted = module.Refs.StringSites(module.Image, Encoding.ASCII.GetBytes("M1 EQUIP"))
            .Values.SelectMany(v => v).Any(s => s.Kind == CwomlPe.SiteKind.Lea && site < s.Rva && s.Rva < site + 0x400);
        if (!hinted)
        { report.Warn($"{module.Backend}: could not locate the tooltip hint builder in this build; tooltip lines skipped"); return 0; }
        var leave = (uint)((int)(site + 8) + CwomlPe.I32At(text, hit[2].Start));
        var expect = text[replaced.Start..(replaced.Start + replaced.Len)];
        var texts = lines.Select(l => module.Plan.Intern(l.Text)).ToList();
        var start = module.Plan.Reserve();
        var stub = new CwomlPe.Stub(TooltipStubHex);
        stub.Lea(new byte[] { 0x4C, 0x8D, 0x0D }, 0, stub.Size);
        var leaveOff = stub.At(CwomlPe.MARK_CLIENT);
        var resumeOff = stub.At(CwomlPe.MARK_RETURN);
        var table = new List<byte>();
        for (var i = 0; i < lines.Count; i++)
        {
            var entry = (int)start + stub.Size + table.Count;
            table.AddRange(BitConverter.GetBytes(lines[i].Type));
            table.AddRange(BitConverter.GetBytes(lines[i].Subtype ?? CwomlPe.ANY_SUBTYPE));
            table.AddRange(BitConverter.GetBytes((int)(texts[i] - entry)));
        }
        table.AddRange(BitConverter.GetBytes(CwomlPe.ANY_SUBTYPE));
        module.Plan.Blob.AddRange(stub.IntoBytes());
        module.Plan.Blob.AddRange(table);
        for (var i = 0; i < 16; i++) module.Plan.Blob.Add(0);
        var end = site + (uint)expect.Length;
        module.Plan.Claims.Add(new CwomlPlan.PlanClaim(site, end, "tooltip lines"));
        var who = lines.Select(l => l.Owner).Distinct().ToList();
        module.Plan.Groups.Add(new CwomlPlan.PlanGroup("tooltips", $"{lines.Count} tooltip line(s) [{string.Join("+", who)}]",
            new List<CwomlPlan.PlanOp>
            {
                new(CwomlPlan.OpKind.BlobRel32, start + leaveOff, leave, 0),
                new(CwomlPlan.OpKind.BlobRel32, start + resumeOff, end, 0),
                new(CwomlPlan.OpKind.Hook, site, (uint)start, 0, expect),
            }));
        return lines.Count;
    }

    // ------------------------------------------------------------ apply
    public sealed record ApplyResult(bool Ok, List<string> Lines, int PlannedGroups, List<string> Loaded);

    /// <summary>Plan text/files/tooltips for the active build and install the
    /// carved official loader. Returns per-line report for the log.</summary>
    public static ApplyResult Apply(string gameDir, string modsDir, string home, string profileName)
    {
        var lines = new List<string>();
        var report = new Report();
        try
        {
            if (!File.Exists(Path.Combine(gameDir, "cubeworld.exe")))
                return new ApplyResult(false, new List<string> { "mods: no game installed" }, 0, new List<string>());
            string release = "unknown", version = null;
            try
            {
                using var doc = JsonDocument.Parse(File.ReadAllText(Path.Combine(gameDir, "source.json")));
                if (doc.RootElement.TryGetProperty("release", out var r)) release = r.GetString() ?? "unknown";
            }
            catch { }
            try
            {
                var gv = Path.Combine(gameDir, "game-version.txt");
                if (File.Exists(gv)) version = File.ReadAllText(gv).Trim();
            }
            catch { }
            var mods = Load(modsDir);
            foreach (var m in mods.Where(m => !m.Active))
                foreach (var e in m.Errors) report.Warn($"{m.Id}: {e}");
            var profiles = CwomlPlan.CwomlProfiles.Load(Path.Combine(home, "profiles.json"));
            if (!string.IsNullOrEmpty(profileName)) profiles.Active = profileName;
            ApplyProfile(mods, profiles);
            var order = Resolve(mods, release, version);
            var loaded = order.Select(i => $"{mods[i].Id} {mods[i].VersionString}").ToList();
            lines.Add($"mods: {loaded.Count} mod(s) ({string.Join(", ", loaded)}) release {release}");
            var texts = CollectText(mods, order, report);
            var tips = CollectTips(mods, order, report);
            foreach (var m in mods)
                foreach (var w in m.Warnings) report.Warn($"{m.Id}: {w}");
            foreach (var index in order)
            {
                var m = mods[index];
                if (m.Manifest.ValueKind != JsonValueKind.Object) continue;
                foreach (var key in new[] { "sounds", "pickupSounds", "soundPitch", "groundModels", "code" })
                    if (m.Manifest.TryGetProperty(key, out var v) && v.ValueKind != JsonValueKind.Null &&
                        ((v.ValueKind == JsonValueKind.Object && v.EnumerateObject().Any()) ||
                         (v.ValueKind == JsonValueKind.Array && v.EnumerateArray().Any())))
                        report.Warn($"{m.Id}: \"{key}\" needs the official CWOML app in this build; skipped");
            }
            var converted = Path.Combine(home, "converted");
            var overrides = CollectFiles(gameDir, mods, order, converted, report);
            var plan = new CwomlPlan.Plan { Generator = "cwoml " + LoaderVersion, GameRelease = release };
            var tallies = new List<string>();
            foreach (var (backend, dll) in new[] { ("avx2", "cubeworld-avx2.dll"), ("baseline", "cubeworld-baseline.dll") })
            {
                var path = Path.Combine(gameDir, dll);
                if (!File.Exists(path)) continue;
                report.Client = backend;
                var image = new CwomlPe.Image(File.ReadAllBytes(path), dll);
                var refs = CwomlPe.RefIndex.Build(image);
                var mp = new CwomlPlan.ModulePlan(backend, image.Timestamp, image.SizeOfImage);
                var mb = new ModuleBuild { Backend = backend, Image = image, Refs = refs, Plan = mp };
                var nt = PlanText(mb, texts, report);
                tallies.Add($"{backend}: {nt} of {texts.Count} text patch(es)");
                var nl = PlanTips(mb, tips, report);
                tallies.Add($"{backend}: {nl} of {tips.Count} tooltip line(s)");
                mb.Plan.Finalize();
                plan.Modules.Add(mp);
            }
            report.Client = null;
            plan.Redirects = new SortedDictionary<string, string>(
                overrides.ToDictionary(kv => kv.Key, kv => kv.Value.Source));
            plan.Write(Path.Combine(home, "plan.txt"));
            lines.Add($"mods: plan.txt written ({plan.Modules.Sum(m => m.Groups.Count)} groups, {plan.Redirects.Count} file redirects)");
            foreach (var t in tallies) lines.Add("mods: " + t);
            // install the carved official loader
            var loaderDll = Path.Combine(Path.GetDirectoryName(home.TrimEnd(Path.DirectorySeparatorChar)) ?? "", "loader.dll");
            if (!File.Exists(loaderDll))
                return new ApplyResult(false, lines.Concat(new[] { "mods: carved loader.dll missing next to cwoml-data (re-download CWOML)" }).ToList(), 0, loaded);
            var bytes = File.ReadAllBytes(loaderDll);
            if (!Encoding.ASCII.GetString(bytes).Contains(Marker))
                return new ApplyResult(false, lines.Concat(new[] { "mods: loader.dll failed its marker check; refusing to install" }).ToList(), 0, loaded);
            var target = Path.Combine(gameDir, "dbghelp.dll");
            if (File.Exists(target))
            {
                var cur = File.ReadAllBytes(target);
                if (!Encoding.ASCII.GetString(cur).Contains(Marker))
                    return new ApplyResult(false, lines.Concat(new[] { "mods: dbghelp.dll is not the mod loader and was left alone" }).ToList(), 0, loaded);
            }
            try
            {
                File.WriteAllBytes(target, bytes);
            }
            catch (Exception ex)
            {
                return new ApplyResult(false, lines.Concat(new[] { $"mods: game folder locked ({OneLine(ex.Message, 100)}) - close the game and press Apply again" }).ToList(), 0, loaded);
            }
            try
            {
                var earlier = Path.Combine(gameDir, "version.dll");
                if (File.Exists(earlier) && Encoding.ASCII.GetString(File.ReadAllBytes(earlier)).Contains(Marker))
                    File.Delete(earlier);
            }
            catch { }
            File.WriteAllText(Path.Combine(gameDir, "cwoml.txt"), home + "\n");
            profiles.InGameProfile = profiles.Active;
            profiles.InGameMods = loaded;
            profiles.Save(Path.Combine(home, "profiles.json"));
            lines.Add($"mods: loader installed in {gameDir} (profile {profiles.Active})");
            foreach (var w in report.Warnings()) lines.Add("mods: ! " + w);
            return new ApplyResult(true, lines, plan.Modules.Sum(m => m.Groups.Count), loaded);
        }
        catch (Exception ex)
        {
            lines.Add("mods: apply failed: " + OneLine(ex.Message, 200));
            return new ApplyResult(false, lines, 0, new List<string>());
        }
    }
}
