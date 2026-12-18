using System.Linq;
using System.Reflection;
using Microsoft.Extensions.FileProviders;
using Microsoft.Extensions.Primitives;

namespace WollayClient.Blazor;

/// <summary>CWOE integrated demo support (single-file cwoe.exe).
///
/// The shipped demo is ONE self-contained exe; everything it needs beyond
/// the bundled game library (installed.json + releases\, which stay on disk)
/// is embedded in the assembly and materialized here at boot:
///   - hosted.txt           locks the launcher to the CUSTOM-HOSTED mode
///   - plus-x64.dll    plus + wollay.win domain-patch scanner
///   - wwwroot assets       served from embedded resources (see below)
/// </summary>
public static class Cwoe
{
    /// <summary>WebView2 chain diagnostics: the SAME file the overlay's
    /// OverlayForm.OvLog writes (%TEMP%\cwol-ov-debug.log) - one file holds
    /// launcher AND overlay webview2 events, same time/pid format.</summary>
    internal static void Wv2Log(string s)
    {
        try
        {
            File.AppendAllText(Path.Combine(Path.GetTempPath(), "cwol-ov-debug.log"),
                $"{DateTime.Now:HH:mm:ss} [{Environment.ProcessId}] {s}\n");
        }
        catch { }
    }

    /// <summary>Materializes the x64 WebView2Loader.dll next to the exe.
    ///
    /// Windows resolves the loader P/Invoke via the standard DLL search
    /// (app dir -> system dirs -> PATH): a single-file exe does not reliably
    /// provide it from the bundle, so machines were loading whatever stray
    /// copy their PATH offers - Cloudflare WARP's x64 (works by luck) or
    /// AOMEI's x86 (BadImageFormatException 0x8007000B: exactly what killed
    /// the launcher + overlay on the wollay.win box). Writing OUR loader
    /// into the app dir makes it win the search on every machine.
    ///
    /// Module initializer: runs in BOTH demo processes (launcher window and
    /// the spawned --panel host) before anything can P/Invoke the loader.
    /// Dev builds carry no payload resource and no-op. Never throws.</summary>
    [System.Runtime.CompilerServices.ModuleInitializer]
    internal static void MaterializeWebView2Loader()
    {
#if CWOE_UPDATE_ONLY
        if (Environment.GetCommandLineArgs().Contains("--check-stock", StringComparer.Ordinal)) return;
#endif
        try
        {
            var dst = Path.Combine(AppContext.BaseDirectory, "WebView2Loader.dll");
            using var rs = typeof(Cwoe).Assembly.GetManifestResourceStream("cwoe.payload/WebView2Loader.dll");
            if (rs is null || rs.Length == 0) return; // dev build: nothing to stage
            long len = rs.Length;
            try { if (new FileInfo(dst).Length == len) return; } // ours already in place
            catch { }
            var part = dst + ".part";
            using (var s = File.Create(part)) rs.CopyTo(s);
            File.Move(part, dst, true);
            Wv2Log($"webview2 loader: materialized ours next to the exe ({len}B) - app dir wins the DLL search");
        }
        catch { /* e.g. a locked/stale dll: keep whatever is there, never block boot */ }
    }

    /// <summary>Panel port: CWOE_PORT env wins (explicit per-launch override),
    /// then panel-port.txt next to the exe (sticky per-directory override - a
    /// test instance next to a live CWO+ panel keeps its port even when
    /// launched by double-click), then the 5281 default. 5280 is RESERVED for
    /// the CWO+ dev panel - the shipped CWOE never defaults onto it.
    /// Honored by the shell (probe + WebView2 URL), the spawned panel child
    /// (via --urls) and the no-shell browser fallback.</summary>
    public static readonly int PanelPort =
        int.TryParse(Environment.GetEnvironmentVariable("CWOE_PORT"), out var pp) && pp > 0 && pp < 65536 ? pp
        : ReadPanelPortFile();

    private static int ReadPanelPortFile()
    {
        try
        {
            var f = Path.Combine(AppContext.BaseDirectory, "panel-port.txt");
            if (File.Exists(f) && int.TryParse(File.ReadAllText(f).Trim(), out var p) && p > 0 && p < 65536) return p;
        }
        catch { }
        return 5281;
    }

