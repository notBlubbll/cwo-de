using System.Net;
using System.Net.Http;
using System.Net.Security;
using System.Net.Sockets;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;

namespace WollayClient;

/// <summary>
/// "Update game from API" — the real launcher's update flow, observed live:
///
///   POST /api/updates/channels {}      ->  { uid, channels:[ "beta", … ] }   entitlement list
///   POST /api/updates/check {channel}  ->  { channel(JWS), manifest(JWS), downloadToken, expiresAt }
///
///   channel.payload : channel + generation + release + manifestSha256 (the release dir name)
///   manifest.payload: release + chunking "gear-v1" + compression "deflate-raw"
///                     + chunks { logicalSha256 -> {size, compressedSize, compressedSha256} }
///                     + files  [ { path, size, sha256, chunks[logicalSha256…] } ]
///   chunk:  GET /api/updates/chunks/&lt;compressedSha256&gt;   with Bearer downloadToken
///
/// THE BUG THAT COST US A 403 (settled by probing the live service, see tools/upd_probe.py):
/// the chunk URL is keyed by the COMPRESSED hash, NOT the logical chunk id used in files[].chunks[]
/// and as the key of the chunks map. Asking for the logical sha returns
///   403 {"error":"This file does not belong to the authorized release.","code":"ADMIN_ERROR"}
/// while the compressed sha returns 200 and the bytes are deflate-raw of the file slice. The
/// downloadToken is mandatory (the Firebase id token gives 401 "Invalid download session."), and
/// channel.manifestSha256 - not a hash we can compute locally - is the releases/&lt;dir&gt; name.
///
/// VERSION POLICY (verified on disk): a build never overwrites another - each lives in
/// releases/&lt;manifestSha256&gt;/ and installed.json records active/previous, so we stage the whole
/// build and only flip installed.json after every file verifies.
/// </summary>
public static class GameUpdater
{
    public static string BetaDir => CwoPaths.BetaDir;

    // Parallelism. The official launcher fetches one file at a time, but the chunks are served by a
    // plain CDN and are content-addressed + immutable, so overlapping is safe. We overlap files AND
    // the chunks within a file, with a hard cap on in-flight HTTP requests so we never trip any
    // rate limiting on the update service.
    private const int ParallelFiles = 24;    // files being written at once
    private const int ParallelChunks = 8;    // chunks fetched at once within one file
    private static readonly SemaphoreSlim Net = new(32);   // hard cap: concurrent HTTP requests

#if CWOE_DEMO
    // Hosted installs verify TLS and shaders against the release manifest on
    // every repair. No embedded, sibling or development-side override participates.
    private static bool IsCustomFile(string rel) => false;
    private static bool IsModifiedFile(string rel) => false;
    private static void RestoreCustomFiles(string target, Action<string> log) { }
#else
    // ================= CUSTOM FILES (our patched libssl proxy build) =====================
    // libssl-3-x64.dll in the release dir is OUR custom proxy build (297,251 B,
    // not a byte-patch of the 858,624 B stock dll) - its sha256 will NEVER match
    // the published manifest. An update-check once treated that mismatch as
    // "damaged" and re-downloaded stock over our patch ("downloading 1 of 2789
    // files... [1] libssl-3-x64.dll (838 KB)"). These files are therefore:
    //   - NEVER verified and NEVER fetched by the check/apply phases, and
    //   - re-installed from OUR master after every update pass (RestoreCustomFiles),
    //     with whatever the update put there renamed to <file>.dll.old.
    private static readonly string[] CustomFiles = { "libssl-3-x64.dll" };

    private static bool IsCustomFile(string rel) =>
        CustomFiles.Contains(Path.GetFileName(rel), StringComparer.OrdinalIgnoreCase);

    // ================= MODIFIED FILES (nofog shader patch, cookbook §1b) ==================
    // These three .spv are byte-patched ON DISK after staging (tools\nofog_patch.py
    // v4, the fog-becomes-constant bound-swap) - their sha256 will NEVER match the
    // published manifest again. The verify phase below skips them ONLY when they
    // exist (see there); the per-release apply itself stays a manual recipe step.
    private static readonly HashSet<string> ModifiedFiles = new(StringComparer.OrdinalIgnoreCase)
    {
        "shaders/solid.frag.spv",
        "shaders/water.frag.spv",
        "shaders/sky.frag.spv",
    };

    private static bool IsModifiedFile(string rel) =>
        ModifiedFiles.Contains(rel.Replace('\\', '/'));

    /// <summary>Master copy of a custom file, in lookup order:
    /// 1. a sidecar "<file>.custom" already extracted next to the release (fast path);
    /// 2. the dev rig's run-mitm\libssl-3-x64.dll.custom-proxy;
    /// 3. the embedded resource shipped inside the cwoe exe (cwoe.payload/<file>.custom),
    ///    extracted to the sidecar path so later passes take the fast path.
    /// Returns null when no master is available (the file is then left alone).</summary>
    private static byte[]? FindCustomMaster(string rel, string target)
    {
        var sidecar = Path.Combine(target, rel + ".custom");
        try { if (File.Exists(sidecar)) return File.ReadAllBytes(sidecar); } catch { }
        try
        {
            var dev = Path.Combine(CwoPaths.RunMitm, "libssl-3-x64.dll.custom-proxy");
            if (rel.Equals("libssl-3-x64.dll", StringComparison.OrdinalIgnoreCase) && File.Exists(dev))
            {
                var b = File.ReadAllBytes(dev);
                try { Directory.CreateDirectory(target); File.WriteAllBytes(sidecar, b); } catch { }
                return b;
            }
        }
        catch { }
        try
        {
            var asm = typeof(GameUpdater).Assembly;
            var name = "cwoe.payload/" + rel + ".custom";
            using var s = asm.GetManifestResourceStream(name);
            if (s is null) return null;
            using var ms = new MemoryStream();
            s.CopyTo(ms);
            var b = ms.ToArray();
            try { Directory.CreateDirectory(target); File.WriteAllBytes(sidecar, b); } catch { }
            return b;
        }
        catch { return null; }
    }

