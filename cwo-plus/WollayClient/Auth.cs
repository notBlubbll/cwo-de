using System.Diagnostics;
using System.Net;
using System.Net.Http;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;

namespace WollayClient;

/// <summary>
/// Real sign-in for the client, mirroring what the launcher does. Constants extracted from
/// wollay-launcher.exe:
///   /api/launcher/exchange                                   (authorization code -> Firebase custom token)
///   https://identitytoolkit.googleapis.com/v1/accounts:signInWithCustomToken?key=API_KEY
///   https://securetoken.googleapis.com/v1/token?key=API_KEY  (refresh_token -> fresh id_token)
/// The launcher's own flow is OAuth PKCE with a loopback redirect (http://127.0.0.1:PORT/launcher/callback),
/// so we reproduce exactly that. One browser sign-in is enough: afterwards we mint id tokens from the
/// stored refresh token with no further prompts.
/// </summary>
public static class Auth
{
    public const string ApiKey = "AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys";
    public const string ProjectId = "cube-world-online";
    public const string ExchangeUrl = "https://wollay.com/api/launcher/exchange";
    public const string LoginUrl = "https://wollay.com/launcher-login";

    private static readonly string SessionFile =
        Path.Combine(AppContext.BaseDirectory, "session.json");

    public sealed record Session(string IdToken, string RefreshToken, string Uid, long ExpiresAt)
    {
        public bool Fresh => ExpiresAt - DateTimeOffset.UtcNow.ToUnixTimeSeconds() > 120;
    }

