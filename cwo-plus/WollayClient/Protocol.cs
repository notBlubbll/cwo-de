using System.Net;
using System.Net.Sockets;
using System.Text;
using System.Text.Json;

namespace WollayClient;

/// <summary>
/// Protocol logic, factored out of the UI so the form stays thin.
/// Flow: f001 -> f002 (server challenge24+tail12) -> POST /api/game/join -> f003 -> f004 -> 03 ticks.
/// </summary>
public static class Protocol
{
    public const string Tail12Hex = "c1824c97ba8d7775575f01f6";   // constant, from the OWJ1 ticket dump
    public static readonly string ForgeLog = Path.Combine(CwoPaths.RunForge, "requests.log");
    private static readonly string ForgeLogFallback =
        @"C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\requests.log";
    public const string DefaultUrl = "https://wollay.com/api/game/join";

    /// <summary>HOSTED build (the CWOE emulator client served by wollay.win/download):
    /// hosted.txt next to the exe locks the launcher to the CUSTOM-HOSTED mode with
    /// the prefilled "test" identity, and the window title reads "CubeWorld Omega
    /// (Emulator)". The same binary WITHOUT hosted.txt is CWO+ - the local
    /// full-admin emulation dev environment. All API traffic goes to wollay.win
    /// (the box's forge answers everything synthetically for that host - zero
    /// wollay.com contact), and the direct handler resolves wollay.win by DNS
    /// instead of pinning wollay.com's Cloudflare edge.</summary>
    public static readonly bool HostedBuild =
#if CWOE_DEMO
        true;
#else
        File.Exists(Path.Combine(AppContext.BaseDirectory, "hosted.txt"));
#endif

    /// <summary>API host: wollay.win in the hosted build, wollay.com otherwise.</summary>
    public static string ApiHost => HostedBuild ? "wollay.win" : "wollay.com";

    /// <summary>Ticket mint URL: the wollay.win forge (emu_only synth) when hosted,
    /// the real backend otherwise.</summary>
    public static string JoinUrl => HostedBuild ? "https://wollay.win/api/game/join" : DefaultUrl;

    /// <summary>
    /// Route HTTP through our loopback forge (127.0.0.2:443) instead of wollay.com directly.
    /// TRUE only for EMU: the forge exists to emulate the emulator's realm/ticket path. Production
    /// must go direct - pushing a real sign-in/join through the emulator's proxy is what broke the
    /// launcher's sign-in exchange ("could not reach the service").
    /// Default FALSE: auth is always official direct (wollay.com true-direct via edge IPs).
    /// Launch() sets it per-mode (true only for replay/emu offline synth).
    /// </summary>
    public static bool UseForge = false;

    public sealed class Options
    {
        public string Server = "127.0.0.2:1235";
        public string Realm = "omega-local-test";
        public string Url = DefaultUrl;
        public string Token = "";
        public string TicketPath = "";        // if set, skip minting
        public string OutPath = "capture-client.log";
        public int Ticks = 300;
        public string PrefixHex = "";         // optional, else random
        public byte Ver = 0x07;
        /// <summary>Mask session values in the UI log so screenshots/pastes are safe to share.
        /// The JSONL capture file always keeps full data (tooling needs it).</summary>
        public bool Redact = true;
    }

    private static string Mask(string hex, bool redact)
        => !redact || hex.Length <= 8 ? hex : hex[..8] + "\u2026";

    /// <summary>API log rows are never cut: full bodies, one visual line always.</summary>
    private static string OneLine(string s) =>
        s.Replace("\r\n", " ").Replace('\r', ' ').Replace('\n', ' ');

    // ---------------------------------------------------------------- accounts
    public sealed record Account(string Email, string UserId, string Name, string Token);

    /// <summary>In-game name from the OWJ1 ticket. The field is a SINGLE-BYTE length followed by
    /// ASCII in zero padding (observed: 00 04 "gold" 00 at +0xE8). The uid is length-prefixed the
    /// same way (0x1c + 28 chars), so we scan BACKWARDS from the signature and skip the uid.</summary>
    public static string TicketName(byte[] t, string skip = null)
    {
        if (t.Length < 96) return null;
        var end = t.Length - 64;                        // trailing 64-byte signature
        for (var o = end - 1; o >= 0x60; o--)
        {
            var len = t[o];
            if (len < 2 || len > 32) continue;
            var s = o + 1;
            if (s + len >= end) continue;
            var ok = true;
            for (var k = 0; k < len; k++)
            {
                var c = t[s + k];
                if (c < 32 || c > 126) { ok = false; break; }
            }
            if (!ok || t[s + len] != 0) continue;
            if (o > 0 && t[o - 1] != 0) continue;       // must sit in zero padding
            var str = Encoding.ASCII.GetString(t, s, len);
            if (skip != null && str == skip) continue;  // that is the uid, keep looking
            return str;
        }
        return null;
    }