    /// <summary>After an update pass (up-to-date OR download), make sure every
    /// custom file in the active target release is OUR build: a fresh build - or
    /// a "repair" - installs the stock one, so rename that to <file>.dll.old and
    /// write our master. Idempotent: a file that already matches the master is
    /// left untouched (no needless rewrite of user-side files).</summary>
    private static void RestoreCustomFiles(string target, Action<string> log)
    {
        foreach (var rel in CustomFiles)
        {
            try
            {
                var dest = Path.Combine(target, rel);
                var master = FindCustomMaster(rel, target);
                if (master is null)
                {
                    log($"  custom {rel}: no master copy found - leaving release dir as-is");
                    continue;
                }
                var curOurs = false;
                if (File.Exists(dest))
                {
                    var cur = File.ReadAllBytes(dest);
                    curOurs = cur.Length == master.Length && cur.AsSpan().SequenceEqual(master);
                }
                // BEFORE touching dest: make sure the proxy's forward target
                // exists (it must - the game cannot even load otherwise).
                EnsureProxyForwardTarget(target, dest, curOurs, log);
                if (curOurs)
                    continue;   // already ours
                if (File.Exists(dest))
                {
                    var old = dest + ".old";
                    if (File.Exists(old)) File.Delete(old);
                    File.Move(dest, old);
                    File.WriteAllBytes(dest, master);
                    log($"  custom {rel}: restored our build (previous file parked as {rel}.old)");
                }
                else
                {
                    Directory.CreateDirectory(target);
                    File.WriteAllBytes(dest, master);
                    log($"  custom {rel}: installed our build");
                }
            }
            catch (Exception ex)
            {
                log($"  custom {rel}: restore failed ({ex.GetType().Name}: {ex.Message})");
            }
        }
    }

    /// <summary>Our libssl-3-x64.dll is a PROXY: 3 hook exports + 600 exports
    /// forwarded to libssl-orig.dll (the STOCK libssl, renamed). The forward
    /// target must sit beside it AT LOAD TIME or cubeworld-avx2.dll fails to
    /// load entirely ("could not load cubeworld-avx2.dll ... The specified
    /// module could not be found" - ERROR_MOD_NOT_FOUND, observed live with
    /// the 0.1.12 update: CustomFiles are never fetched, so a fresh release
    /// dir got our proxy but no stock libssl to forward to; 0.1.11 only
    /// worked because its dir was copied from appdata where the mitm deploy
    /// had already planted libssl-orig.dll). Sources, in order:
    ///   1. the stock libssl that just landed in the release dir (dest, when
    ///      not ours) - keeps orig in sync when a new game version ships a
    ///      NEWER official libssl;
    ///   2. the parked &lt;file&gt;.dll.old from a previous restore pass;
    ///   3. the stock copy embedded in the exe (cwoe.payload/libssl-orig.dll).</summary>
    private static void EnsureProxyForwardTarget(string target, string dest, bool destIsOurs, Action<string> log)
    {
        try
        {
            var orig = Path.Combine(target, "libssl-orig.dll");
            if (!destIsOurs && File.Exists(dest))
            {
                File.Copy(dest, orig, true);
                log("  custom libssl-orig.dll: refreshed from the release's stock libssl");
                return;
            }
            if (File.Exists(orig))
                return;
            var old = dest + ".old";
            if (File.Exists(old))
            {
                File.Copy(old, orig);
                log("  custom libssl-orig.dll: recovered from libssl-3-x64.dll.old");
                return;
            }
            var asm = typeof(GameUpdater).Assembly;
            using var s = asm.GetManifestResourceStream("cwoe.payload/libssl-orig.dll");
            if (s is null)
            {
                log("  custom libssl-orig.dll: WARNING - no stock source available, proxy forward target missing");
                return;
            }
            using var ms = new MemoryStream();
            s.CopyTo(ms);
            Directory.CreateDirectory(target);
            File.WriteAllBytes(orig, ms.ToArray());
            log("  custom libssl-orig.dll: installed embedded stock copy");
        }
        catch (Exception ex)
        {
            log($"  custom libssl-orig.dll: ensure failed ({ex.GetType().Name}: {ex.Message})");
        }
    }

#endif

    // Shared pooled clients: updates fetch up to 32 chunks concurrently and the
    // game times out a cold per-call TLS handshake; one pooled client keeps
    // warm connections (same pattern as Protocol.SharedHttp).
#if !CWOE_DEMO
    private static readonly HttpClient ForgeHttpShared = new(new SocketsHttpHandler
    {
        ConnectTimeout = TimeSpan.FromSeconds(15),
        MaxConnectionsPerServer = 64,
        PooledConnectionLifetime = TimeSpan.FromMinutes(5),
        SslOptions = new SslClientAuthenticationOptions
        {
            RemoteCertificateValidationCallback = (_, _, _, _) => true,   // loopback forge only
        },
        ConnectCallback = async (_, ct) =>
        {
            var sk = new Socket(AddressFamily.InterNetwork, SocketType.Stream, ProtocolType.Tcp);
            await sk.ConnectAsync(new IPEndPoint(IPAddress.Parse("127.0.0.2"), 443), ct);
            return new NetworkStream(sk, ownsSocket: true);
        },
    })
    { Timeout = TimeSpan.FromSeconds(90) };
#endif