    /// <summary>True for the shipped single-file CWOE demo exe (it carries the
    /// embedded payloads). A dev build (no payloads embedded) is never "demo"
    /// - CWO+ keeps its normal behavior regardless of where it runs.</summary>
    public static bool Demo => _demo;
#if CWOE_UPDATE_ONLY
    public const bool UpdateOnly = true;
    public static bool HostedUi => true;
#else
    public const bool UpdateOnly = false;
    public static bool HostedUi => WollayClient.Protocol.HostedBuild;
#endif
    // Headless package QA renders the same Razor page without starting any
    // game/process watchers, social refresh, or launch-time platform services.
    public static bool HttpQa => Demo && Environment.GetEnvironmentVariable("CWOE_HTTP_QA") == "1";
    private static readonly bool _demo = Detect();
    private static bool Detect()
    {
        try { return typeof(Cwoe).Assembly.GetManifestResourceStream("cwoe.payload/hosted.txt") is not null; }
        catch { return false; }
    }

    /// <summary>Materializes the embedded payloads next to the exe / under the
    /// working root. Safe to call on every boot: files are only written when
    /// missing or when the embedded content differs (length + SHA256 - size
    /// equality alone once let a stale same-size DLL survive an update), so
    /// user-side edits are still not rewritten needlessly once current.</summary>
    public static void MaterializePayloads()
    {
        var asm = typeof(Cwoe).Assembly;
        Write(asm, "cwoe.payload/hosted.txt",
            Path.Combine(AppContext.BaseDirectory, "hosted.txt"));
        Write(asm, "cwoe.payload/plus-x64.dll",
            Path.Combine(WollayClient.CwoPaths.RunMitm, "plus-x64.dll"));
        // The overlay runs IN-PROCESS (CWOL.Overlay.dll linked into the demo
        // panel via OverlayHost) - no CWOO.Overlay.exe is extracted or spawned
        // anymore. hosted.txt below keeps the in-process CWOL server from ever
        // starting the official launcher (CWOL.Core.GameLaunchService hosted
        // gate).
        // Overlay wwwroot (css/js/fonts + the blazor framework scripts). The
        // in-process CWOL server resolves its webroot to <exedir>\wwwroot -
        // extracting here serves everything (its css/js/fonts middleware is
        // disk-first). The panel serves its own assets from embedded resources
        // and ignores this folder.
        ExtractArchive(asm, "cwoe.payload/overlay-wwwroot.zip",
            Path.Combine(AppContext.BaseDirectory, "wwwroot"));
        // Starter warps (cow/castle/mountain): LOCAL next to the exe - the
        // demo is portable, its warps travel with it. ONLY when missing: the
        // user's own warp list is never overwritten on later boots.
        WriteIfMissing(asm, "cwoe.payload/warps.json",
            Path.Combine(AppContext.BaseDirectory, "warps.json"));
    }