    // ------------------------------------------------------------------ sign in
    /// <summary>Browser OAuth sign-in. The backend only honors flows started via
    /// POST /api/launcher/authorize (codeChallenge + redirectUri, authenticated
    /// with the current session) - without it the login page answers "This sign-in
    /// has expired or was not started by the launcher". So authorize FIRST with the
    /// caller's live session token, then open the browser with the same challenge.
    /// Shape captured live from the official launcher (forge, 2026-10-17).</summary>
    public static async Task<Session> SignInAsync(Action<string> log, string? authorizerJwt = null,
                                                  CancellationToken ct = default)
    {
        var verifier = B64Url(RandomNumberGenerator.GetBytes(32));
        var challenge = B64Url(SHA256.HashData(Encoding.ASCII.GetBytes(verifier)));
        var port = FreePort();
        var redirect = $"http://127.0.0.1:{port}/launcher/callback";

        using var http = new HttpClient { Timeout = TimeSpan.FromSeconds(30) };
        // The backend gates these calls on Origin (403 "Invalid request origin"
        // otherwise): the official calls come from the login page JS, so we send
        // the same origin/referer on authorize AND exchange.
        http.DefaultRequestHeaders.TryAddWithoutValidation("Origin", "https://wollay.com");
        http.DefaultRequestHeaders.TryAddWithoutValidation("Referer", "https://wollay.com/launcher-login");
        if (!string.IsNullOrWhiteSpace(authorizerJwt))
        {
            try
            {
                var areq = new HttpRequestMessage(HttpMethod.Post, "https://wollay.com/api/launcher/authorize");
                areq.Headers.TryAddWithoutValidation("Authorization", "Bearer " + authorizerJwt);
                areq.Content = new StringContent(
                    $"{{\"codeChallenge\":\"{challenge}\",\"redirectUri\":\"{redirect}\"}}",
                    Encoding.UTF8, "application/json");
                var aresp = await http.SendAsync(areq, ct);
                var atxt = await aresp.Content.ReadAsStringAsync(ct);
                log($"authorize -> HTTP {(int)aresp.StatusCode} {atxt[..Math.Min(160, atxt.Length)]}");
                if (!aresp.IsSuccessStatusCode)
                    log("authorize failed: sign-in as the current account is stale - Sign in first, then + account");
            }
            catch (Exception e) { log("authorize error: " + e.Message); }
        }
        else log("no session to authorize with: the backend will likely refuse (not started by the launcher)");

        using var listener = new HttpListener();
        listener.Prefixes.Add($"http://127.0.0.1:{port}/");
        listener.Start();

        // state MUST be 43 chars (32 bytes base64url): the page validates
        // /^[A-Za-z0-9_-]{43}$/ and drops the flow otherwise ("not started...").
        var url = $"{LoginUrl}#redirect_uri={Uri.EscapeDataString(redirect)}" +
                  $"&code_challenge={challenge}&state={B64Url(RandomNumberGenerator.GetBytes(32))}";
        log("opening browser for sign-in:");
        log("  " + url);
        try { Process.Start(new ProcessStartInfo(url) { UseShellExecute = true }); }
        catch (Exception e) { log("could not open browser: " + e.Message); }

        log($"waiting for the callback on {redirect} (complete the NEWEST login tab within 10 min) ...");
        System.Threading.CancellationTokenSource cts10 = new();
        cts10.CancelAfter(TimeSpan.FromMinutes(10));
        HttpListenerContext ctx;
        try { ctx = await listener.GetContextAsync().WaitAsync(TimeSpan.FromMinutes(10), cts10.Token); }
        catch (TimeoutException)
        {
            log("callback timed out: click + account ONCE and complete the newest browser tab (old tabs are dead)");
            throw new Exception("browser callback timed out");
        }
        var code = ctx.Request.QueryString["code"];
        var qerr = ctx.Request.QueryString["error"];
        var html = Encoding.UTF8.GetBytes("<html><body style='font-family:sans-serif'>" +
                                          "<h3>WollayClient: signed in - you can close this tab.</h3></body></html>");
        ctx.Response.ContentType = "text/html";
        ctx.Response.OutputStream.Write(html, 0, html.Length);
        ctx.Response.Close();
        if (string.IsNullOrWhiteSpace(code))
            throw new Exception("no ?code in callback" + (qerr != null ? $", error={qerr}" : ""));
        log("authorization code received");

        // code + verifier -> Firebase custom token. Official shape first
        // (captured live: {"code","codeVerifier","redirectUri"}), then fallbacks.
        string custom = null;
        var bodies = new[]
        {
            $"{{\"code\":\"{code}\",\"codeVerifier\":\"{verifier}\",\"redirectUri\":\"{redirect}\"}}",
            $"{{\"code\":\"{code}\",\"code_verifier\":\"{verifier}\",\"redirect_uri\":\"{redirect}\"}}",
            $"{{\"code\":\"{code}\",\"verifier\":\"{verifier}\",\"redirect_uri\":\"{redirect}\"}}",
        };
        foreach (var body in bodies)
        {
            try
            {
                var r = await http.PostAsync(ExchangeUrl,
                    new StringContent(body, Encoding.UTF8, "application/json"), ct);
                var t = await r.Content.ReadAsStringAsync(ct);
                log($"exchange -> HTTP {(int)r.StatusCode} {t[..Math.Min(240, t.Length)]}");
                if (!r.IsSuccessStatusCode) continue;
                using var d = JsonDocument.Parse(t);
                foreach (var k in new[] { "token", "customToken", "custom_token", "firebaseToken" })
                    if (d.RootElement.TryGetProperty(k, out var v) && v.ValueKind == JsonValueKind.String)
                    { custom = v.GetString(); break; }
                if (custom != null) break;
            }
            catch (Exception e) { log("exchange error: " + e.Message); }
        }
        if (custom == null) throw new Exception("no custom token returned by /api/launcher/exchange");

        // custom token -> id + refresh tokens
        var sr = await http.PostAsync(
            $"https://identitytoolkit.googleapis.com/v1/accounts:signInWithCustomToken?key={ApiKey}",
            new StringContent($"{{\"token\":\"{custom}\",\"returnSecureToken\":true}}",
                              Encoding.UTF8, "application/json"), ct);
        var st = await sr.Content.ReadAsStringAsync(ct);
        if (!sr.IsSuccessStatusCode) throw new Exception($"signInWithCustomToken HTTP {(int)sr.StatusCode}: {st[..Math.Min(200, st.Length)]}");
        using var sd = JsonDocument.Parse(st);
        // NOTE: this backend's VerifyCustomToken response has NO localId
        // (keys: kind/idToken/refreshToken/expiresIn/isNewUser) - take the uid
        // from the id token's own claims instead.
        var idTok = sd.RootElement.GetProperty("idToken").GetString();
        string? uid = null;
        if (sd.RootElement.TryGetProperty("localId", out var lid))
            uid = lid.GetString();
        uid ??= JwtClaim(idTok, "user_id") ?? JwtClaim(idTok, "sub");
        if (string.IsNullOrWhiteSpace(uid)) throw new Exception("no uid in token response");
        var ses = new Session(
            idTok,
            sd.RootElement.GetProperty("refreshToken").GetString(),
            uid,
            DateTimeOffset.UtcNow.ToUnixTimeSeconds() + 3000);
        Save(ses, log);
        log($"signed in as uid {ses.Uid}");
        return ses;
    }