    /// <summary>One HTTP round with its own 25s budget: an edge can accept the
    /// connection and then go silent (observed blackhole), and the client's own
    /// Timeout is minutes. Rotate the edge and retry once before surfacing.</summary>
    private static async Task<HttpResponseMessage> SendRoundAsync(HttpClient http,
        Func<HttpRequestMessage> makeReq, string what, CancellationToken ct)
    {
        for (var attempt = 0; attempt < 2; attempt++)
        {
            using var cts = CancellationTokenSource.CreateLinkedTokenSource(ct);
            cts.CancelAfter(TimeSpan.FromSeconds(25));
            try
            {
                return await http.SendAsync(makeReq(), cts.Token);
            }
            catch (OperationCanceledException) when (!ct.IsCancellationRequested)
            {
                CwoPaths.EdgeFailed();
                if (attempt == 0) continue;
                throw new Exception($"{what} timed out twice (25s each, edge rotated)");
            }
            catch (HttpRequestException ex)
            {
                CwoPaths.EdgeFailed();
                if (attempt == 0) continue;
                throw new Exception($"{what} failed twice: {ex.Message}");
            }
        }
        throw new Exception(what + " failed");
    }

    /// <summary>Production updates go straight to wollay.com (true-direct edge IPs,
    /// bypassing the hosts-file MITM pin — see Protocol direct branch).</summary>
#if !CWOE_DEMO
    private static readonly HttpClient DirectHttpShared = new(new SocketsHttpHandler
    {
        ConnectTimeout = TimeSpan.FromSeconds(10),
        MaxConnectionsPerServer = 64,
        PooledConnectionLifetime = TimeSpan.FromMinutes(5),
        ConnectCallback = async (ctx, ct) =>
        {
            Exception? last = null;
            foreach (var ip in CwoPaths.EdgeOrder())
            {
                try
                {
                    var sock = new Socket(AddressFamily.InterNetwork, SocketType.Stream, ProtocolType.Tcp);
                    await sock.ConnectAsync(new IPEndPoint(IPAddress.Parse(ip), ctx.DnsEndPoint.Port), ct);
                    return new NetworkStream(sock, ownsSocket: true);
                }
                catch (Exception ex) { last = ex; }
            }
            CwoPaths.EdgeFailed();
            throw new Exception($"no reachable upstream for {ctx.DnsEndPoint.Host}: {last?.Message}");
        },
    })
    { Timeout = TimeSpan.FromSeconds(90) };

    private static HttpClient Forge()
    {
        // EMU-only: production traffic must not be pushed through the emulator's loopback proxy.
        if (!Protocol.UseForge) return DirectHttpShared;
        return ForgeHttpShared;
    }
#else
    private static HttpClient Forge() => Protocol.SharedHttp;
#endif

    private static byte[] Unb64(string s)
    {
        s = s.Replace('-', '+').Replace('_', '/');
        s += new string('=', (4 - s.Length % 4) % 4);
        return Convert.FromBase64String(s);
    }

    private static JsonElement Unwrap(JsonElement el)
    {
        if (el.ValueKind == JsonValueKind.String)
        {
            using var d = JsonDocument.Parse(el.GetString());
            return d.RootElement.Clone();
        }
        return el;
    }

    /// <summary>The channels this account may download. The official launcher calls this before
    /// every check; "beta" is the only one the real service grants (our forge also injects "dev").</summary>
    private static async Task<List<string>> ChannelsAsync(HttpClient http, string idToken, CancellationToken ct)
    {
        HttpRequestMessage Make()
        {
            var r = new HttpRequestMessage(HttpMethod.Post, "https://wollay.com/api/updates/channels");
            r.Headers.TryAddWithoutValidation("Authorization", "Bearer " + idToken);
            r.Headers.TryAddWithoutValidation("Cache-Control", "no-cache");
            r.Headers.TryAddWithoutValidation("Pragma", "no-cache");
            r.Content = new StringContent("{}", Encoding.UTF8, "application/json");
            return r;
        }
        using var resp = await SendRoundAsync(http, Make, "updates/channels", ct);
        var txt = await resp.Content.ReadAsStringAsync(ct);
        if (!resp.IsSuccessStatusCode)
            throw new Exception($"updates/channels HTTP {(int)resp.StatusCode}: {txt[..Math.Min(200, txt.Length)]}");
        using var doc = JsonDocument.Parse(txt);
        var list = new List<string>();
        if (doc.RootElement.TryGetProperty("channels", out var arr))
            foreach (var c in arr.EnumerateArray())
                if (c.GetString() is { Length: > 0 } s) list.Add(s);
        return list;
    }

    private sealed record Check(JsonElement channel, JsonElement manifest, byte[] manifestBytes, string downloadToken, long generation, string manifestJws);