    /// <summary>Extracts the bundled demo game library (installed.json +
    /// releases\&lt;build&gt;\, ~370 MB) to the exe's directory on first boot.
    /// Skips files that already exist with the right size, so an interrupted
    /// first run resumes instead of restarting from zero.</summary>
    public static void ExtractGameLibrary()
    {
        try
        {
            var asm = typeof(Cwoe).Assembly;
            using var zip = asm.GetManifestResourceStream("cwoe.payload/game-lib.zip");
            if (zip is null || zip.Length == 0) return; // demo build without the bundled game

            // NOTE: no early return for already-installed games - the per-entry
            // loop below is cheap when everything exists (existence + size
            // checks only), and it is what delivers NEW lib entries (e.g. the
            // ReShade files added 2026-10-23) to existing installs on update.

            Console.WriteLine("CWOE demo: syncing the bundled game library (first run extracts, later runs only fill gaps)...");
            using var arch = new System.IO.Compression.ZipArchive(zip, System.IO.Compression.ZipArchiveMode.Read);
            var total = arch.Entries.Count;
            var done = 0;
            var tick = Environment.TickCount64;
            foreach (var e in arch.Entries)
            {
                if (e.Length == 0) { done++; continue; } // directory stubs
                var name = e.FullName.Replace('\\', '/');
                if (name.StartsWith('/') || name.Split('/').Any(s => s == ".."))
                    continue; // zip-slip guard
                var target = Path.Combine(AppContext.BaseDirectory, name.Replace('/', Path.DirectorySeparatorChar));
                try
                {
                    // installed.json is a fixed-width record (64-char sha
                    // hashes + a 13-digit generation), so old and new are
                    // ALWAYS the same 254 bytes - a size check can never see
                    // a content change and a bundled game update would never
                    // reach an existing install (observed live 2026-10-24:
                    // the 0.1.11 lib extracted next to a stale 0.1.10
                    // installed.json and the demo kept booting the old
                    // game). For installed.json the write decision is made
                    // by GENERATION instead - but never clobber a NEWER
                    // on-disk copy: the panel's own update flow flips
                    // installed.json with a higher generation.
                    bool forceWrite;
                    if (name == "installed.json")
                    {
                        if (!BundledInstalledJsonDelivers(e, target))
                        { done++; continue; }   // disk copy newer - leave it
                        forceWrite = true;       // deliver even at same size
                    }
                    else if (name.EndsWith("/libssl-3-x64.dll", StringComparison.OrdinalIgnoreCase))
                        forceWrite = !EntryCurrent(e, target);
                    else forceWrite = false;
                    if (forceWrite || !File.Exists(target) || new FileInfo(target).Length != e.Length)
                    {
                        Directory.CreateDirectory(Path.GetDirectoryName(target)!);
                        InstallEntry(e, target);
                    }
                }
                catch { /* one unreadable file does not stop the demo */ }
                done++;
                if (done % 200 == 0)
                {
                    var secs = (Environment.TickCount64 - tick) / 1000.0;
                    Console.WriteLine($"  {done}/{total} files ({done * 100 / Math.Max(total, 1)}%, {secs:0}s)");
                }
            }
            Console.WriteLine($"CWOE demo: game library ready ({total} entries) - starting the panel...");
            
            // Also extract libssl-orig.dll (the patched libssl-3-x64.dll proxies to it)
            try
            {
                var installed = Path.Combine(AppContext.BaseDirectory, "installed.json");
                if (File.Exists(installed))
                {
                    var json = System.Text.Json.JsonDocument.Parse(File.ReadAllText(installed));
                    var active = json.RootElement.GetProperty("active").GetString();
                    if (!string.IsNullOrEmpty(active))
                    {
                        var releaseDir = Path.Combine(AppContext.BaseDirectory, "releases", active);
                        var tlsOrig = Path.Combine(releaseDir, "libssl-orig.dll");
                        if (!File.Exists(tlsOrig))
                        {
                            using var origStream = typeof(Cwoe).Assembly.GetManifestResourceStream("cwoe.payload/libssl-orig.dll");
                            if (origStream is not null && origStream.Length > 0)
                            {
                                Console.WriteLine("CWOE demo: extracting libssl-orig.dll...");
                                using var fs = File.Create(tlsOrig);
                                origStream.CopyTo(fs);
                            }
                        }
                    }
                }
            }
            catch { }
        }
        catch (Exception ex)
        {
            Console.WriteLine("CWOE demo: game extraction failed: " + ex.Message);
        }
    }

    /// <summary>Should the bundled installed.json overwrite the on-disk copy?
    /// Yes when the disk copy is missing/unreadable, or its "generation" is
    /// older than (or equal to) the bundled one - the file is a fixed-width
    /// record so size comparison can never see content changes. No when the
    /// disk copy is newer: the panel's update flow wrote it and the bundled
    /// (older) build must not clobber it.</summary>
    private static bool BundledInstalledJsonDelivers(System.IO.Compression.ZipArchiveEntry bundled, string diskPath)
    {
        try
        {
            if (!File.Exists(diskPath)) return true;
            long diskGen, bundledGen;
            using (var s = File.OpenRead(diskPath))
                diskGen = ReadGeneration(s);
            using (var s = bundled.Open())
                bundledGen = ReadGeneration(s);
            return bundledGen >= diskGen;
        }
        catch { return false; } // unreadable -> leave the on-disk copy alone
    }

    private static long ReadGeneration(Stream json)
    {
        using var doc = System.Text.Json.JsonDocument.Parse(json);
        return doc.RootElement.GetProperty("generation").GetInt64();
    }

    private static bool EntryCurrent(System.IO.Compression.ZipArchiveEntry entry, string target)
    {
        if (!File.Exists(target) || new FileInfo(target).Length != entry.Length) return false;
        using var disk = File.OpenRead(target);
        using var bundled = entry.Open();
        return System.Security.Cryptography.SHA256.HashData(bundled).AsSpan().SequenceEqual(System.Security.Cryptography.SHA256.HashData(disk));
    }