    // ------------------------------------------------------------------ refresh
    public static async Task<Session> RefreshAsync(string refreshToken, Action<string> log)
    {
        using var http = new HttpClient { Timeout = TimeSpan.FromSeconds(20) };
        var r = await http.PostAsync($"https://securetoken.googleapis.com/v1/token?key={ApiKey}",
            new FormUrlEncodedContent(new Dictionary<string, string>
            {
                ["grant_type"] = "refresh_token",
                ["refresh_token"] = refreshToken,
            }));
        var t = await r.Content.ReadAsStringAsync();
        if (!r.IsSuccessStatusCode)
            throw new Exception($"securetoken HTTP {(int)r.StatusCode}: {t[..Math.Min(200, t.Length)]}");
        using var d = JsonDocument.Parse(t);
        var ses = new Session(
            d.RootElement.GetProperty("id_token").GetString(),
            d.RootElement.GetProperty("refresh_token").GetString(),
            d.RootElement.GetProperty("user_id").GetString(),
            DateTimeOffset.UtcNow.ToUnixTimeSeconds() + 3000);
        Save(ses, log);
        log($"token refreshed (uid {ses.Uid})");
        return ses;
    }

    /// <summary>Stored session, refreshed if its id token is stale.</summary>
    public static async Task<Session> EnsureAsync(Action<string> log)
    {
        var s = Load();
        if (s == null) return null;
        if (s.Fresh) { log($"using stored session (uid {s.Uid})"); return s; }
        try { return await RefreshAsync(s.RefreshToken, log); }
        catch (Exception e) { log("refresh failed: " + e.Message); return s; }
    }

    // ------------------------------------------------------------------ storage
    // Sessions are per-account (session-<uid>.json); session.json stays as the
    // legacy shared slot. A single shared file meant two accounts fought over
    // it - Restore loaded whoever saved LAST, silently flipping the session
    // after every account switch (observed: Kaugumme switch, gold session).
    private static string SessionPathFor(string? uid) =>
        string.IsNullOrWhiteSpace(uid) ? SessionFile
        : Path.Combine(Path.GetDirectoryName(SessionFile) ?? "", $"session-{uid}.json");

    public static Session Load() => LoadCore(SessionFile);

    public static Session LoadUid(string? uid)
    {
        if (!string.IsNullOrWhiteSpace(uid))
        {
            var s = LoadCore(SessionPathFor(uid));
            if (s is not null) return s;
        }
        var legacy = LoadCore(SessionFile);
        if (legacy is not null && (string.IsNullOrWhiteSpace(uid) || legacy.Uid == uid)) return legacy;
        return null;
    }