    /// <summary>One check call. Everything downstream must use this one response's pairing.</summary>
    private static async Task<Check> CheckAsync(HttpClient http, string idToken, string channel, CancellationToken ct)
    {
        HttpRequestMessage Make()
        {
            var r = new HttpRequestMessage(HttpMethod.Post, "https://wollay.com/api/updates/check");
            r.Headers.TryAddWithoutValidation("Authorization", "Bearer " + idToken);
            r.Headers.TryAddWithoutValidation("Cache-Control", "no-cache");
            r.Headers.TryAddWithoutValidation("Pragma", "no-cache");
            r.Content = new StringContent($"{{\"channel\":\"{channel}\"}}", Encoding.UTF8, "application/json");
            return r;
        }
        using var resp = await SendRoundAsync(http, Make, "updates/check", ct);
        var txt = await resp.Content.ReadAsStringAsync(ct);
        if (!resp.IsSuccessStatusCode)
            throw new Exception($"updates/check HTTP {(int)resp.StatusCode}: {txt[..Math.Min(200, txt.Length)]}");
        using var doc = JsonDocument.Parse(txt);
        var root = doc.RootElement;

        var chEl = Unwrap(root.GetProperty("channel"));
        var chPayload = Encoding.UTF8.GetString(Unb64(chEl.GetProperty("payload").GetString()));
        using var chDoc = JsonDocument.Parse(chPayload);

        var manEl = Unwrap(root.GetProperty("manifest"));
        var manBytes = Unb64(manEl.GetProperty("payload").GetString());
        using var manDoc = JsonDocument.Parse(manBytes);

        // raw JWS envelope of the manifest, persisted next to installed.json
        // exactly like the launcher does (manifests/<hash>.json)
        var manifestJws = root.GetProperty("manifest").GetRawText();

        var dtoken = root.TryGetProperty("downloadToken", out var dt) ? dt.GetString() : idToken;
        // installed.json generation MUST be the service's channel generation, not wall-clock:
        // the launcher compares them and reports "older publication" when ours is newer.
        var gen = chDoc.RootElement.TryGetProperty("generation", out var g) && g.TryGetInt64(out var gv)
            ? gv : DateTimeOffset.UtcNow.ToUnixTimeMilliseconds();
        return new Check(chDoc.RootElement.Clone(), manDoc.RootElement.Clone(), manBytes, dtoken, gen, manifestJws);
    }

    /// <summary>
    /// Update check + apply in one pass: reports installed vs published, then downloads only what is
    /// missing or damaged (defrag-free repair), stages it in releases/&lt;manifestSha256&gt;, verifies
    /// every file, and only then flips installed.json. Returns the number of files written
    /// (0 = already up to date and fully verified).
    /// </summary>
    /// <summary>Repair installed.json so it always matches the launcher's own
    /// activation format (previous:null). A non-null previous makes the
    /// launcher's update_status withhold installedRelease, which silently
    /// disables Play while the panel still says "up to date".</summary>
    public static void NormalizeInstalledJson(Action<string>? log = null)
    {
        try
        {
            var p = Path.Combine(BetaDir, "installed.json");
            if (!File.Exists(p)) return;
            using var doc = JsonDocument.Parse(File.ReadAllText(p));
            var root = doc.RootElement;
            var prev = root.TryGetProperty("previous", out var pv) && pv.ValueKind == JsonValueKind.String
                ? pv.GetString() : null;
            if (string.IsNullOrEmpty(prev)) return;
            var active = root.TryGetProperty("active", out var a) ? a.GetString() : null;
            var rel = root.TryGetProperty("channelRelease", out var c) ? c.GetString() : null;
            var hash = root.TryGetProperty("channelManifestHash", out var h) ? h.GetString() : null;
            long gen = root.TryGetProperty("generation", out var g) && g.TryGetInt64(out var gv) ? gv : 0;
            var tmp = p + ".tmp";
            File.WriteAllText(tmp, JsonSerializer.Serialize(new Dictionary<string, object?>
            {
                ["active"] = active,
                ["previous"] = null,
                ["generation"] = gen,
                ["channelRelease"] = rel,
                ["channelManifestHash"] = hash,
            }));
            File.Move(tmp, p, overwrite: true);
            log?.Invoke("installed.json: repaired previous -> null (launcher-compatible)");
        }
        catch { }
    }

    /// <summary>Where a DOWNLOAD-ONLY pass writes: <see cref="BetaDir"/>\archive - a
    /// sibling of releases\ (the folder a real update installs into), so an archived
    /// build is NEVER scanned by ResolveGameExe and never becomes the active release.
    /// A build stays here until someone deletes it: this is intentionally not the
    /// "releases-archive" zips that PruneOldBuilds produces.</summary>
    public static string ArchiveDir => Path.Combine(BetaDir, "archive");

    /// <summary>Download + install (the normal "Check &amp; update" path).</summary>
    public static Task<int> ApplyAsync(string idToken, string channel, Action<string> log,
                                      CancellationToken ct = default)
        => ApplyCoreAsync(idToken, channel, log, archiveOnly: false, ct);

    /// <summary>DOWNLOAD ONLY: the same channels -> check -> chunks flow, but the
    /// release is written into <see cref="ArchiveDir"/>\&lt;manifestSha256&gt; instead of
    /// releases\, and NOTHING is activated - installed.json is not flipped, the
    /// launcher staging dir is left alone and the custom-file master (our patched
    /// libssl) is not restored into the copy. The game keeps launching whatever build
    /// it already had; the archive is only a file tree on disk.</summary>
    public static Task<int> DownloadToArchiveAsync(string idToken, string channel, Action<string> log,
                                                   CancellationToken ct = default)
        => ApplyCoreAsync(idToken, channel, log, archiveOnly: true, ct);