    /// <summary>Non-expired accounts from the launcher's JWTs, labelled by IN-GAME NAME (from the
    /// ticket). Never surfaces the email.</summary>
    public static List<Account> Accounts()
    {
#if CWOE_DEMO
        return [];
#else
        var byJwt = new Dictionary<string, (string uid, long exp, string name)>();
        var logPath = File.Exists(ForgeLog) ? ForgeLog : ForgeLogFallback;
        if (!File.Exists(logPath)) return new List<Account>();
        string cur = null;
        foreach (var line in File.ReadLines(logPath))
        {
            var i = line.IndexOf("Bearer ", StringComparison.Ordinal);
            if (i >= 0)
            {
                cur = line[(i + 7)..].Trim();
                if (!byJwt.ContainsKey(cur))
                {
                    var parts = cur.Split('.');
                    if (parts.Length >= 2)
                    {
                        try
                        {
                            var pl = JsonDocument.Parse(Encoding.UTF8.GetString(B64Url(parts[1])));
                            var uid = pl.RootElement.TryGetProperty("user_id", out var u) ? u.GetString() : "?";
                            var exp = pl.RootElement.TryGetProperty("exp", out var x) ? x.GetInt64() : 0;
                            byJwt[cur] = (uid, exp, null);
                        }
                        catch { }
                    }
                }
            }
            if (cur == null || !line.Contains("\"ticket\":\"")) continue;
            var m = System.Text.RegularExpressions.Regex.Match(line, "\"ticket\":\"([A-Za-z0-9_\\-]+)\"");
            if (!m.Success) continue;
            try
            {
                var nm = TicketName(B64Url(m.Groups[1].Value), byJwt.TryGetValue(cur, out var r0) ? r0.uid : null);
                if (nm != null && byJwt.TryGetValue(cur, out var rec)) byJwt[cur] = (rec.uid, rec.exp, nm);
            }
            catch { }
        }

        var now = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
        var list = new List<Account>();
        foreach (var kv in byJwt)
        {
            var (uid, exp, name) = kv.Value;
            if (exp != 0 && exp <= now) continue;                       // stale token: not shown
            var label = name ?? (uid.Length > 12 ? uid[..12] + "\u2026" : uid);
            list.Add(new Account(label, uid, name ?? "", kv.Key));
        }
        return list.DistinctBy(a => a.UserId).Reverse().Take(20).ToList();
#endif
    }

    public static string ExtractToken() => Accounts().FirstOrDefault()?.Token;

    // ---------------------------------------------------------------- realms
    private static string? _realmsJson;
    private static DateTime _realmsAt;

    /// <summary>
    /// POST /api/game/realms with the account's bearer token and return the backend's JSON
    /// VERBATIM (`{"version":1,"realms":[{id,name,region,host,port,access,channels},...]}`).
    /// This is the payload the launcher pushes to the game for the realm browser - the game
    /// asks for it on the sign-in pipe (type=3, observed id=168 in a real session) and shows
    /// "No realms available" / "Update the launcher to see realms" without it. Routing mirrors
    /// MintTicketAsync: through the local forge when UseForge (which forwards to the real
    /// backend and appends the EMU realm), direct to wollay.com otherwise.
    /// Cached ~20 s: the launcher polls this about once a minute.
    /// </summary>
    public static async Task<string> RealmsJsonAsync(string? token, Action<string>? apiLog = null)
    {
        if (_realmsJson is not null && (DateTime.UtcNow - _realmsAt).TotalSeconds < 20)
            return _realmsJson;
        token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
        var http = SharedHttp;
        using var req = new HttpRequestMessage(HttpMethod.Post, $"https://{ApiHost}/api/game/realms");
        req.Headers.TryAddWithoutValidation("Accept", "*/*");
        req.Headers.TryAddWithoutValidation("User-Agent", "wollay-launcher/0.4.8");
        if (!string.IsNullOrWhiteSpace(token)) req.Headers.TryAddWithoutValidation("Authorization", "Bearer " + token);
        req.Content = new StringContent("{}", Encoding.UTF8, "application/json");
        apiLog?.Invoke($"api: POST /api/game/realms via {(UseForge ? "forge 127.0.0.2" : $"direct {ApiHost}")}");
        var resp = await http.SendAsync(req);
        var txt = await resp.Content.ReadAsStringAsync();
        apiLog?.Invoke($"api: realms -> {(int)resp.StatusCode} {txt.Length}B {OneLine(txt)}");
        if (string.IsNullOrWhiteSpace(txt) || !txt.TrimStart().StartsWith("{"))
            throw new InvalidOperationException($"realms endpoint returned {txt?.Length ?? 0}B non-JSON");
        _realmsJson = txt;
        _realmsAt = DateTime.UtcNow;
        return txt;
    }