    private static void InstallEntry(System.IO.Compression.ZipArchiveEntry entry, string target)
    {
        string temporary = target + "." + Guid.NewGuid().ToString("N") + ".part";
        try
        {
            using (var source = entry.Open())
            using (var dest = new FileStream(temporary, FileMode.CreateNew, FileAccess.Write, FileShare.None)) source.CopyTo(dest);
            File.Move(temporary, target, true);
        }
        finally { File.Delete(temporary); }
    }

#if CWOE_DEMO
    internal static void RequireBundledTls(string gameExe)
    {
#if CWOE_UPDATE_ONLY
        // This profile has no embedded game files. Never trust a stale override
        // or resolve a different release after the read-only manifest check.
        if (!string.Equals(Path.GetFullPath(gameExe), HostedStockInstall025.RequireGameExe(), StringComparison.OrdinalIgnoreCase))
            throw new InvalidDataException("The requested game is not the verified active stock release.");
#else
        var tls = Path.Combine(Path.GetDirectoryName(Path.GetFullPath(gameExe))!, "libssl-3-x64.dll");
        using var stream = typeof(Cwoe).Assembly.GetManifestResourceStream("cwoe.payload/game-lib.zip")
            ?? throw new InvalidDataException("The hosted game library is missing.");
        using var archive = new System.IO.Compression.ZipArchive(stream, System.IO.Compression.ZipArchiveMode.Read);
        // Find any libssl-3-x64.dll in the archive (path may differ due to release hash)
        var entry = archive.Entries.FirstOrDefault(e => e.Name.Equals("libssl-3-x64.dll", StringComparison.OrdinalIgnoreCase));
        if (entry is null)
            throw new InvalidDataException("The hosted game library is missing the TLS library.");
        // Auto-extract the bundled TLS library if mismatched
        if (!EntryCurrent(entry, tls))
        {
            Console.WriteLine("CWOE: TLS library mismatch, extracting bundled version...");
            InstallEntry(entry, tls);
        }
        // The patched libssl-3-x64.dll proxies to libssl-orig.dll - extract it too
        var tlsOrig = Path.Combine(Path.GetDirectoryName(tls)!, "libssl-orig.dll");
        if (!File.Exists(tlsOrig))
        {
            using var origStream = typeof(Cwoe).Assembly.GetManifestResourceStream("cwoe.payload/libssl-orig.dll");
            if (origStream is not null && origStream.Length > 0)
            {
                Console.WriteLine("CWOE: Extracting libssl-orig.dll...");
                using var fs = File.Create(tlsOrig);
                origStream.CopyTo(fs);
            }
        }
#endif
    }
#endif

    /// <summary>Materializes the fixed-version WebView2 runtime zip the demo
    /// exe CARRIES (cwoe.payload/webview2-runtime.zip, ~300 MB) next to itself
    /// as webview2-runtime.zip (.part-staged, crash-safe) - the self-contained
    /// fallback for machines with no system runtime: no download, no install,
    /// fully offline, and the launcher never has to punt to an external
    /// browser. Returns the zip path ready for ExtractWebView2RuntimeZip, or
    /// null when this build carries no runtime (dev builds / CWO+ - the
    /// wollay.win download path is used then).</summary>
    public static string? MaterializeEmbeddedWebView2RuntimeZip()
    {
        try
        {
            var zip = Path.Combine(AppContext.BaseDirectory, "webview2-runtime.zip");
            if (File.Exists(zip)) return zip; // already there (download or an earlier boot)
            var asm = typeof(Cwoe).Assembly;
            using var rs = asm.GetManifestResourceStream("cwoe.payload/webview2-runtime.zip");
            if (rs is null || rs.Length == 0) return null;
            Console.WriteLine("CWOE demo: staging the embedded WebView2 runtime (no download needed)...");
            var part = zip + ".part";
            using (var dst = File.Create(part))
                rs.CopyTo(dst);
            File.Move(part, zip, true);
            return File.Exists(zip) ? zip : null;
        }
        catch { return null; }
    }