    private static async Task<int> ApplyCoreAsync(string idToken, string channel, Action<string> log,
                                                  bool archiveOnly, CancellationToken ct)
    {
        var releaseDir = archiveOnly ? ArchiveDir : Path.Combine(BetaDir, "releases");
        Directory.CreateDirectory(releaseDir);
        var instPath = Path.Combine(BetaDir, "installed.json");
        // installed.json is read (the active hash is reported) but never repaired or
        // rewritten by a download-only pass: the installed state must stay untouched.
        if (!archiveOnly) NormalizeInstalledJson(log);

        string active = null, chanRel = null;
        long instGen = 0;
        if (File.Exists(instPath))
        {
            using var id = JsonDocument.Parse(File.ReadAllText(instPath));
            active = id.RootElement.TryGetProperty("active", out var a) ? a.GetString() : null;
            chanRel = id.RootElement.TryGetProperty("channelRelease", out var c) ? c.GetString() : null;
            if (id.RootElement.TryGetProperty("generation", out var g) && g.TryGetInt64(out var gv)) instGen = gv;
        }

        var http = Forge(); // shared pooled client - never dispose

        log(archiveOnly
            ? $"  mode                : DOWNLOAD ONLY (archive -> {ArchiveDir}, nothing installed)"
            : "  mode                : install (normal update)");

        // 1. Entitlements first, exactly like the launcher. "beta" is the only channel the real
        //    service grants (the forge additionally injects "dev" for its own purposes).
        var entitled = await ChannelsAsync(http, idToken, ct);
        log($"  channels entitled   : {string.Join(", ", entitled)}");
        if (entitled.Count > 0 && !entitled.Contains(channel, StringComparer.OrdinalIgnoreCase))
        {
            // Never drift onto a forge-only grant (e.g. "dev"): the real service authorizes beta.
            var pick = entitled.Contains("beta", StringComparer.OrdinalIgnoreCase) ? "beta" : entitled[0];
            log($"  channel '{channel}' not granted - using '{pick}'");
            channel = pick;
        }

        // 2. One check call: channel, manifest and downloadToken all describe the same release.
        var ck = await CheckAsync(http, idToken, channel, ct);
        // A CDN edge can still serve the previous channel snapshot after a release
        // (observed: installed.json generation 1792434697203 while the check
        // returned the older gh-390 release). Retry on the other edge and keep
        // the newest generation instead of reporting "up to date" from stale data.
        for (var attempt = 0; attempt < 2 && instGen > 0 && ck.generation < instGen; attempt++)
        {
            log($"  check generation    : {ck.generation} < installed {instGen} — stale edge, retrying");
            CwoPaths.EdgeFailed();
            var next = await CheckAsync(http, idToken, channel, ct);
            if (next.generation <= ck.generation) break;
            ck = next;
        }
        log($"  generation          : {ck.generation} (installed {instGen})");

        var targetRelease = ck.manifest.GetProperty("release").GetString();
        // releases/<dir> is named after the SERVER's manifest hash. It is not recomputable from the
        // payload (raw bytes / b64 string / canonical JSON / compact JWS all gave different values),
        // so take it from the channel entry - the same value installed.json records once applied.
        var targetHash = ck.channel.GetProperty("manifestSha256").GetString();
        var chunkCount = ck.manifest.GetProperty("chunks").EnumerateObject().Count();

        log($"  release             : {targetRelease}");
        log($"  manifest            : {targetHash[..12]}…  {ck.manifestBytes.Length} bytes, " +
            $"{ck.manifest.GetProperty("files").GetArrayLength()} files, {chunkCount} chunks");

        // A release always stages into releases/<manifestSha256>; a build is never overwritten, so
        // "is the latest already installed?" is just: does the published hash equal active?
        var target = Path.Combine(releaseDir, targetHash);
        var isActive = string.Equals(targetHash, active, StringComparison.OrdinalIgnoreCase);
        // A download-only pass is never "up to date": its only success criterion is
        // whether the ARCHIVE tree already holds every verified file (check phase below).
        var wasCurrent = !archiveOnly && isActive;

        log($"  installed           : {(active is null ? "(nothing)" : active[..12] + "…")}  {chanRel ?? "-"}");
        log($"  latest (published)  : {targetRelease}  {targetHash[..12]}…");
        log(archiveOnly
            ? $"  status              : ARCHIVE DOWNLOAD ONLY  {chanRel} -> {targetRelease}  (installed build untouched)"
            : wasCurrent
                ? $"  status              : UP TO DATE — the published {channel} release is installed"
                : $"  status              : UPDATE AVAILABLE  {chanRel} -> {targetRelease}");
        if (archiveOnly) log($"  archive target      : {target}");

        var chunkMap = ck.manifest.GetProperty("chunks");
        var fileArr = ck.manifest.GetProperty("files").EnumerateArray().ToArray();
        var total = fileArr.Length;

        // ================= phase 1: CHECK (local only, no network) ==========================
        // Verify every file against the published manifest: size first, then sha256. This is what
        // makes "already installed" trustworthy and lets a half-written or damaged build repair
        // itself instead of being trusted because installed.json says so.
        Directory.CreateDirectory(target);
        var need = new bool[total];
        var checkStart = DateTime.UtcNow;
        Parallel.For(0, total,
            new ParallelOptions { MaxDegreeOfParallelism = 16, CancellationToken = ct },
            k =>
            {
                var f = fileArr[k];
                var size = f.GetProperty("size").GetInt64();
                var sha = f.GetProperty("sha256").GetString();
                var rel = f.GetProperty("path").GetString()!;
                var dest = Path.Combine(target, rel.Replace('/', Path.DirectorySeparatorChar));
                // OUR custom build files differ from the manifest on purpose:
                // never verify them (a mismatch once read as "damaged" and the
                // repair pass re-downloaded stock over the patched libssl).
                if (IsCustomFile(rel)) { need[k] = false; return; }
                // nofog-patched by us on purpose (cookbook §1b): the fog-becomes-
                // constant bound-swap makes these .spv hashes mismatch the manifest
                // forever. Skip verification ONLY when the file exists (a present
                // mismatch is our patch); a MISSING one still fetches stock so a
                // fresh release dir gets the shader and the §1b recipe re-applies
                // the patch after staging. Without this, the repair pass
                // re-downloaded stock over the patch right before launch
                // ("repair complete: 3 missing/damaged files restored",
                // 2026-10-27 00:01:28 - nofog never survived a Play).
                if (IsModifiedFile(rel)) { need[k] = !File.Exists(dest); return; }
                need[k] = !(File.Exists(dest) && new FileInfo(dest).Length == size && Sha256File(dest) == sha);
            });

        var toFetch = Enumerable.Range(0, total).Where(k => need[k]).Select(k => fileArr[k]).ToArray();
        log($"  local               : {total - toFetch.Length}/{total} files verified " +
            $"({(DateTime.UtcNow - checkStart).TotalSeconds:F1}s), {toFetch.Length} to fetch");

        if (toFetch.Length == 0)
        {
            log(archiveOnly
                ? "archive complete: every published file is already present — nothing to download"
                : wasCurrent
                    ? "check complete: UP TO DATE — nothing to download"
                    : "check complete: nothing to download");
            if (archiveOnly)
            {
                log("installed.json: untouched (download-only pass)");
                WriteArchiveStamp(target, targetRelease, targetHash, ck.generation, channel, log);
                log($"archived — {targetRelease} -> {target}");
                return 0;
            }
            if (!wasCurrent)
            {
                FlipInstalled(instPath, targetHash, active, targetRelease, ck.generation, log, ck.manifestJws);
            }
            else
            {
                log("installed.json: unchanged (already the active build)");
            }
            CleanupStaging(targetHash, log);
            // Custom files are skipped by the check - make sure ours is what the
            // release dir actually holds (also repairs an earlier stomping).
            RestoreCustomFiles(target, log);
            log($"done — {targetRelease}");
            return 0;
        }

        // ================= phase 2: DOWNLOAD (only what is missing/damaged) ==================
        int written = 0, done = 0;
        long bytesDone = 0;
        var started = DateTime.UtcNow;
        var logLock = new object();

        log($"downloading {toFetch.Length} of {total} files " +
            $"({ParallelFiles} parallel files x {ParallelChunks} chunks each, max 8 concurrent requests)");

        await Parallel.ForEachAsync(toFetch,
            new ParallelOptions { MaxDegreeOfParallelism = ParallelFiles, CancellationToken = ct },
            async (f, token) =>
            {
                var rel = f.GetProperty("path").GetString();
                var size = f.GetProperty("size").GetInt64();
                var sha = f.GetProperty("sha256").GetString();
                var dest = Path.Combine(target, rel.Replace('/', Path.DirectorySeparatorChar));
                Directory.CreateDirectory(Path.GetDirectoryName(dest)!);

                {
                    var ids = f.GetProperty("chunks").EnumerateArray().Select(c => c.GetString()!).ToArray();
                    var parts = new byte[ids.Length][];
                    await Parallel.ForEachAsync(Enumerable.Range(0, ids.Length),
                        new ParallelOptions { MaxDegreeOfParallelism = ParallelChunks, CancellationToken = token },
                        async (i, t) =>
                        {
                            // files[].chunks[] holds LOGICAL ids; the URL wants the COMPRESSED sha.
                            var meta = chunkMap.GetProperty(ids[i]);
                            parts[i] = await GetChunkAsync(http,
                                meta.GetProperty("compressedSha256").GetString(),
                                meta.GetProperty("compressedSize").GetInt64(),
                                ck.downloadToken, t);
                        });

                    using var ms = new MemoryStream();
                    foreach (var p in parts) InflateRaw(p, ms);
                    var bytes = ms.ToArray();
                    if (bytes.LongLength != size) throw new Exception($"{rel}: size {bytes.LongLength} != manifest {size}");
                    var got = Convert.ToHexString(SHA256.HashData(bytes)).ToLowerInvariant();
                    if (got != sha) throw new Exception($"{rel}: sha256 mismatch");

                    File.WriteAllBytes(dest, bytes);
                    var w = Interlocked.Increment(ref written);
                    Interlocked.Add(ref bytesDone, size);
                    // Per-file line, serialized so parallel workers cannot interleave a half line.
                    lock (logLock)
                        log($"  [{w,4}] {rel}  ({size / 1024.0:F0} KB)");
                }

                var d = Interlocked.Increment(ref done);
                if (d % 250 == 0 || d == toFetch.Length)
                {
                    var secs = Math.Max((DateTime.UtcNow - started).TotalSeconds, 0.001);
                    var mb = Interlocked.Read(ref bytesDone) / 1048576.0;
                    lock (logLock)
                        log($"  {d}/{toFetch.Length} files, {mb:F0} MB, {mb / secs:F1} MB/s");
                }
            });

        log(archiveOnly
            ? $"archive complete: {written} files written and verified (nothing installed)"
            : wasCurrent
                ? $"repair complete: {written} missing/damaged files restored and verified"
                : $"download complete: {written} files written and verified");

        if (archiveOnly)
        {
            log("installed.json: untouched (download-only pass - the active build did not change)");
            WriteArchiveStamp(target, targetRelease, targetHash, ck.generation, channel, log);
            log($"archived — {targetRelease} -> {target}");
            return written;
        }

        if (wasCurrent)
        {
            log("installed.json: unchanged (already the active build)");
        }
        else
        {
            FlipInstalled(instPath, targetHash, active, targetRelease, ck.generation, log, ck.manifestJws);
        }
        // Post-update cleanup: drop the launcher's staging dir for this build (verified
        // files now live in releases/<hash>) and remove the staging folder itself.
        CleanupStaging(targetHash, log);
        // A fresh/updated build ships the STOCK libssl - put OUR patched build
        // back in (stock is parked as libssl-3-x64.dll.old).
        RestoreCustomFiles(target, log);
        log($"done — {targetRelease}");
        return written;
    }