    // ------------------------------------------------------------------- mint
    public static async Task<(string b64, byte[] bytes)> MintTicketAsync(
        string url, string token, string realm, string challengeHex, Action<string>? apiLog = null)
    {
        url = string.IsNullOrWhiteSpace(url) ? DefaultUrl : url;
        token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
        // Do NOT require a bearer token. In the forge's emu_only mode /api/game/join is SYNTHESIZED
        // locally, which is the whole point of the offline "Local (emulator)" preset: no launcher,
        // no production contact, no credentials. With a token we send it (real-backend behaviour);
        // without one the forge still answers, and a real backend would simply 401.
        var haveToken = !string.IsNullOrWhiteSpace(token);
        // Forge (mitm/emu) vs true-direct: shared pooled client (never dispose).
        var http = SharedHttp;
        var req = new HttpRequestMessage(HttpMethod.Post, url);
        req.Headers.TryAddWithoutValidation("Accept", "*/*");
        req.Headers.TryAddWithoutValidation("User-Agent", "wollay-launcher/0.4.8");
        if (haveToken) req.Headers.TryAddWithoutValidation("Authorization", "Bearer " + token);
        req.Content = new StringContent(
            $"{{\"challenge\":\"{challengeHex}\",\"protocol\":3,\"realm\":\"{realm}\"}}",
            Encoding.UTF8, "application/json");
        apiLog?.Invoke($"api: POST {url} realm={realm} chall={challengeHex[..16]}... via {(UseForge ? "forge 127.0.0.2" : $"direct {ApiHost}")}");
        var resp = await http.SendAsync(req);
        var txt = await resp.Content.ReadAsStringAsync();
        apiLog?.Invoke($"api: join -> {(int)resp.StatusCode} {txt.Length}B {OneLine(txt)}");
        if (!resp.IsSuccessStatusCode)
            throw new Exception($"HTTP {(int)resp.StatusCode}: {OneLine(txt)}");
        using var doc = JsonDocument.Parse(txt);
        var b64 = doc.RootElement.GetProperty("ticket").GetString();
        return (b64, B64Url(b64));
    }

    // ------------------------------------------------- synthetic join ticket
    /// <summary>
    /// Generate a complete 314B OWJ1 join ticket IN-PROCESS, emulating the
    /// backend's issuance logic (byte-for-byte the same layout as the forge's
    /// synth path in WollayEmu/Program.cs). Zero stored real data, zero
    /// network: this is what makes the CUSTOM legs (local replay legs +
    /// the wollay.win hosted emu) fully independent of wollay.com - pipe
    /// identity, realms doc AND tickets all come from us.
    /// Layout (reverse-engineered 2026-10-13..23 by diffing real tickets
    /// against their join challenges): 314B total;
    ///   [0:4]    "OWJ1" magic; [4:8] 00 00 00 03 (constant version/flags)
    ///   [8:16]   BE u64 issued; [16:24] BE u64 expiry (+90s window - the
    ///            backend shape must hold, longer windows tripped validation)
    ///   [24:56]  realm (32B zero-padded ASCII)
    ///   [56:88]  challenge J verbatim (32B)
    ///   [88:104] 16B per-session id (varies in every real ticket,
    ///            account-neutral - pure session randomness)
    ///   [104]    uid length byte; [105:135] uid (30B zero-padded ASCII)
    ///   [135:233] 98B zero padding in every observed real ticket
    ///   [233]    name length byte; [234:250] name (16B zero-padded ASCII)
    ///   [250:314] 64B signature (the client does not verify it)
    /// The identity is the forged "test" account (LoginService.HostedUid),
    /// in lockstep with the panel's pipe identity override - the game
    /// memcmp-gates the pipe identity against the ticket (err 232
    /// otherwise). The 0.1.8 entry manifest is ticket-independent, so
    /// fully synthetic tickets are ladder-neutral.
    /// </summary>
    public static byte[] GenerateTicket(string realm, string challengeHex, string uid, string name)
    {
        var t = new byte[314];
        // magic + version/flags
        Encoding.ASCII.GetBytes("OWJ1").CopyTo(t, 0);
        t[7] = 3;
        // Fresh +90s window per mint (backend shape; see the field map above).
        var nowS = (ulong)DateTimeOffset.UtcNow.ToUnixTimeSeconds();
        var expS = nowS + 90ul;
        var nbS = BitConverter.GetBytes(nowS);
        var xbS = BitConverter.GetBytes(expS);
        if (BitConverter.IsLittleEndian) { System.Array.Reverse(nbS); System.Array.Reverse(xbS); }
        System.Buffer.BlockCopy(nbS, 0, t, 8, 8);
        System.Buffer.BlockCopy(xbS, 0, t, 16, 8);
        // challenge J verbatim [56:88] - echo whatever was piped/seeded.
        try
        {
            if (challengeHex.Length == 64)
                System.Array.Copy(Convert.FromHexString(challengeHex), 0, t, 56, 32);
        }
        catch { }
        // 16B per-session id [88:104].
        System.Array.Copy(System.Security.Cryptography.RandomNumberGenerator.GetBytes(16), 0, t, 88, 16);
        // realm field [24:56] (32B, zero-padded ASCII).
        var rb = Encoding.ASCII.GetBytes(realm ?? "");
        System.Array.Copy(rb, 0, t, 24, Math.Min(rb.Length, 32));
        // identity [104:135] + [233:250].
        var ub = Encoding.ASCII.GetBytes(uid ?? "");
        t[104] = (byte)ub.Length;
        System.Array.Copy(ub, 0, t, 105, ub.Length);
        var nmb = Encoding.ASCII.GetBytes(name ?? "");
        t[233] = (byte)nmb.Length;
        System.Array.Copy(nmb, 0, t, 234, nmb.Length);
        // 64B signature [250:314]: the client does not verify it.
        System.Array.Copy(System.Security.Cryptography.RandomNumberGenerator.GetBytes(64), 0, t, 250, 64);
        return t;
    }

#if CWOE_DEMO
    // Only the owned origin is available to this distribution. Leave DNS,
    // certificate chain and hostname verification to the system HTTP stack.
    private sealed class HostedOriginHandler : DelegatingHandler
    {
        public HostedOriginHandler() : base(new SocketsHttpHandler { AllowAutoRedirect = false, UseCookies = false,
            ConnectTimeout = TimeSpan.FromSeconds(10), PooledConnectionLifetime = TimeSpan.FromMinutes(5) }) { }