    private static Session LoadCore(string path)
    {
        // NOTE 2026-10-17: this was dead for a long time - Save DPAPI-protects
        // the file but Load read it back as plaintext JSON (and asked for
        // camelCase keys while Save writes PascalCase). Every restart therefore
        // lost the session and everything fell back to scavenged tokens.
        try
        {
            if (!File.Exists(path)) return null;
            var blob = File.ReadAllBytes(path);
            byte[] plain;
            try
            {
                plain = OperatingSystem.IsWindows()
                    ? System.Security.Cryptography.ProtectedData.Unprotect(blob, null,
                          System.Security.Cryptography.DataProtectionScope.CurrentUser)
                    : blob;
            }
            catch { plain = blob; } // tolerate a legacy plaintext session
            using var d = JsonDocument.Parse(Encoding.UTF8.GetString(plain));
            var r = d.RootElement;
            string? Str(string a, string b)
            {
                if (r.TryGetProperty(a, out var v) && v.ValueKind == JsonValueKind.String) return v.GetString();
                if (r.TryGetProperty(b, out var v2) && v2.ValueKind == JsonValueKind.String) return v2.GetString();
                return null;
            }
            long Exp(string a, string b)
            {
                if (r.TryGetProperty(a, out var v) && v.ValueKind == JsonValueKind.Number) return v.GetInt64();
                if (r.TryGetProperty(b, out var v2) && v2.ValueKind == JsonValueKind.Number) return v2.GetInt64();
                return 0;
            }
            var id = Str("idToken", "IdToken");
            var uid = Str("uid", "Uid");
            if (string.IsNullOrEmpty(id) || string.IsNullOrEmpty(uid)) return null;
            return new Session(id, Str("refreshToken", "RefreshToken") ?? "",
                               uid, Exp("expiresAt", "ExpiresAt"));
        }
        catch { return null; }
    }

    private static void Save(Session s, Action<string> log)
    {
        try
        {
            // DPAPI-protected so the refresh token is not sitting in plaintext on disk.
            var plain = Encoding.UTF8.GetBytes(JsonSerializer.Serialize(
                new { s.IdToken, s.RefreshToken, s.Uid, s.ExpiresAt }));
            var blob = OperatingSystem.IsWindows()
                ? System.Security.Cryptography.ProtectedData.Protect(plain, null,
                      System.Security.Cryptography.DataProtectionScope.CurrentUser)
                : plain;
            File.WriteAllBytes(SessionFile, blob);
            try { File.WriteAllBytes(SessionPathFor(s.Uid), blob); } catch { }
        }
        catch (Exception e) { log("could not persist session: " + e.Message); }
    }

    public static string SessionPath => SessionFile;

    // ------------------------------------------------------------------ helpers
    private static string B64Url(byte[] b) =>
        Convert.ToBase64String(b).TrimEnd('=').Replace('+', '-').Replace('/', '_');

    /// <summary>One JWT claim without validation (best-effort label/uid reads).</summary>
    public static string? JwtClaim(string? jwt, string claim)
    {
        try
        {
            if (string.IsNullOrWhiteSpace(jwt)) return null;
            var parts = jwt.Split('.');
            if (parts.Length < 2) return null;
            var pl = parts[1].Replace('-', '+').Replace('_', '/');
            pl += new string('=', (4 - pl.Length % 4) % 4);
            using var doc = JsonDocument.Parse(Encoding.UTF8.GetString(Convert.FromBase64String(pl)));
            if (doc.RootElement.TryGetProperty(claim, out var v))
                return v.ValueKind == JsonValueKind.String ? v.GetString()
                     : v.ValueKind == JsonValueKind.Number ? v.GetInt64().ToString() : null;
        }
        catch { }
        return null;
    }

    private static int FreePort()
    {
        var l = new System.Net.Sockets.TcpListener(IPAddress.Loopback, 0);
        l.Start();
        var p = ((IPEndPoint)l.LocalEndpoint).Port;
        l.Stop();
        return p;
    }
}