    /// <summary>Marker written into an archived build: what it is, which channel it
    /// came from and when it landed. installed.json is deliberately untouched, so this
    /// file is the only record that the tree is a download-only copy. Nothing reads it
    /// (not the launcher, not ResolveGameExe, not the update check) - it is a receipt.</summary>
    private static void WriteArchiveStamp(string dir, string release, string hash, long generation,
                                          string channel, Action<string> log)
    {
        try
        {
            var p = Path.Combine(dir, "archive.json");
            if (File.Exists(p)) return;
            File.WriteAllText(p, JsonSerializer.Serialize(new Dictionary<string, object?>
            {
                ["mode"] = "download-only",
                ["channel"] = channel,
                ["release"] = release,
                ["manifestSha256"] = hash,
                ["generation"] = generation,
                ["archivedAt"] = DateTimeOffset.UtcNow.ToString("O"),
            }, new JsonSerializerOptions { WriteIndented = true }));
            log("archive: wrote archive.json (download-only receipt)");
        }
        catch (Exception ex) { log("archive: receipt (" + ex.GetType().Name + ")"); }
    }

    /// <summary>Atomic installed.json flip (tmp + move): a crash can never leave a
    /// half-written record behind ("Invalid installation record... is damaged").
    /// ALSO persists the manifest the same way the official launcher does:
    /// manifests/&lt;manifestSha256&gt;.json — the launcher 0.4.13+ derives its
    /// installedRelease state from that file at startup, and an update without it
    /// leaves the launcher's Play button permanently disabled.</summary>
    private static void FlipInstalled(string instPath, string targetHash, string active,
                                      string targetRelease, long generation, Action<string> log,
                                      string? manifestJws = null)
    {
        var tmp = instPath + ".tmp";
        File.WriteAllText(tmp, JsonSerializer.Serialize(new Dictionary<string, object>
        {
            ["active"] = targetHash,
            // Match the launcher's own activation exactly: it writes previous:null.
            // A non-null previous makes the launcher's update_status stop reporting
            // installedRelease, which silently disables Play ("up to date" still shows).
            ["previous"] = null,
            ["generation"] = generation,
            ["channelRelease"] = targetRelease,
            ["channelManifestHash"] = targetHash,
        }));
        File.Move(tmp, instPath, overwrite: true);
        log($"installed.json: active={targetHash[..12]}… (was {active?[..Math.Min(12, active?.Length ?? 0)]}… {targetRelease})");

        // persist the signed manifest JWS exactly like the launcher does:
        // manifests/<manifestSha256>.json = the raw {"keyId","payload","signature"} envelope
        try
        {
            if (!string.IsNullOrEmpty(manifestJws))
            {
                var mdir = Path.Combine(BetaDir, "manifests");
                Directory.CreateDirectory(mdir);
                var mpath = Path.Combine(mdir, targetHash + ".json");
                if (!File.Exists(mpath))
                {
                    File.WriteAllText(mpath, manifestJws);
                    log($"manifests: persisted {targetHash[..12]}….json ({manifestJws.Length}B JWS)");
                }
            }
        }
        catch (Exception ex) { log("manifests: keep (" + ex.GetType().Name + ")"); }
    }