        protected override Task<HttpResponseMessage> SendAsync(HttpRequestMessage request, CancellationToken ct)
        {
            var uri = request.RequestUri;
            if (Environment.GetEnvironmentVariable("CWOE_HTTP_QA") == "1") throw new HttpRequestException("HTTP QA is offline.");
            if (uri is not { IsAbsoluteUri: true, Scheme: "https", Port: 443 } || uri.UserInfo.Length != 0 ||
                !uri.IdnHost.Equals("wollay.win", StringComparison.OrdinalIgnoreCase))
                throw new HttpRequestException("This client only connects to the hosted emulator origin.");
            return base.SendAsync(request, ct);
        }
    }

    public static HttpClient SharedHttp { get; } = new(new HostedOriginHandler()) { Timeout = TimeSpan.FromSeconds(25) };
#else
    private static SocketsHttpHandler CreateForgeHandler()
    {
        return new SocketsHttpHandler
        {
            ConnectTimeout = TimeSpan.FromSeconds(10),
            PooledConnectionLifetime = TimeSpan.FromMinutes(5),
            SslOptions = new System.Net.Security.SslClientAuthenticationOptions
            {
                RemoteCertificateValidationCallback = (_, _, _, _) => true,
            },
        };
    }

    private static SocketsHttpHandler ApiHandler()
    {
        // Kept for callers that need a throwaway handler; prefer SharedHttp.
        var handler = new SocketsHttpHandler
        {
            ConnectTimeout = TimeSpan.FromSeconds(10),
            SslOptions = new System.Net.Security.SslClientAuthenticationOptions
            {
                RemoteCertificateValidationCallback = (_, _, _, _) => true,
            },
        };
        if (UseForge)
        {
            handler.ConnectCallback = async (ctx, ct) =>
            {
                var sock = new Socket(AddressFamily.InterNetwork, SocketType.Stream, ProtocolType.Tcp);
                await sock.ConnectAsync(new IPEndPoint(IPAddress.Parse("127.0.0.2"), 443), ct);
                return new NetworkStream(sock, ownsSocket: true);
            };
        }
        else
        {
            // True-direct: bypass hosts-file/DNS hijacks by dialing Cloudflare edge IPs
            // with SNI/Host kept as wollay.com (TLS + CDN require it).
            handler.ConnectCallback = async (ctx, ct) =>
            {
                foreach (var ip in new[] { "172.67.134.127", "104.21.25.193" })
                {
                    try
                    {
                        var sock = new Socket(AddressFamily.InterNetwork, SocketType.Stream, ProtocolType.Tcp);
                        await sock.ConnectAsync(new IPEndPoint(IPAddress.Parse(ip), ctx.DnsEndPoint.Port), ct);
                        return new NetworkStream(sock, ownsSocket: true);
                    }
                    catch { }
                }
                throw new Exception($"no reachable upstream for {ctx.DnsEndPoint.Host}");
            };
        }
        return handler;
    }