    /// <summary>Extract the on-demand fixed-version WebView2 runtime zip
    /// (embedded in the demo exe, or downloaded from wollay.win by non-demo
    /// builds) to webview2-runtime\ next to the exe. Returns true when the
    /// portable folder is ready to be used as browserExecutableFolder.</summary>
    public static bool ExtractWebView2RuntimeZip(string zipPath)
    {
        try
        {
            var target = Path.Combine(AppContext.BaseDirectory, "webview2-runtime");
            if (File.Exists(Path.Combine(target, "msedgewebview2.exe"))) return true;
            if (!File.Exists(zipPath)) return false;
            // Magic + sanity: never extract a captive-portal HTML page.
            using (var f = File.OpenRead(zipPath))
            {
                var magic = new byte[4];
                if (f.Read(magic, 0, 4) != 4 || magic[0] != (byte)'P' || magic[1] != (byte)'K') return false;
            }
            Console.WriteLine("CWOE demo: extracting the fixed-version WebView2 runtime (one-time)...");
            using var zip = new System.IO.Compression.ZipArchive(File.OpenRead(zipPath),
                System.IO.Compression.ZipArchiveMode.Read);
            foreach (var e in zip.Entries)
            {
                if (e.Length == 0) continue; // directory stubs
                var name = e.FullName.Replace('\\', '/');
                if (name.StartsWith('/') || name.Split('/').Any(s => s == ".."))
                    continue; // zip-slip guard
                var dest = Path.Combine(target, name.Replace('/', Path.DirectorySeparatorChar));
                try
                {
                    if (!File.Exists(dest) || new FileInfo(dest).Length != e.Length)
                    {
                        Directory.CreateDirectory(Path.GetDirectoryName(dest)!);
                        using var src = e.Open();
                        using var dst = File.Create(dest);
                        src.CopyTo(dst);
                    }
                }
                catch { /* one unreadable file does not stop the demo */ }
            }
            var ok = File.Exists(Path.Combine(target, "msedgewebview2.exe"));
            Console.WriteLine(ok ? "CWOE demo: bundled WebView2 runtime ready (no install, works offline)"
                                 : "CWOE demo: WebView2 runtime extraction incomplete - falling back");
            return ok;
        }
        catch { return false; }
    }

    /// <summary>True when the active build per installed.json has its exe on
    /// disk - i.e. the game library is complete and needs no extraction.</summary>
    private static bool GameInstalled()
    {
        try
        {
            var inst = Path.Combine(AppContext.BaseDirectory, "installed.json");
            using var doc = System.Text.Json.JsonDocument.Parse(File.ReadAllText(inst));
            var active = doc.RootElement.GetProperty("active").GetString();
            return active is { Length: > 0 } &&
                File.Exists(Path.Combine(AppContext.BaseDirectory, "releases", active, "cubeworld.exe"));
        }
        catch { return false; }
    }

    private static void Write(Assembly asm, string resource, string target)
    {
        try
        {
            using var s = asm.GetManifestResourceStream(resource);
            if (s is null || s.Length == 0) return; // dev build: payload not embedded
            if (File.Exists(target))
            {
                try { if (PayloadCurrent(target, s)) return; } catch { }
            }
            Directory.CreateDirectory(Path.GetDirectoryName(target)!);
            using var f = File.Create(target);
            s.CopyTo(f);
        }
        catch { }
    }

    /// <summary>True when the on-disk file matches the embedded payload.
    /// Size equality alone is NOT sufficient: a rebuilt payload can land on
    /// the exact same size (observed 2026-10-23: the v4 seedpatch DLL was
    /// silently skipped because its size matched the stale v3, and the game
    /// kept running the old code). Length must match AND the SHA256 of both
    /// must agree; any mismatch or read failure forces a re-materialize.</summary>
    private static bool PayloadCurrent(string target, Stream payload)
    {
        try
        {
            if (new FileInfo(target).Length != payload.Length) return false;
            payload.Position = 0;
            using var fs = File.OpenRead(target);
            using var sha = System.Security.Cryptography.SHA256.Create();
            var disk = sha.ComputeHash(fs);
            var emb = sha.ComputeHash(payload);
            return disk.AsSpan().SequenceEqual(emb);
        }
        catch { return false; }
    }

    /// <summary>Materialize ONLY when the target does not exist yet - for
    /// user-editable payloads (warps.json) whose edits must survive reboots
    /// even when their size no longer matches the embedded copy.</summary>
    private static void WriteIfMissing(Assembly asm, string resource, string target)
    {
        try
        {
            if (File.Exists(target)) return;
            using var s = asm.GetManifestResourceStream(resource);
            if (s is null || s.Length == 0) return; // dev build: payload not embedded
            Directory.CreateDirectory(Path.GetDirectoryName(target)!);
            using var f = File.Create(target);
            s.CopyTo(f);
        }
        catch { }
    }