    /// <summary>Fetch one chunk by its COMPRESSED sha (the id the service authorizes).</summary>
    private static async Task<byte[]> GetChunkAsync(HttpClient http, string compSha, long compLen,
                                                   string dtoken, CancellationToken ct)
    {
        var req = new HttpRequestMessage(HttpMethod.Get, $"https://wollay.com/api/updates/chunks/{compSha}");
        req.Headers.TryAddWithoutValidation("Authorization", "Bearer " + dtoken);

        byte[] bytes;
        // Only the network part is throttled; hashing/verifying happens outside the gate.
        await Net.WaitAsync(ct);
        try
        {
            var resp = await http.SendAsync(req, ct);
            if (!resp.IsSuccessStatusCode)
            {
                var body = await resp.Content.ReadAsStringAsync(ct);
                throw new Exception($"chunk {compSha[..12]}… HTTP {(int)resp.StatusCode} {body[..Math.Min(120, body.Length)]}");
            }
            bytes = await resp.Content.ReadAsByteArrayAsync(ct);
        }
        finally { Net.Release(); }

        if (bytes.LongLength != compLen)
            throw new Exception($"chunk {compSha[..12]}…: {bytes.LongLength} bytes != compressedSize {compLen}");
        var got = Convert.ToHexString(SHA256.HashData(bytes)).ToLowerInvariant();
        if (got != compSha) throw new Exception($"chunk {compSha[..12]}…: compressed sha256 mismatch");
        return bytes;
    }