    // Shared handlers + clients (connection/TLS pooling). Minting a ticket with a
    // fresh HttpClient per call costs a full TCP+TLS handshake every time (~1-2s cold;
    // observed 7.6s first-mint after restart) and the game gives up waiting after ~5s
    // ("server not responding"). Shared clients keep warm TLS sessions: mint <1s.
    private static readonly SocketsHttpHandler ForgeHandlerShared = new()
    {
        ConnectTimeout = TimeSpan.FromSeconds(10),
        PooledConnectionLifetime = TimeSpan.FromMinutes(5),
        MaxConnectionsPerServer = 32,
        SslOptions = new System.Net.Security.SslClientAuthenticationOptions
        {
            RemoteCertificateValidationCallback = (_, _, _, _) => true,
        },
        ConnectCallback = async (ctx, ct) =>
        {
            var sock = new Socket(AddressFamily.InterNetwork, SocketType.Stream, ProtocolType.Tcp);
            await sock.ConnectAsync(new IPEndPoint(IPAddress.Parse("127.0.0.2"), 443), ct);
            return new NetworkStream(sock, ownsSocket: true);
        },
    };
    private static readonly SocketsHttpHandler DirectHandlerShared = new()
    {
        ConnectTimeout = TimeSpan.FromSeconds(10),
        PooledConnectionLifetime = TimeSpan.FromMinutes(5),
        MaxConnectionsPerServer = 32,
        // HOSTED build: the box's forge serves its own cert - accept it. Otherwise
        // standard validation (wollay.com's edge has a real cert).
        SslOptions = new System.Net.Security.SslClientAuthenticationOptions
        {
            RemoteCertificateValidationCallback = (_, _, _, errors) =>
                HostedBuild || errors == System.Net.Security.SslPolicyErrors.None,
        },
        ConnectCallback = async (ctx, ct) =>
        {
            // HOSTED build: wollay.win resolves publicly to the box (grey-cloud
            // A record) - dial it normally, never pin wollay.com's edge.
            if (HostedBuild)
            {
                var ips = await Dns.GetHostAddressesAsync(ctx.DnsEndPoint.Host, ct);
                foreach (var ip in ips)
                {
                    try
                    {
                        var hs = new Socket(AddressFamily.InterNetwork, SocketType.Stream, ProtocolType.Tcp);
                        await hs.ConnectAsync(new IPEndPoint(ip, ctx.DnsEndPoint.Port), ct);
                        return new NetworkStream(hs, ownsSocket: true);
                    }
                    catch { }
                }
                throw new Exception($"hosted: no reachable address for {ctx.DnsEndPoint.Host}");
            }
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
    };
    private static readonly HttpClient ForgeHttpShared = new(ForgeHandlerShared) { Timeout = TimeSpan.FromSeconds(25) };
    private static readonly HttpClient DirectHttpShared = new(DirectHandlerShared) { Timeout = TimeSpan.FromSeconds(25) };

    /// <summary>Shared pooled client for the current mode. Never dispose.</summary>
    public static HttpClient SharedHttp => UseForge ? ForgeHttpShared : DirectHttpShared;
#endif

    /// <summary>Pre-warm TLS + fill the realms cache so the first per-challenge
    /// mint (which the game times out after ~5s) never pays a cold handshake.</summary>
    public static async Task WarmupAsync(string? token, Action<string>? apiLog = null)
    {
        try { await RealmsJsonAsync(token, apiLog); } catch (Exception ex) { apiLog?.Invoke("api: warmup: " + ex.Message); }
    }

    private static void ApiHeaders(HttpRequestMessage req, string? token)
    {
        req.Headers.TryAddWithoutValidation("Accept", "*/*");
        req.Headers.TryAddWithoutValidation("User-Agent", "wollay-launcher/0.4.8");
        if (!string.IsNullOrWhiteSpace(token)) req.Headers.TryAddWithoutValidation("Authorization", "Bearer " + token);
    }

    public static async Task<string> SocialListAsync(string category, string? token, Action<string>? apiLog = null)
    {
        token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
        var http = SharedHttp;
        using var req = new HttpRequestMessage(HttpMethod.Post, $"https://{ApiHost}/api/social/v1/list");
        ApiHeaders(req, token);
        req.Content = new StringContent($"{{\"category\":\"{category}\",\"cursor\":null}}", Encoding.UTF8, "application/json");
        apiLog?.Invoke($"api: POST /api/social/v1/list {category} via {(UseForge ? "forge" : "direct")}");
        var resp = await http.SendAsync(req);
        var txt = await resp.Content.ReadAsStringAsync();
        apiLog?.Invoke($"api: list {category} -> {(int)resp.StatusCode} {txt.Length}B {OneLine(txt)}");
        if (!resp.IsSuccessStatusCode) throw new Exception($"list {category} HTTP {(int)resp.StatusCode}");
        return txt;
    }

    /// <summary>Wollay username (the @handle shown in-game) for a Firebase id token,
    /// via the same /api/account/profile status call the login page uses.
    /// Returns null when unavailable (caller falls back to the token's name claim).</summary>
    public static async Task<string?> AccountUsernameAsync(string? token, Action<string>? apiLog = null)
    {
        try
        {
            token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
            if (string.IsNullOrWhiteSpace(token)) return null;
            var http = SharedHttp;
            using var req = new HttpRequestMessage(HttpMethod.Post, $"https://{ApiHost}/api/account/profile");
            ApiHeaders(req, token);
            req.Content = new StringContent("{\"action\":\"status\"}", Encoding.UTF8, "application/json");
            var resp = await http.SendAsync(req);
            var txt = await resp.Content.ReadAsStringAsync();
            if (!resp.IsSuccessStatusCode) return null;
            using var doc = JsonDocument.Parse(txt);
            if (doc.RootElement.TryGetProperty("profile", out var p) &&
                p.TryGetProperty("username", out var u))
                return u.GetString();
            if (doc.RootElement.TryGetProperty("username", out var u2))
                return u2.GetString();
        }
        catch { }
        return null;
    }

    public static async Task<string> SocialPresenceAsync(string[] uids, string? token, Action<string>? apiLog = null)    {
        token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
        var http = SharedHttp;
        using var req = new HttpRequestMessage(HttpMethod.Post, $"https://{ApiHost}/api/social/v1/presence");
        ApiHeaders(req, token);
        req.Content = new StringContent(JsonSerializer.Serialize(new { targets = uids }), Encoding.UTF8, "application/json");
        apiLog?.Invoke($"api: POST /api/social/v1/presence [{uids.Length} targets] via {(UseForge ? "forge" : "direct")}");
        var resp = await http.SendAsync(req);
        var txt = await resp.Content.ReadAsStringAsync();
        apiLog?.Invoke($"api: presence -> {(int)resp.StatusCode} {txt.Length}B {OneLine(txt)}");
        if (!resp.IsSuccessStatusCode) throw new Exception($"presence HTTP {(int)resp.StatusCode}");
        return txt;
    }

    /// <summary>Resolve a handle to a uid (404 + NOT_FOUND when unknown).</summary>
    public static async Task<string> SocialResolveAsync(string handle, string? token, Action<string>? apiLog = null)
    {
        token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
        var http = SharedHttp;
        using var req = new HttpRequestMessage(HttpMethod.Post, $"https://{ApiHost}/api/social/v1/resolve");
        ApiHeaders(req, token);
        req.Content = new StringContent(JsonSerializer.Serialize(new { handle }), Encoding.UTF8, "application/json");
        apiLog?.Invoke($"api: POST /api/social/v1/resolve {handle} via {(UseForge ? "forge" : "direct")}");
        var resp = await http.SendAsync(req);
        var txt = await resp.Content.ReadAsStringAsync();
        apiLog?.Invoke($"api: resolve -> {(int)resp.StatusCode} {txt.Length}B {OneLine(txt)}");
        if (!resp.IsSuccessStatusCode) throw new Exception($"resolve HTTP {(int)resp.StatusCode}");
        return txt;
    }

    /// <summary>Friendship mutation: accept/decline (incoming), cancel (outgoing),
    /// remove (friend), block/unblock. Body {"requestId","revision","target"} -
    /// captured live from the official game 2026-10-17: requestId is a fresh
    /// client uuid4 per action (idempotency; "repeated" in responses), revision
    /// is the entry's revision (0 when creating).</summary>
    public static async Task<string> SocialActAsync(string action, string targetUid, uint revision, string? token, Action<string>? apiLog = null)
    {
        token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
        var http = SharedHttp;
        using var req = new HttpRequestMessage(HttpMethod.Post, $"https://{ApiHost}/api/social/v1/" + action);
        ApiHeaders(req, token);
        req.Content = new StringContent(JsonSerializer.Serialize(new { requestId = Guid.NewGuid().ToString("d"), revision, target = targetUid }), Encoding.UTF8, "application/json");
        apiLog?.Invoke($"api: POST /api/social/v1/{action} {targetUid} rev={revision} via {(UseForge ? "forge" : "direct")}");
        var resp = await http.SendAsync(req);
        var txt = await resp.Content.ReadAsStringAsync();
        apiLog?.Invoke($"api: {action} -> {(int)resp.StatusCode} {txt.Length}B {OneLine(txt)}");
        if (!resp.IsSuccessStatusCode) throw new Exception($"{action} HTTP {(int)resp.StatusCode}: {OneLine(txt)}");
        return txt;
    }

    /// <summary>Send a friend request to a uid. Same mutation shape (fresh
    /// requestId, revision 0 for a new entry).</summary>
    public static async Task<string> SocialRequestAsync(string targetUid, string? token, Action<string>? apiLog = null)
    {
        token = string.IsNullOrWhiteSpace(token) ? ExtractToken() : token;
        var http = SharedHttp;
        using var req = new HttpRequestMessage(HttpMethod.Post, $"https://{ApiHost}/api/social/v1/request");
        ApiHeaders(req, token);
        req.Content = new StringContent(JsonSerializer.Serialize(new { requestId = Guid.NewGuid().ToString("d"), revision = 0u, target = targetUid }), Encoding.UTF8, "application/json");
        apiLog?.Invoke($"api: POST /api/social/v1/request {targetUid} via {(UseForge ? "forge" : "direct")}");
        var resp = await http.SendAsync(req);
        var txt = await resp.Content.ReadAsStringAsync();
        apiLog?.Invoke($"api: request -> {(int)resp.StatusCode} {txt.Length}B {OneLine(txt)}");
        if (!resp.IsSuccessStatusCode) throw new Exception($"request HTTP {(int)resp.StatusCode}");
        return txt;
    }

    // -------------------------------------------------------------------- run
    public static async Task RunAsync(Options o, Action<string> log, CancellationToken ct)
    {
        var host = o.Server.Split(':')[0];
        var port = int.Parse(o.Server.Split(':')[1]);
        var ep = new IPEndPoint(IPAddress.Parse(host), port);

        using var udp = new UdpClient();
        udp.Client.ReceiveTimeout = 1200;
        StreamWriter file = null;
        if (!string.IsNullOrWhiteSpace(o.OutPath))
            file = new StreamWriter(o.OutPath, append: true) { AutoFlush = true };

        void Rec(string ev, byte[] data) => log($"{ev,-9} {data.Length,5}B  {Mask(Hex(data[..Math.Min(28, data.Length)]), o.Redact)}");
        void RecFile(string ev, byte[] data) =>
            file?.WriteLine($"{DateTime.Now:HH:mm:ss.fff} {{\"ev\": \"{ev}\", \"data\": \"{Hex(data)}\"}}");
        byte[] Recv()
        {
            try { IPEndPoint _ = null; return udp.Receive(ref _); } catch (SocketException) { return null; }
        }

        try
        {
            log($"== handshake {ep}  realm={o.Realm} ==");

            // f001: [F0 01] prefix16 00000000 ver zeros  => 58 B
            var f001 = new byte[58];
            f001[0] = 0xF0; f001[1] = 0x01;
            if (!string.IsNullOrWhiteSpace(o.PrefixHex))
                Array.Copy(Convert.FromHexString(o.PrefixHex), 0, f001, 2, 16);
            else Random.Shared.NextBytes(f001.AsSpan(2, 16));
            f001[22] = o.Ver;
            udp.Send(f001, f001.Length, ep);
            Rec("-> f001", f001); RecFile("sendto", f001);

            var f002 = Recv();
            if (f002 == null) { log("!! no reply to f001 (timeout)"); return; }
            Rec("<- resp", f002); RecFile("recvfrom", f002);
            if (f002[0] != 0xF0 || f002.Length < 58)
            {
                // Dump every byte: the opcode alone does not say WHY (f005 carries a reason byte).
                log($"!! server replied f0{f002[1]:X2} ({f002.Length}B) instead of f002 - handshake gated/rejected");
                log($"   raw = {Hex(f002)}");
                if (f002[1] == 0x05 && f002.Length > 2)
                {
                    // Layout: F0 05 | 16-byte session id echo | reason byte (last byte of the packet).
                    var reason = f002[^1];
                    var why = reason switch
                    {
                        2 => "2 = realm full",
                        3 => "3 = already connected",
                        4 => "4 = version mismatch",
                        5 => "5 = realm shutting down",
                        _ => $"{reason} = unknown",
                    };
                    log($"   f005 reason byte = 0x{reason:X2}  ({why})");
                }
                return;
            }

            var challenge24 = f002[22..46];
            var tail12 = f002[46..58];
            log($"   challenge24 = {Mask(Hex(challenge24), o.Redact)}");
            log($"   tail12      = {Hex(tail12)}{(o.Redact ? "   (per-handshake server randomness, NOT constant: 31/31 distinct live)" : "")}");

            byte[] ticket;
            if (!string.IsNullOrWhiteSpace(o.TicketPath) && File.Exists(o.TicketPath))
            {
                ticket = B64Url(File.ReadAllText(o.TicketPath).Trim());
                log($"   ticket from {o.TicketPath}: {ticket.Length} bytes");
            }
            else
            {
                var challengeHex = Hex(challenge24[4..24].Concat(tail12).ToArray()).ToLowerInvariant();
                log($"   POST {o.Url}  challenge={Mask(challengeHex, o.Redact)}");
                var (b64, bytes) = await MintTicketAsync(o.Url, o.Token, o.Realm, challengeHex);
                ticket = bytes;
                try { File.WriteAllText("ticket.b64", b64); } catch { }
                log($"   ticket minted: {bytes.Length} bytes, magic {Encoding.ASCII.GetString(bytes, 0, 4)}");
            }

            // f003: [F0 03] echo16 00000000 challenge24 tail12 ticket
            var f003 = new byte[2 + 16 + 4 + 24 + 12 + ticket.Length];
            f003[0] = 0xF0; f003[1] = 0x03;
            Array.Copy(f001, 2, f003, 2, 16);
            Array.Copy(challenge24, 0, f003, 22, 24);
            Array.Copy(tail12, 0, f003, 46, 12);
            Array.Copy(ticket, 0, f003, 58, ticket.Length);
            udp.Send(f003, f003.Length, ep);
            Rec("-> f003", f003); RecFile("sendto", f003);

            var f004 = Recv();
            Rec("<- f004", f004 ?? Array.Empty<byte>());
            if (f004 != null) RecFile("recvfrom", f004);

            log($"== tick loop: {o.Ticks} ticks ==");
            var cid = new byte[4];
            Random.Shared.NextBytes(cid);
            var msgCount = new Dictionary<ushort, int>();
            for (var t = 1; t <= o.Ticks; t++)
            {
                if (ct.IsCancellationRequested) { log("-- stopped by user --"); break; }
                var p = new byte[60];
                p[0] = 0x03;
                BitConverter.TryWriteBytes(p.AsSpan(4, 4), (uint)t);
                p[11] = 0x01;
                BitConverter.TryWriteBytes(p.AsSpan(12, 4), 60u);
                Array.Copy(cid, 0, p, 16, 4);
                BitConverter.TryWriteBytes(p.AsSpan(32, 4), 24u);
                udp.Send(p, p.Length, ep);
                RecFile("sendto", p);
                if (t <= 3 || t % 100 == 0) Rec("-> 03", p);

                for (var got = Recv(); got != null; got = Recv())
                {
                    RecFile("recvfrom", got);
                    if (t <= 3 || t % 100 == 0) Rec("<- 03", got);
                    if (got.Length >= 40 && got[0] == 0x03)
                    {
                        var msgLen = BitConverter.ToUInt16(got, 12);
                        var end = Math.Min(got.Length, 16 + msgLen);
                        for (int q = 36; q + 4 <= end;)
                        {
                            ushort tag = BitConverter.ToUInt16(got, q), cnt = BitConverter.ToUInt16(got, q + 2);
                            int need = 4 + cnt * 4;
                            if (cnt > 64 || q + need > end) break;
                            msgCount[tag] = msgCount.GetValueOrDefault(tag) + 1;
                            q += need;
                        }
                    }
                }
                await Task.Delay(33, ct).ContinueWith(_ => { });
            }

            log("-- top record tags seen from server --");
            foreach (var kv in msgCount.OrderByDescending(k => k.Value).Take(12))
                log($"   0x{kv.Key:x4}  x{kv.Value}");
            log($"== done. recording: {o.OutPath} ==");
        }
        finally { file?.Dispose(); }
    }

    // ----------------------------------------------------------------- decode
    public static int Decode(string path, int maxMsgs, Action<string> log)
    {
        if (!File.Exists(path)) { log("no such file: " + path); return 1; }
        var n = 0;
        foreach (var line in File.ReadLines(path))
        {
            var i = line.IndexOf('{');
            if (i < 0) continue;
            JsonDocument doc;
            try { doc = JsonDocument.Parse(line[i..]); } catch { continue; }
            if (!doc.RootElement.TryGetProperty("data", out var dEl)) continue;
            var hex = dEl.GetString();
            if (string.IsNullOrEmpty(hex)) continue;
            byte[] d;
            try { d = Convert.FromHexString(hex); } catch { continue; }
            if (d.Length < 4) continue;
            var ev = doc.RootElement.TryGetProperty("ev", out var e) ? e.GetString() : "?";
            var ts = line.Length >= 12 ? line[..12] : "";
            if (d[0] == 0xF0)
            {
                log($"{ts} {ev,-9} f0{d[1]:X2} {d.Length}B");
                if (++n >= maxMsgs) break;
                continue;
            }
            if (d[0] != 0x03 || d.Length < 40) continue;
            var tick = BitConverter.ToUInt32(d, 4);
            var msglen = BitConverter.ToUInt16(d, 12);
            var end = Math.Min(d.Length, 16 + msglen);
            var tags = new List<string>();
            for (int p = 36; p + 4 <= end && tags.Count < 12;)
            {
                ushort tag = BitConverter.ToUInt16(d, p), cnt = BitConverter.ToUInt16(d, p + 2);
                int need = 4 + cnt * 4;
                if (cnt > 64 || p + need > end) { tags.Add("DESYNC"); break; }
                tags.Add($"0x{tag:x4}");
                p += need;
            }
            log($"{ts} {ev,-9} tick={tick,-6} pkt={d.Length,-5} msg={msglen,-5} {string.Join(' ', tags)}");
            if (++n >= maxMsgs) break;
        }
        return 0;
    }

    // ---------------------------------------------------------------- helpers
    public static byte[] B64Url(string s)
    {
        s = s.Replace('-', '+').Replace('_', '/');
        s += new string('=', (4 - s.Length % 4) % 4);
        return Convert.FromBase64String(s);
    }

    public static string Hex(byte[] b) => Convert.ToHexString(b);

    public static string RandomChallengeHex()
    {
        var b = new byte[32];
        Random.Shared.NextBytes(b.AsSpan(0, 20));
        Array.Copy(Convert.FromHexString(Tail12Hex), 0, b, 20, 12);
        return Hex(b).ToLowerInvariant();
    }
}