    /// <summary>Extracts a small embedded zip payload (overlay wwwroot) under
    /// the target root. Same resume-safe rule as the game library: entries are
    /// only written when missing or when their size differs.</summary>
    private static void ExtractArchive(Assembly asm, string resource, string targetRoot)    {
        try
        {
            using var zip = asm.GetManifestResourceStream(resource);
            if (zip is null || zip.Length == 0) return; // dev build: payload not embedded
            using var arch = new System.IO.Compression.ZipArchive(zip, System.IO.Compression.ZipArchiveMode.Read);
            foreach (var e in arch.Entries)
            {
                if (e.Length == 0) continue; // directory stubs
                var name = e.FullName.Replace('\\', '/');
                if (name.StartsWith('/') || name.Split('/').Any(s => s == ".."))
                    continue; // zip-slip guard
                var target = Path.Combine(targetRoot, name.Replace('/', Path.DirectorySeparatorChar));
                try
                {
                    if (!EntryCurrent(e, target))
                    {
                        Directory.CreateDirectory(Path.GetDirectoryName(target)!);
                        InstallEntry(e, target);
                    }
                }
                catch { /* one unreadable file does not stop the demo */ }
            }
        }
        catch { }
    }

    /// <summary>Serves the wwwroot static assets (css/js/fonts/blazor framework
    /// files) from embedded resources - the single-file demo ships no physical
    /// wwwroot folder. Manifest names start with "cwoe.wwwroot/" and preserve
    /// the subpath (MSBuild's %(RecursiveDir) may use either separator, so the
    /// lookup table normalizes them).</summary>
    public sealed class WwwrootProvider(Assembly asm) : IFileProvider
    {
        private const string Prefix = "cwoe.wwwroot/";
        private readonly DateTime _stamp = GetStamp(asm);
        private readonly Dictionary<string, string> _resources = BuildTable(asm);

        private static DateTime GetStamp(Assembly a)
        {
            try { return File.GetLastWriteTimeUtc(a.Location); }
            catch { return DateTime.UtcNow; }
        }

        private static Dictionary<string, string> BuildTable(Assembly a)
        {
            var t = new Dictionary<string, string>(StringComparer.OrdinalIgnoreCase);
            try
            {
                foreach (var n in a.GetManifestResourceNames())
                {
                    if (!n.StartsWith(Prefix, StringComparison.Ordinal)) continue;
                    t[n[Prefix.Length..].Replace('\\', '/')] = n;
                }
            }
            catch { }
            return t;
        }

        public IFileInfo GetFileInfo(string subpath)
        {
            var name = Normalize(subpath);
            if (name.Length == 0 || !_resources.TryGetValue(name, out var resource))
                return new NotFoundFileInfo(subpath);
            try
            {
                var stream = asm.GetManifestResourceStream(resource);
                return stream is null
                    ? new NotFoundFileInfo(subpath)
                    : new ResourceFileInfo(asm, resource, name, stream.Length, _stamp);
            }
            catch { return new NotFoundFileInfo(subpath); }
        }

        public IDirectoryContents GetDirectoryContents(string subpath) =>
            Microsoft.Extensions.FileProviders.NotFoundDirectoryContents.Singleton;

        public IChangeToken Watch(string filter) => NullChangeToken.Singleton;

        private static string Normalize(string p)
        {
            if (string.IsNullOrEmpty(p)) return "";
            p = p.Replace('\\', '/').TrimStart('/');
            return p.Length == 0 || p.EndsWith('/') ? "" : p;
        }

        private sealed class ResourceFileInfo(Assembly a, string resource, string path, long length, DateTime stamp)
            : IFileInfo
        {
            public bool Exists => true;
            public long Length => length;
            public string PhysicalPath => null!;
            public string Name => path[(path.LastIndexOf('/') + 1)..];
            public DateTimeOffset LastModified => new(stamp, TimeSpan.Zero);
            public bool IsDirectory => false;
            public Stream CreateReadStream()
            {
                var s = a.GetManifestResourceStream(resource);
                if (s is null) throw new FileNotFoundException(resource);
                return s;
            }
        }
    }
}