    /// <summary>Post-update staging cleanup: clear this build's staging dir, then
    /// remove the staging folder itself once no children remain (the folder must
    /// not survive a completed update). A concurrent official-launcher download
    /// keeps its own child dir, in which case staging stays until that run ends.</summary>
    private static void CleanupStaging(string targetHash, Action<string> log)
    {
        try
        {
            var stage = Path.Combine(BetaDir, "staging");
            if (!Directory.Exists(stage)) return;
            var target = Path.Combine(stage, targetHash);
            if (Directory.Exists(target))
            {
                Directory.Delete(target, recursive: true);
                log("staging: cleared");
            }
            if (!Directory.EnumerateFileSystemEntries(stage).Any())
            {
                Directory.Delete(stage);
                log("staging: removed (folder gone)");
            }
        }
        catch (Exception ex) { log("staging: keep (" + ex.GetType().Name + ")"); }
    }

    private static void InflateRaw(byte[] compressed, Stream outStream)
    {
        using var input = new MemoryStream(compressed);
        using var deflate = new System.IO.Compression.DeflateStream(
            input, System.IO.Compression.CompressionMode.Decompress);
        deflate.CopyTo(outStream);
    }

    private static string Sha256File(string path)
    {
        using var fs = File.OpenRead(path);
        return Convert.ToHexString(SHA256.HashData(fs)).ToLowerInvariant();
    }

    /// <summary>
    /// Locate the game entry point. There is no fixed path: every update stages a new build in
    /// releases/&lt;manifestSha256&gt; and installed.json records which one is active, so a hardcoded
    /// build dir goes stale the moment you update (and dies completely once it is archived). Prefer
    /// installed.json's active/channelManifestHash/previous, then fall back to the newest staged
    /// build that actually contains the exe. Returns null when there is nothing runnable.
    /// </summary>
    public static string ResolveGameExe(string entrypoint = "cubeworld.exe", Action<string> log = null)
    {
        var releases = Path.Combine(BetaDir, "releases");

        var order = new List<string>();
        var instPath = Path.Combine(BetaDir, "installed.json");
        if (File.Exists(instPath))
        {
            try
            {
                using var id = JsonDocument.Parse(File.ReadAllText(instPath));
                foreach (var k in new[] { "active", "channelManifestHash", "previous" })
                    if (id.RootElement.TryGetProperty(k, out var v) &&
                        v.GetString() is { Length: > 0 } h && !order.Contains(h))
                        order.Add(h);
            }
            catch { }
        }

        foreach (var h in order)
        {
            var p = Path.Combine(releases, h, entrypoint);
            if (File.Exists(p))
            {
                log?.Invoke($"game exe: {h[..Math.Min(12, h.Length)]}…\\{entrypoint}  (installed.json {h})");
                return p;
            }
        }

        if (Directory.Exists(releases))
        {
            var newest = new DirectoryInfo(releases).GetDirectories()
                .Select(d => (dir: d, exe: Path.Combine(d.FullName, entrypoint)))
                .Where(x => File.Exists(x.exe))
                .OrderByDescending(x => x.dir.LastWriteTimeUtc)
                .FirstOrDefault();
            if (newest.exe is not null)
            {
                log?.Invoke($"game exe: {newest.dir.Name[..12]}…\\{entrypoint}  (newest staged build; " +
                            "installed.json had no usable entry)");
                return newest.exe;
            }
        }

        log?.Invoke($"game exe: none found under {releases} ({entrypoint})");
        return null;
    }

    /// <summary>Archive/prune old builds: keep active+previous (and at least <paramref name="keep"/>), zip the rest.</summary>
    public static (int kept, int archived) PruneOldBuilds(int keep = 2, string archiveDir = null, Action<string> log = null)
    {
        var releases = Path.Combine(BetaDir, "releases");
        if (!Directory.Exists(releases)) return (0, 0);
        archiveDir ??= Path.Combine(BetaDir, "releases-archive");
        var keepSet = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
        var instPath = Path.Combine(BetaDir, "installed.json");
        if (File.Exists(instPath))
        {
            using var id = JsonDocument.Parse(File.ReadAllText(instPath));
            foreach (var k in new[] { "active", "previous" })
                if (id.RootElement.TryGetProperty(k, out var v) && v.GetString() is { Length: > 0 } s)
                    keepSet.Add(s);
        }
        var dirs = new DirectoryInfo(releases).GetDirectories()
            .OrderByDescending(d => d.LastWriteTimeUtc).ToList();
        var kept = 0; var archived = 0;
        foreach (var d in dirs)
        {
            if (keepSet.Contains(d.Name) || kept < keep) { kept++; continue; }
            try
            {
                Directory.CreateDirectory(archiveDir);
                var zip = Path.Combine(archiveDir, d.Name + ".zip");
                if (!File.Exists(zip))
                {
                    System.IO.Compression.ZipFile.CreateFromDirectory(d.FullName, zip);
                    log?.Invoke($"archived {d.Name[..12]}… -> {zip}");
                }
                d.Delete(recursive: true);
                archived++;
            }
            catch (Exception ex)
            {
                // A build can be locked (launcher or game holding files). It is already archived, so
                // leave the directory for the next run rather than failing the whole update.
                log?.Invoke($"prune: {d.Name[..12]}… still in use ({ex.GetType().Name}) - archived copy kept");
                kept++;
            }
        }
        log?.Invoke($"prune: kept {kept}, archived {archived}");
        return (kept, archived);
    }
}
