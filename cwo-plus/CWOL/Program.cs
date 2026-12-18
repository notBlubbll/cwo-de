using CWOL.Components;
using CWOL.Services;

/// <summary>Overlay notice state, set by the in-process panel (GameService)
/// and polled by the overlay page via /api/ov/notice. The demo shows a
/// "Restoring last position...." chat line while the lastpos restore runs;
/// the overlay removes the line the moment this flag clears.</summary>
public static class CwolOvNotice
{
    private static volatile bool _restoring;
    public static bool Restoring
    {
        get => _restoring;
        set => _restoring = value;
    }
}

public static class CwolServer
{
    private static string WebRoot = "";

    /// <summary>Panel port every /api/plus proxy call targets. The launcher
    /// passes CWOL_PANEL_PORT explicitly; otherwise CWOE_PORT is honored (a
    /// CWOE instance with an overridden port), then panel-port.txt next to
    /// the exe (the same sticky-file fallback Cwoe.PanelPort uses - without
    /// it a test instance launched by double-click proxies to 5280 instead
    /// of its own panel), and the default is 5280 - the CWO+ panel and a
    /// default-installed CWOE both live there.</summary>
    public static int PanelPort =>
        (Environment.GetEnvironmentVariable("CWOL_PANEL_PORT") is string p1
            && int.TryParse(p1, out var v1) && v1 > 0 && v1 < 65536) ? v1
        : (Environment.GetEnvironmentVariable("CWOE_PORT") is string p2
            && int.TryParse(p2, out var v2) && v2 > 0 && v2 < 65536) ? v2
        : ReadPanelPortFile();

    private static int ReadPanelPortFile()
    {
        try
        {
            var f = Path.Combine(AppContext.BaseDirectory, "panel-port.txt");
            if (File.Exists(f) && int.TryParse(File.ReadAllText(f).Trim(), out var p) && p > 0 && p < 65536) return p;
        }
        catch { }
        return 5280;
    }

    /// <summary>The CWO run-emu directory (roster + kick.txt for the model-
    /// testing picker), walked up from this exe's directory - the same
    /// root-detection scheme the panel's CwoPaths uses. Null when this
    /// install is not rooted in a CWO workspace (e.g. a user-machine CWOE
    /// demo - the picker reports a clean error instead of guessing).</summary>
    public static string? CwoRunRoot()
    {
        try
        {
            var dir = new DirectoryInfo(AppContext.BaseDirectory);
            for (var i = 0; i < 8 && dir is not null; i++, dir = dir.Parent)
            {
                var emu = Path.Combine(dir.FullName, "run-emu");
                if (Directory.Exists(emu)) return emu;
            }
        }
        catch { }
        return null;
    }

// Embedded wwwroot (disk-first so dev edits apply without rebuild,
// manifest fallback so the single exe needs zero loose files).
static readonly System.Reflection.Assembly WebAsm = typeof(CwolServer).Assembly;
static byte[]? WebFile(string rel)
{
    try
    {
        var disk = Path.Combine(AppContext.BaseDirectory, "wwwroot", rel.Replace('/', Path.DirectorySeparatorChar));
        if (File.Exists(disk)) return File.ReadAllBytes(disk);
    }
    catch { }
    try
    {
        var want = "wwwroot." + rel.Replace('/', '.');
        foreach (var rn in WebAsm.GetManifestResourceNames())
        {
            if (rn.EndsWith(want, StringComparison.OrdinalIgnoreCase))
            {
                using var s = WebAsm.GetManifestResourceStream(rn);
                if (s is null) continue;
                using var ms = new System.IO.MemoryStream();
                s.CopyTo(ms);
                if (ms.Length > 0) return ms.ToArray();
            }
        }
    }
    catch { }
    return null;
}
static string WebContentType(string rel)
{
    if (rel.EndsWith(".css", StringComparison.OrdinalIgnoreCase)) return "text/css";
    if (rel.EndsWith(".js", StringComparison.OrdinalIgnoreCase)) return "application/javascript";
    if (rel.EndsWith(".woff2", StringComparison.OrdinalIgnoreCase)) return "font/woff2";
    if (rel.EndsWith(".woff", StringComparison.OrdinalIgnoreCase)) return "font/woff";
    if (rel.EndsWith(".json", StringComparison.OrdinalIgnoreCase)) return "application/json";
    if (rel.EndsWith(".png", StringComparison.OrdinalIgnoreCase)) return "image/png";
    if (rel.EndsWith(".ico", StringComparison.OrdinalIgnoreCase)) return "image/x-icon";
    return "application/octet-stream";
}

    public static async System.Threading.Tasks.Task Main(string[] args) => await RunAsync(args);

    public static async System.Threading.Tasks.Task RunAsync(string[] args)
    {
var builder = WebApplication.CreateBuilder(args);

// Add services to the container.
builder.Services.AddRazorComponents()
    .AddInteractiveServerComponents();
builder.Services.AddSingleton<WollayNewsService>();
builder.Services.AddSingleton<LauncherSettingsService>();
builder.Services.AddSingleton<GameLaunchService>();
builder.Services.AddSingleton<ForgeService>();
builder.Services.AddSingleton<ThemeService>();

var app = builder.Build();
WebRoot = app.Environment.WebRootPath;

// Product flow: the known official launcher must be up; the user presses
// Play there, cubeworld.exe appears, the overlay attaches by itself.
// OPT-IN ONLY (user demand 2026-10-24, second round: an env GATE set by the
// SPAWNING PANEL still let the launcher start whenever the panel process was
// the old build - the gate env never reached the child). The auto-Ensure is
// now DEFAULT-OFF: NOTHING in our stack may start the official wollay
// launcher unless a human EXPLICITLY wants the pure CWO+ companion flow and
// sets CWOL_ENSURE_LAUNCHER=1. Every panel mode (incl. CUSTOM and
// CUSTOM-HOSTED, which are fully standalone - our panel serves the game's
// sign-in pipes itself, no account) needs no launcher at all.
// CWOL_NO_LAUNCHER=1 remains honored as a hard off-switch on top.
try
{
    var ensure = false;
    var noLauncher = false;
    try { ensure = (Environment.GetEnvironmentVariable("CWOL_ENSURE_LAUNCHER") ?? "").Trim() == "1"; } catch { }
    try { noLauncher = (Environment.GetEnvironmentVariable("CWOL_NO_LAUNCHER") ?? "").Trim() == "1"; } catch { }
    if (ensure && !noLauncher)
    {
        var gl = app.Services.GetRequiredService<GameLaunchService>();
        _ = System.Threading.Tasks.Task.Run(() => { try { gl.EnsureLauncher(); } catch { } });
    }
}
catch { }

// Configure the HTTP request pipeline.
if (!app.Environment.IsDevelopment())
{
    app.UseExceptionHandler("/Error", createScopeForErrors: true);
    // The default HSTS value is 30 days. You may want to change this for production scenarios, see https://aka.ms/aspnetcore-hsts.
    app.UseHsts();
}
app.UseStatusCodePagesWithReExecute("/not-found", createScopeForStatusCodePages: true);
app.UseHttpsRedirection();

// Overlay must never show stale layout: never cache HTML or API JSON.
app.Use(async (ctx, next) =>
{
    ctx.Response.OnStarting(() =>
    {
        var ct = ctx.Response.ContentType ?? "";
        if (ct.Contains("text/html", StringComparison.OrdinalIgnoreCase) ||
            ct.Contains("application/json", StringComparison.OrdinalIgnoreCase))
            ctx.Response.Headers.CacheControl = "no-store";
        return Task.CompletedTask;
    });
    await next();
});

// The panel can launch this process with its own wwwroot as the content root.
// Keep the command parsers paired with this server's routes, including when
// the panel directory contains older copies of the same two scripts.
app.Use(async (ctx, next) =>
{
    if (HttpMethods.IsGet(ctx.Request.Method) && ctx.Request.Path.Value is "/js/cwol-ws.js" or "/js/cwol-chatcmd.js" or "/js/cwol-player-command.js"
        && WebFile(ctx.Request.Path.Value[1..]) is { } script)
    {
        ctx.Response.ContentType = "application/javascript";
        ctx.Response.Headers.CacheControl = "no-cache";
        await ctx.Response.Body.WriteAsync(script);
        return;
    }
    await next();
});
app.UseStaticFiles(); // plain wwwroot in dev (single-exe uses embedded below)
app.Use(async (ctx, next) =>
{
    var p = ctx.Request.Path.Value ?? "";
    if (HttpMethods.IsGet(ctx.Request.Method) &&
        (p.StartsWith("/css/", StringComparison.OrdinalIgnoreCase) ||
         p.StartsWith("/js/", StringComparison.OrdinalIgnoreCase) ||
         p.StartsWith("/fonts/", StringComparison.OrdinalIgnoreCase)))
    {
        var bytes = WebFile(p.TrimStart('/'));
        if (bytes is not null)
        {
            ctx.Response.ContentType = WebContentType(p);
            ctx.Response.Headers.CacheControl = "public,max-age=86400";
            await ctx.Response.Body.WriteAsync(bytes);
            return;
        }
    }
    await next();
});
    app.MapGet("/api/theme", (ThemeService t) => Results.Json(new { theme = t.WollayTheme() }));
    // (the /api/ov/notice route is registered further down, next to the other
    // panel-proxied endpoints: in CWO+ mode this server runs as its own
    // process, so the restoring state must come from the PANEL, not from a
    // process-local static - see the comment there.)
string? ChatCssCache = null;
string ChatCssText()
{
    if (ChatCssCache is null)
    {
        try
        {
            var root = Path.Combine(AppContext.BaseDirectory, "wwwroot", "fonts");
            if (!Directory.Exists(root) && !string.IsNullOrEmpty(WebRoot))
            {
                var cand = Path.Combine(WebRoot, "fonts");
                if (Directory.Exists(cand)) root = cand;
            }
            if (!Directory.Exists(root))
            {
                // Dev run: fonts live in the source tree, not the bin dir.
                var dir = new DirectoryInfo(AppContext.BaseDirectory);
                for (var i = 0; i < 8 && dir is not null; i++, dir = dir.Parent)
                {
                    var cand = Path.Combine(dir.FullName, "wwwroot", "fonts");
                    if (Directory.Exists(cand)) { root = cand; break; }
                }
            }
            string B64(string f)
            {
                try
                {
                    var b = WebFile("fonts/" + f);
                    if (b is not null && b.Length > 100) return Convert.ToBase64String(b);
                }
                catch { }
                return "";
            }
            var cube = B64("cwo-cube10.woff2");
            var small = B64("cwo-small8.woff2");
            ChatCssCache = "@font-face{font-family:\"CWO Cube\";src:url(data:font/woff2;base64," + cube + ") format(\"woff2\");}"
                + "@font-face{font-family:\"CWO Small\";src:url(data:font/woff2;base64," + small + ") format(\"woff2\");}"
                + "#root header{display:none !important}"
                + "html,body{background:transparent !important;margin:0 !important;padding:0 !important;}"
                + "#root{background:transparent !important;}"
                + "#root *:not(button):not(svg):not(path):not(img):not(video):not(canvas):not(input):not(textarea):not(select){background-color:transparent !important;}"
                + "::-webkit-scrollbar{width:0 !important;height:0 !important;display:none !important}"
                + "*{scrollbar-width:none !important;-ms-overflow-style:none !important}"
                + "#root div,#root p,#root span:not([class*=\"material-icons\"]),#root textarea,#root input,#root button{font-family:\"CWO Small\",monospace !important;-webkit-font-smoothing:none !important;}"
                + "#root button{font-family:\"CWO Cube\",monospace !important;}"
                + "#root [role=\"menu\"],#root [role=\"listbox\"],#root [role=\"dialog\"]{background:rgba(10,21,38,.95) !important;border:3px solid #f2f8ff !important;}"
                + "#root p,#root div{color:#e7f2ff !important;}"
                + "textarea[placeholder=\"Your message\"]{font-size:20px !important;color:#fff !important;caret-color:#4fe3ff;background:transparent !important;border:none !important;}"
                + "body[data-cwol-hide] #root form:has(textarea){display:none !important;}"
                + "body[data-cwol-hide].ov-chat-open #root form:has(textarea){display:block !important;}"
                + "#root div:has(>textarea){background:transparent !important;border:none !important;border-radius:0 !important;box-shadow:none !important;padding:0 !important;}"
                + ":root{--font-pixel:\"CWO Small\",\"CWO Cube\",monospace;--px-2:16px;--outline:-2px 0 0 #000,2px 0 0 #000,0 -2px 0 #000,0 2px 0 #000,-2px -2px 0 #000,2px 2px 0 #000,-2px 2px 0 #000,2px -2px 0 #000;--sp-1:6px;--sp-3:18px;--tap:44px;--rim:2px;--u:3px;--c-panel-deep:#060d18;--c-ink:#e7f2ff;--c-line:#f2f8ff;--c-rim:#050b14;}"
                + "#root button[aria-label=\"Send\"]{display:none !important}"
                + "#root div.Message.ov-own>div:last-child{font-family:var(--font-pixel);font-size:var(--px-2);line-height:calc(28 / 24);font-weight:400;letter-spacing:0;text-align:left;text-shadow:var(--outline);-webkit-font-smoothing:none;font-smooth:never;display:inline;background:transparent;border:none;box-shadow:none;min-height:0;padding:0;margin:0;display:inline !important;text-decoration:none;cursor:default;}"
                + "#root div.Message.ov-own>div:last-child{color:#facc88 !important;}"
                + "#root div.Message.ov-own>div:last-child p{font-size:24px !important;color:#facc88 !important;}"
                + "#root div.Message{display:block !important;background:transparent !important;border:none !important;box-shadow:none !important;margin:0 0 8px !important;padding:0 !important;text-align:left !important;}"
                + "#root div.Message>span:first-child{display:inline !important;}"
                + "#root div.Message p{display:inline !important;margin:0 !important;padding:0 !important;}"
                + "#root div.Message>span:first-child>span:first-child::after{content:\": \" !important;}"
                + "#root div.Message.ov-own>span:first-child{font-size:18px !important;color:#30dad8 !important;text-shadow:var(--outline);}"
                + "#root div.Message:not(.ov-own)>span:first-child{font-size:18px !important;text-shadow:var(--outline);}"
                + "#root div.Message:not(.ov-own)>div:last-child{font-family:var(--font-pixel);font-size:24px !important;line-height:1.25;letter-spacing:0;text-align:left;text-shadow:var(--outline);-webkit-font-smoothing:none;font-smooth:never;display:inline;background:transparent;border:none;box-shadow:none;min-height:0;padding:0;margin:0;display:inline !important;}"
                + ""
                + "#root .mui-fixed{display:none !important}"
                + "#root main{margin-left:0 !important;}"
                + "#root hr{border-color:transparent !important;}"
                + "#root div:has(>div>textarea){flex:1 1 auto !important;min-width:0 !important;width:100% !important;}"
                + "#root fieldset,#root legend{display:none !important;}"
                + ""
                + ""
                + ""
                + "#root [class*=MuiDrawer-paper]{display:none !important;}"
                + "#root div[class*=Room]>div:first-child>div[style]{display:block !important;}"
                + "#root textarea[placeholder=\"Your message\"]{padding:0 !important;}"
                // Flat "author: text" rows in both directions. The author span
                // is first in the DOM, but the bubble carries an inline float
                // from ChitChatter, so the text used to flow around it and the
                // author ended up after the message. Flex + no float fixes it.
                + "#root div.Message{display:flex !important;align-items:baseline !important;flex-wrap:wrap !important;column-gap:0.4em !important;}"
                + "#root div.Message>div:last-child{float:none !important;max-width:100% !important;}"
                + "#root div.Message>span:first-child{line-height:1.2 !important;}"
                // Names: every player blue; ours keeps the CWOL orange. Message
                // bodies are white for both directions.
                + "#root div.Message>span:first-child,#root div.Message>span:first-child *{color:#f4e6b0 !important;}"
                + "#root div.Message.ov-own>span:first-child,#root div.Message.ov-own>span:first-child *{color:#facc88 !important;}"
                + "#root div.Message>div:last-child,#root div.Message>div:last-child *{color:#ffffff !important;}"
                // One readable size for every message body (remote used MUI's
                // 16px body1, own used 24px â€” unify on the larger one).
                + "#root div.Message>div:last-child p,#root div.Message>div:last-child p *{font-size:24px !important;line-height:1.25 !important;}"
                // Names match the body size; the body keeps the rest of the line
                // and wraps inside the card instead of stretching it.
                + "#root div.Message>span:first-child,#root div.Message>span:first-child *{font-size:24px !important;line-height:1.25 !important;}"
                + "#root div.Message.ov-own>span:first-child,#root div.Message.ov-own>span:first-child *,#root div.Message:not(.ov-own)>span:first-child,#root div.Message:not(.ov-own)>span:first-child *{font-size:24px !important;}"
                + "#root div.Message>div:last-child{flex:1 1 auto !important;min-width:0 !important;overflow-wrap:anywhere !important;}"
                + "#root div.Message>div:last-child p{white-space:normal !important;overflow-wrap:anywhere !important;word-break:break-word !important;}"
                + "#root .ChatTranscript{overflow-x:hidden !important;}";
        }
        catch { ChatCssCache = ""; }
    }
    return ChatCssCache ?? "";
}
// ---- Native WS chat: config + ticket minting (HMAC shared with cwol-ws) ----
string WsUrl = "", WsSecret = "";
try
{
    var cfgPath = System.IO.Path.Combine(AppContext.BaseDirectory, "chat.json");
    if (System.IO.File.Exists(cfgPath))
    {
        using var cdoc = System.Text.Json.JsonDocument.Parse(System.IO.File.ReadAllText(cfgPath));
        if (cdoc.RootElement.TryGetProperty("wsUrl", out var cu)) WsUrl = cu.GetString() ?? "";
        if (cdoc.RootElement.TryGetProperty("secret", out var cs)) WsSecret = cs.GetString() ?? "";
    }
}
catch { }
try
{
    WsUrl = Environment.GetEnvironmentVariable("CWOL_WS_URL") ?? WsUrl;
    WsSecret = Environment.GetEnvironmentVariable("CWOL_WS_SECRET") ?? WsSecret;
}
catch { }

string WsB64(byte[] b) => Convert.ToBase64String(b).TrimEnd('=').Replace('+', '-').Replace('/', '_');
string WsTicket(string uid, string name, string realm)
{
    long iat = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
    var payload = System.Text.Json.JsonSerializer.Serialize(new
    {
        uid, name, realm, ver = 1, iat, exp = iat + 60,
        jti = Convert.ToHexString(System.Security.Cryptography.RandomNumberGenerator.GetBytes(16)).ToLowerInvariant()
    });
    var hh = WsB64(System.Text.Encoding.UTF8.GetBytes("{\"alg\":\"HS256\",\"typ\":\"JWT\"}"));
    var pp = WsB64(System.Text.Encoding.UTF8.GetBytes(payload));
    using var hmac = new System.Security.Cryptography.HMACSHA256(Convert.FromBase64String(WsSecret));
    var ss = WsB64(hmac.ComputeHash(System.Text.Encoding.ASCII.GetBytes(hh + "." + pp)));
    return hh + "." + pp + "." + ss;
}

app.MapGet("/api/plus/chat-info", () => Results.Json(new
{
    ready = WsUrl.Length > 0 && WsSecret.Length > 0,
    url = WsUrl,
    // No chat server configured (demo): the overlay chat falls back to solo
    // echo mode - messages are attributed to the signed-in identity and shown
    // locally instead of erroring with "chat not configured".
    echo = WsUrl.Length == 0 || WsSecret.Length == 0
}));

app.MapGet("/api/plus/ws-ticket", async (string? realm, string? role) =>
{
    var r = (realm ?? "").Trim().ToLowerInvariant();
    // "test" = the demo/emu leg room (same label the chat + roster display).
    if (r != "eu" && r != "us" && r != "test") r = "eu";
    string uid = "", name = "";
        // The overlay can start before the backend has finished signing in - and
        // on the DEMO it opens exactly mid-game-launch, when the panel's social
        // lock can stall /api/cwo/chat-identity for seconds per attempt. The
        // old 5 x (10s timeout + 1.5s delay) kept the overlay chat EMPTY for
        // the first ~8-60s of a session (chatdiag ws=1 rows=0 at +8s = the mint
        // racing the join). Two short attempts, then the cached chat-name.txt
        // identity below takes over immediately - it pins the display name
        // anyway, so waiting longer buys nothing.
        for (int attempt = 0; attempt < 2 && uid.Length == 0; attempt++)
        {
            try
            {
                using var http = new System.Net.Http.HttpClient { Timeout = TimeSpan.FromSeconds(2.5) };
                var json = await http.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/chat-identity");
                using var idoc = System.Text.Json.JsonDocument.Parse(json);
                if (idoc.RootElement.TryGetProperty("uid", out var iu)) uid = iu.GetString() ?? "";
                if (idoc.RootElement.TryGetProperty("name", out var inn)) name = inn.GetString() ?? "";
            }
            catch { }
            if (uid.Length == 0) await System.Threading.Tasks.Task.Delay(750);
        }
    if (uid.Length == 0)
    {
        // Not signed in to Wollay - but CWOL+ itself is logged in, and we already have
        // that identity. Mint a stable uid from the CWOL+ name instead of refusing
        // with "not signed in". Derived as sha256(name + "_cwol") so the same machine
        // can run two sessions at once simply by using two different names
        // (e.g. blubbll and blubbll_cwol).
        var nm = (name ?? "").Trim();
        if (nm.Length == 0)
        {
            try
            {
                var p = System.IO.Path.Combine(AppContext.BaseDirectory, "chat-name.txt");
                if (System.IO.File.Exists(p)) nm = System.IO.File.ReadAllText(p).Trim();
            }
            catch { }
        }
        if (nm.Length == 0) nm = "Player";
        var digest = System.Security.Cryptography.SHA256.HashData(
            System.Text.Encoding.UTF8.GetBytes(nm.ToLowerInvariant() + "_cwol"));
        uid = Convert.ToBase64String(digest).TrimEnd('=').Replace('+', '-').Replace('/', '_').Substring(0, 22);
        name = nm;
    }
    var clean = new string((name ?? "").Where(ch => !char.IsControl(ch)).ToArray()).Trim();
    while (clean.Contains("  ")) clean = clean.Replace("  ", " ");
    if (clean.Length > 24) clean = clean.Substring(0, 24);
    // The backend only knows the profile name while a session is live (it comes
    // from the social snapshot), so remember the last good one next to the exe.
    // A cached name WINS when present: it pins our chat identity (e.g. "blubbll")
    // instead of following whatever the profile happens to be called.
    var nameCache = System.IO.Path.Combine(AppContext.BaseDirectory, "chat-name.txt");
    try
    {
        if (System.IO.File.Exists(nameCache))
        {
            var cached = System.IO.File.ReadAllText(nameCache).Trim();
            if (cached.Length > 0) clean = cached.Length > 24 ? cached.Substring(0, 24) : cached;
        }
        else if (clean.Length > 0) System.IO.File.WriteAllText(nameCache, clean);
    }
    catch { }
    if (clean.Length == 0) clean = "Player";
    // Separate surface (launcher chat panel) -> separate session, same display name.
    // Without this the two windows fight over one uid and the server kicks each other
    // with 4409 ("chat: reconnectingâ€¦" forever).
    if (string.Equals(role, "ui", StringComparison.OrdinalIgnoreCase))
    {
        var d2 = System.Security.Cryptography.SHA256.HashData(
            System.Text.Encoding.UTF8.GetBytes(uid + "_ui"));
        uid = Convert.ToBase64String(d2).TrimEnd('=').Replace('+', '-').Replace('/', '_').Substring(0, 22);
    }
    // No chat server configured (demo install): hand out the identity without
    // a ticket - the overlay chat runs in solo echo mode with it.
    if (WsUrl.Length == 0 || WsSecret.Length == 0)
        return Results.Json(new { ok = true, ticket = "", url = "", name = clean, uid, realm = r, echo = true });
    try { return Results.Json(new { ok = true, ticket = WsTicket(uid, clean, r), url = WsUrl, name = clean, uid, realm = r }); }
    catch (Exception ex) { return Results.Json(new { ok = false, error = "ticket: " + ex.Message }); }
});

app.MapGet("/api/plus/chat-css", (HttpRequest req) =>
{
    if (req.Query.ContainsKey("dbg"))
    {
        var r0 = Path.Combine(AppContext.BaseDirectory, "wwwroot", "fonts");
        return Results.Json(new
        {
            baseDir = AppContext.BaseDirectory,
            webRoot = WebRoot,
            cwd = Directory.GetCurrentDirectory(),
            rootExists = Directory.Exists(r0),
            webRootExists = !string.IsNullOrEmpty(WebRoot) && Directory.Exists(Path.Combine(WebRoot, "fonts")),
        });
    }
    return Results.Content(ChatCssText(), "text/css");
});
// CWOL+ proxy (same machine): the overlay page is same-origin here, so the browser
// never touches :5280 directly (avoids CORS entirely).
var PlusHttp = new HttpClient() { Timeout = TimeSpan.FromSeconds(30) };
// Local reverse-serve of the ChitChatter room: same-origin HTML, so the overlay
// styles it like the other cards (no cross-origin CSS limits, no X-Frame-Options
// from upstream â€” we don't forward their headers).
// Served at /public/<room> (the SPA's own route shape) so the router boots
// straight into the room instead of the home screen.
var chatVersion = WebAsm.ManifestModule.ModuleVersionId.ToString("N");
app.MapGet("/chat", () => Results.Content($$"""
<!doctype html><html><head><meta charset="utf-8">
<style>
html,body{margin:0;background:transparent;color:#eaf2ff;font-family:system-ui,sans-serif;font-size:12px}
#ov-chatpane{display:flex;flex-direction:column;height:100vh;overflow:hidden}
.ov-chat-head{display:flex;justify-content:space-between;align-items:baseline;padding:2px 6px;border-bottom:1px solid rgba(242,248,255,.2);color:#9fd7ff}
#ov-chat-log{flex:1 1 auto;min-height:0;overflow-y:auto;padding:4px 6px;line-height:1.35}
#ov-chat-log .ov-n{color:#f4e6b0}#ov-chat-log .ov-n.ov-me{color:#facc88}
#ov-chat-log .ov-sys{color:#4fc3ff}#ov-chat-log .ov-err{color:#ff9b9b}#ov-chat-log .ov-t{color:#d6d6d6}#ov-chat-log .ov-row.ov-posline .ov-t{color:#d6d6d6;font-weight:600}
#ov-chat-log .ov-t{color:#d6d6d6}
#ov-chat-inputwrap{border-top:1px solid rgba(242,248,255,.25);padding:2px 4px}
#ov-chat-input{width:100%;background:transparent;border:0;outline:0;color:#d6d6d6;caret-color:#4fe3ff;font:inherit}
</style></head><body>
<div id="ov-chatpane">
  <div class="ov-chat-head"><span id="ov-chat-mode">WORLD</span><span id="ov-chat-count">0</span></div>
  <div id="ov-chat-log"></div>
  <div id="ov-chat-inputwrap"><input id="ov-chat-input" autocomplete="off" spellcheck="false" maxlength="500" /></div>
</div>
<div id="ov-roster" style="display:none"><div class="ov-roster-head">ONLINE <span id="ov-roster-count">0</span></div><div id="ov-roster-list"></div></div>
<script src="/js/cwol-player-command.js?v={{chatVersion}}"></script>
<script src="/js/cwol-ws.js?v={{chatVersion}}"></script>
</body></html>
""", "text/html"));

app.MapGet("/api/plus/pos", async () =>
    Results.Content(await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/pos"), "application/json"));
var playerCommands = app.MapGroup("/api/plus");
playerCommands.MapPost("/max", (Func<HttpContext, Task<IResult>>)(ctx => ProxyPlayerCommand(ctx, "max")));
playerCommands.MapPost("/items/{page:int:min(1)}", (HttpContext ctx, int page) => ProxyPlayerCommand(ctx, $"items/{page}"));
playerCommands.MapPost("/class/{cls:int:range(1,4)}", (HttpContext ctx, int cls) => ProxyPlayerCommand(ctx, $"class/{cls}"));
async Task<IResult> ProxyPlayerCommand(HttpContext ctx, string path)
{
    string host = ctx.Request.Host.Host;
    bool localHost = host.Equals("localhost", StringComparison.OrdinalIgnoreCase) ||
        (System.Net.IPAddress.TryParse(host, out var address) && System.Net.IPAddress.IsLoopback(address));
    if (!localHost || ctx.Connection.RemoteIpAddress is not { } ip || !System.Net.IPAddress.IsLoopback(ip) || ctx.Request.Headers["X-CWO-Command"] != "1")
        return Results.Json(new { ok = false, error = "local overlay requests only" }, statusCode: 403);
    using var req = new HttpRequestMessage(HttpMethod.Post, $"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/{path}");
    req.Headers.Add("X-CWO-Command", "1");
    using var reply = await PlusHttp.SendAsync(req, ctx.RequestAborted);
    return Results.Content(await reply.Content.ReadAsStringAsync(ctx.RequestAborted), "application/json", statusCode: (int)reply.StatusCode);
}
app.MapPost("/api/plus/daylight/{phase}", async (string phase, HttpContext ctx) =>
{
    if (ctx.Connection.RemoteIpAddress is not { } ip || !System.Net.IPAddress.IsLoopback(ip)) return Results.StatusCode(403);
    if (phase is not ("day" or "night")) return Results.BadRequest(new { ok = false, error = "use /day or /night" });
    using var reply = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/daylight/{phase}", null, ctx.RequestAborted);
    return Results.Content(await reply.Content.ReadAsStringAsync(ctx.RequestAborted), "application/json", statusCode: (int)reply.StatusCode);
});
app.MapPost("/api/plus/name", async (System.Text.Json.JsonElement change, HttpContext ctx) =>
{
    if (ctx.Connection.RemoteIpAddress is not { } ip || !System.Net.IPAddress.IsLoopback(ip))
        return Results.StatusCode(403);
    using var reply = await PlusHttp.PostAsJsonAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/name", change, ctx.RequestAborted);
    return Results.Content(await reply.Content.ReadAsStringAsync(ctx.RequestAborted), "application/json", statusCode: (int)reply.StatusCode);
});
app.MapGet("/api/plus/warps", async (bool? refresh) =>
    // /warps from the overlay passes refresh=1 (explicit refresh, syncing
    // public warps); the frequent background callers (chat reconnect,
    // /warp lookup) come without it and are answered from the cache.
    Results.Content(await PlusHttp.GetStringAsync(
        $"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/warps{(refresh == true ? "?refresh=1" : "")}"), "application/json"));
app.MapPost("/api/plus/warps/add", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/warps/add",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapPost("/api/plus/warps/del", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/warps/del",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapPost("/api/plus/friend", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/friend",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapGet("/api/plus/origins", async () =>
    Results.Content(await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/origins"), "application/json"));
app.MapGet("/api/plus/origins/lookup", async (string value) =>
    Results.Content(await PlusHttp.GetStringAsync(
        $"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/origins/lookup?value=" + Uri.EscapeDataString(value ?? "")), "application/json"));
app.MapPost("/api/plus/origins/add", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/origins/add",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapPost("/api/plus/origins/del", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/origins/del",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapGet("/plus/chat", async () =>
{
    var id = "cwo_eu-chat";
    try
    {
        var jr = await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/chat-room");
        using var d = System.Text.Json.JsonDocument.Parse(jr);
        var u = d.RootElement.TryGetProperty("url", out var ue) ? ue.GetString() ?? "" : "";
        var seg = new Uri(u).AbsolutePath.Trim('/').Split('/');
        if (seg.Length > 0 && !string.IsNullOrWhiteSpace(seg[^1])) id = seg[^1];
    }
    catch { }
    return Results.Redirect("/public/" + Uri.EscapeDataString(id));
});
app.MapGet("/public/{room}", async (string room, HttpContext ctx) =>
{
    var roomId = string.IsNullOrWhiteSpace(room) ? "cwo_eu-chat" : room.Trim();
    // ChitChatter is a GitHub-Pages SPA: direct GETs of /public/<room> only yield
    // its 404-redirect shell. The bootable form is /?/public/<room>.
    var upstream = "https://chitchatter.im/?/public/" + Uri.EscapeDataString(roomId);
    string html;
    try
    {
        // NB: read the body regardless of status (browsers render the shell anyway).
        using var resp = await PlusHttp.GetAsync(upstream);
        html = await resp.Content.ReadAsStringAsync();
        if (string.IsNullOrWhiteSpace(html) || !html.Contains('<'))
            return Results.Content("chat upstream empty (status " + (int)resp.StatusCode + ")", "text/plain", statusCode: 502);
    }
    catch (Exception ex) { return Results.Content("chat upstream unreachable: " + ex.Message, "text/plain", statusCode: 502); }
    // Root-relative asset refs go absolute upstream. No <base> tag on purpose:
    // the bundle builds history URLs off document.baseURI â€” a cross-origin base
    // makes replaceState throw SecurityError and kills the boot.
    html = System.Text.RegularExpressions.Regex.Replace(html, "(src|href)=\"/(?!/)", "$1=\"https://chitchatter.im/");
    // History shim: absolute-URL replaceState/pushState calls are reduced to
    // same-origin paths, and a normalization to / is steered back into the room.
    // Room names include the realm suffix with an underscore (cwo_eu-chat).
    var safeRoom = System.Text.RegularExpressions.Regex.IsMatch(roomId, "^[A-Za-z0-9_-]+$") ? roomId : "cwo_eu-chat";
    var histJs = @"<script>(function(){var R='ROOMID';function f(o){return function(){try{var a=Array.prototype.slice.call(arguments);if(a.length>2&&typeof a[2]==='string'&&/^[a-z]+:\/\//i.test(a[2])){var l=document.createElement('a');l.href=a[2];a[2]=l.pathname+l.search+l.hash;}if(a.length>2&&typeof a[2]==='string'&&(a[2]===''||a[2]==='/')){a[2]='/public/'+R;}return o.apply(this,a);}catch(e){try{return o.apply(this,arguments);}catch(e2){}}}};try{History.prototype.replaceState=f(History.prototype.replaceState);History.prototype.pushState=f(History.prototype.pushState);}catch(e){}})();</script>"
        .Replace("var R='ROOMID'", "var R='" + safeRoom + "'");
    // Network shim first: canonical appId + reachable trackers + STUN. It must
    // load before the SPA bundle, which records the appId at boot.
    var netJs = $"<script src=\"/js/cwol-net.js\"></script><script src=\"/js/cwol-player-command.js?v={chatVersion}\"></script><script src=\"/js/cwol-chatcmd.js?v={chatVersion}\"></script>";
    var inject = netJs + histJs + "<style id=\"cwol-chat-style\">" + ChatCssText() + "</style>";
    var hi = html.IndexOf("<head", StringComparison.OrdinalIgnoreCase);
    if (hi >= 0)
    {
        var he = html.IndexOf('>', hi);
        if (he >= 0) html = html[..(he + 1)] + inject + html[(he + 1)..];
        else html = inject + html;
    }
    else html = inject + html;
    var stripJs = @"<script src=""/js/cwol-bonames.js""></script><script>(function(){if(window.__cwolStrip)return;window.__cwolStrip=true;var sessionName='',generatedSelf='';function authorFull(m){try{var b=m.querySelector('span span');if(!b)return '';return (b.textContent||'').trim();}catch(e){return '';}}function strip(){try{var els=document.querySelectorAll('#root span,#root p,#root div');for(var i=0;i<els.length;i++){var el=els[i];if(el.children.length>0)continue;var t=el.textContent;if(!t||t.indexOf('(')<0||t.indexOf(')')<0)continue;if(/\([a-z]+ [a-z]+\)/i.test(t)){el.textContent=t.replace(/\s*\([a-z]+ [a-z]+\)/gi,'');}}}catch(e){}}function mark(){try{var msgs=document.querySelectorAll('#root div.Message');for(var i=0;i<msgs.length;i++){var m=msgs[i];if(m.classList.contains('ov-own'))continue;var a=authorFull(m);if(a==='')continue;if((generatedSelf&&a.indexOf(generatedSelf)>=0)||(sessionName&&a.indexOf(sessionName)>=0)){m.classList.add('ov-own');}}}catch(e){}}function tick(){mark();strip();cleanup();}function cleanup(){try{var btns=document.querySelectorAll('button[aria-label]');for(var i=0;i<btns.length;i++){var a=(btns[i].getAttribute('aria-label')||'').toLowerCase();if(a.indexOf('call')>=0||a.indexOf('camera')>=0||a.indexOf('screen')>=0||a.indexOf('microphone')>=0||a.indexOf('mute')>=0){btns[i].style.display='none';}}var alerts=document.querySelectorAll('[role=""alert""]');for(var k=0;k<alerts.length;k++){var t=alerts[k].textContent||'';if(t.indexOf('has joined the room')>=0||t.indexOf('has left the room')>=0||t.indexOf('network connection')>=0||t.indexOf('Relay server')>=0||t.indexOf('Pairing server')>=0){alerts[k].remove();}}var pc=document.querySelector('button[aria-label=""Close peer list""]');if(pc){if(!window.__peerClosed){pc.click();window.__peerClosed=true;}}else{window.__peerClosed=false;}try{var ta2=document.querySelector('textarea[placeholder=""Your message""]');if(ta2){ta2.style.width='100%';var pp=ta2.parentElement;var dd=0;while(pp&&dd<6){pp.style.minWidth='0';pp.style.width='100%';if(pp.tagName==='FORM')break;pp=pp.parentElement;dd++;}}}catch(e5){}
try{var dw=document.querySelectorAll('#root [class*=MuiDrawer-root]');for(var wd=0;wd<dw.length;wd++){dw[wd].remove();}}catch(e4){}try{var els2=document.querySelectorAll('#root span,#root p,#root div');var badTexts=['Partial network connection','Relay server is unavailable','Pairing server is unavailable','No network connection'];for(var q2=0;q2<els2.length;q2++){var L2=els2[q2];if(L2.children.length!==0)continue;var T2=(L2.textContent||'').trim();var hit=false;for(var b2=0;b2<badTexts.length;b2++){if(T2.indexOf(badTexts[b2])>=0){hit=true;break;}}if(!hit)continue;var P2=L2.parentElement;for(var d2=0;d2<4&&P2;d2++){if(P2.id==='root')break;if(P2.querySelector&&P2.querySelector('textarea'))break;if(P2.className&&P2.className.indexOf&&P2.className.indexOf('ChatTranscript')>=0)break;P2=P2.parentElement;}if(P2&&P2.id!=='root'&&!(P2.querySelector&&P2.querySelector('textarea')))P2.style.display='none';}}catch(e3){}try{var labs=document.querySelectorAll('#root span,#root p,#root div,#root label');for(var q=0;q<labs.length;q++){var L=labs[q];if(L.children.length!==0)continue;if((L.textContent||'').trim()!=='Your username')continue;var P=L.parentElement;for(var d=0;d<5&&P;d++,P=P.parentElement){if(P.querySelector&&P.querySelector('input')){P.style.display='none';break;}}}}catch(e2){}}catch(e){}}async function init(){try{var r=await fetch('/api/plus/social',{cache:'no-store'});if(r.ok){var j=await r.json();sessionName=j.name||'';if(!sessionName){var fl=j.friends||[];for(var i=0;i<fl.length;i++){if(fl[i].uid===j.uid){sessionName=fl[i].name||'';break;}}}}}catch(e){}try{var open=indexedDB.open('chitchatter');var db=await new Promise(function(res,rej){open.onsuccess=function(){res(open.result);};open.onerror=function(){rej(open.error);};});var tx=db.transaction(['keyvaluepairs'],'readonly');var st=tx.objectStore('keyvaluepairs');var rec=await new Promise(function(res,rej){var q=st.openCursor();q.onsuccess=function(){res(q.result?q.result.value:null);};q.onerror=function(){rej(q.error);};});if(rec&&rec.userId&&window.__cwolBo)generatedSelf=window.__cwolBo(rec.userId);}catch(e){}tick();}setInterval(tick,1000);try{new MutationObserver(tick).observe(document.getElementById('root')||document.body,{childList:true,subtree:true,characterData:true});}catch(e){}init();})();</script>";
    var bi = html.LastIndexOf("</body>", StringComparison.OrdinalIgnoreCase);
    html = bi >= 0 ? html[..bi] + stripJs + html[bi..] : html + stripJs;
    ctx.Response.Headers.CacheControl = "no-store";
    return Results.Content(html, "text/html");
});
app.MapGet("/api/plus/social", async () => Results.Content(
    await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/chat-identity"), "application/json"));
// Upstream static sounds (notification ping etc.): same-origin so the room's
// Audio() loads don't 404 (which otherwise throws an EncodingError).
app.MapGet("/sounds/{*rest}", async (string rest) =>
{
    try
    {
        var bytes = await PlusHttp.GetByteArrayAsync("https://chitchatter.im/sounds/" + (rest ?? ""));
        var ct = (rest ?? "").EndsWith(".aac", StringComparison.OrdinalIgnoreCase) ? "audio/aac"
            : (rest ?? "").EndsWith(".mp3", StringComparison.OrdinalIgnoreCase) ? "audio/mpeg"
            : "application/octet-stream";
        return Results.Bytes(bytes, ct);
    }
    catch { return Results.NotFound(); }
});
app.MapGet("/api/plus/teleport", async () => Results.Content(
    await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/teleport"), "application/json"));
app.MapPost("/api/plus/teleport", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/teleport",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapPost("/api/plus/play-official", (int? waitSeconds, GameLaunchService g) =>
    Results.Json(new { ok = true, status = g.PlayViaOfficial(waitSeconds ?? 120) }));
app.MapPost("/api/plus/travel", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/travel",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapGet("/api/plus/seed", async () => Results.Content(
    await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/seed"), "application/json"));
// Canonical /api/seed (implemented on the panel itself): same SeedInfo as
// the /seed chat command. Proxied here so overlay pages and the /chat
// iframe (both served from this origin) can fetch it origin-agnostically.
app.MapGet("/api/seed", async () => Results.Content(
    await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/seed"), "application/json"));
// Overlay notice (panel-owned "Restoring last position...." state). Demo
// mode: the panel is THIS process and its CwolOvNotice static is the truth -
// the proxy below just reads it right back. CWO+ mode: this server is its
// own spawned process, so the local static is never set by GameService and
// the state MUST come from the panel via /api/cwo/ov-restoring. Panel
// unreachable -> fall back to the local static (harmless either way).
app.MapGet("/api/ov/notice", async () =>
{
    try
    {
        return Results.Content(
            await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/ov-restoring"),
            "application/json");
    }
    catch { return Results.Json(new { restoring = CwolOvNotice.Restoring }); }
});
app.MapGet("/models.json", () =>
{
    var b = WebFile("models.json");
    return b is null ? Results.NotFound() : Results.File(b, "application/json; charset=utf-8");
});
// The model-testing picker's data (186-form race table + playables,
// 2026-10-26): served like models.json so the single-exe overlay also
// finds it (embedded wwwroot fallback).
app.MapGet("/cwo-models.json", () =>
{
    var b = WebFile("cwo-models.json");
    return b is null ? Results.NotFound() : Results.File(b, "application/json; charset=utf-8");
});
// ---- model-testing picker (CWOO overlay, 2026-10-26) -----------------------
// POST /api/plus/modeltest {m,g}: splice the TEST:09 hot-swap slot in the
// CUSTOM roster to the chosen form and bump kick.txt. The emu's KickWatch
// sees the content change -> STARVE -> the client reconnects -> ReloadChars
// serves the fresh roster and the world entry re-pushes with the new model
// (the proven switch loop, now one M + one ENTER from the overlay). Purely
// local file ops - the CWOL server lives on the same box as run-emu (the
// panel is not involved at all).
DateTime lastPickAt = DateTime.MinValue;
app.MapPost("/api/plus/modeltest", async (HttpRequest req) =>
{
    try
    {
        using var body = new StreamReader(req.Body);
        var raw = await body.ReadToEndAsync();
        int m = -1, g = -1;
        try
        {
            using var doc = System.Text.Json.JsonDocument.Parse(raw);
            if (doc.RootElement.TryGetProperty("m", out var mm)) m = mm.GetInt32();
            if (doc.RootElement.TryGetProperty("g", out var gg)) g = gg.GetInt32();
        }
        catch { }
        if (m < 0 || m > 255 || (g != 0 && g != 1))
            return Results.Json(new { ok = false, error = "body must be {m:0..255, g:0|1}" });
        // KNOWN-BAD FORMS: (12,1) has no loadable model in this client - TROLL /
        // DARK TROLL ride the same creature id, and building the avatar from it
        // hard-crashes the game. It is a world-seed palette, not a standalone
        // form; TROLL's usable form is (12,0). Never send it to the client.
        if (m == 12 && g == 1)
            return Results.Json(new { ok = false, error = "that form has no model in this client (it crashes the game) - pick another form" });
        // One switch at a time: the pause -> login -> chain cycle needs ~3.5s;
        // a pick landing inside it re-pokes the gate and cuts the first render
        // (the "flaky" feel). Serialize with a short guard instead.
        var sincePick = DateTime.UtcNow - lastPickAt;
        if (sincePick.TotalSeconds < 4)
            return Results.Json(new { ok = false, error = "switch already in progress - wait ~1s", retryAfterMs = (int)Math.Ceiling((4 - sincePick.TotalSeconds) * 1000) });
        lastPickAt = DateTime.UtcNow;

        var root = CwoRunRoot();

        // The local resync bump: plus-x64.dll pokes the client's silence keeper
        // so a reconnect lands in ~1.2s instead of ~24s (only when the DLL is
        // deployed next to the game).
        async Task<bool> BumpResync()
        {
            try
            {
                if (root is null) return false;
                var mitm = Path.Combine(Path.GetDirectoryName(root)!, "run-mitm");
                if (!File.Exists(Path.Combine(mitm, "plus-x64.dll"))) return false;
                // The starve must be RUNNING before the poke lands: the pause
                // gate latches on accumulated server SILENCE, and a poke that
                // beats the emu's 200ms KickWatch poll would arm it against a
                // still-live stream (a shallow pause = no re-request).
                await Task.Delay(600);
                await File.WriteAllTextAsync(Path.Combine(mitm, "resync.txt"),
                    "resync " + DateTime.Now.ToString("yyyyMMdd-HHmmssfff") + "-" + Random.Shared.Next(100000, 999999));
                return true;
            }
            catch { return false; }
        }

        // HOSTED ROUTING: on a hosted leg run-emu is NOT local - forward the
        // pick to the box forge (it splices the HOSTED roster + bumps its own
        // kick.txt), then still bump the LOCAL resync: this machine's game DLL
        // is the one that reconnects.
        bool hosted = false;
        try
        {
            var cfgPath = Path.Combine(
                Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
                "Wollay", "CubeWorldOmega", "cwol.cfg");
            if (File.Exists(cfgPath))
            {
                using var cfgDoc = System.Text.Json.JsonDocument.Parse(File.ReadAllText(cfgPath));
                if (cfgDoc.RootElement.TryGetProperty("modelpickhosted", out var mph)
                    && mph.ValueKind == System.Text.Json.JsonValueKind.True) hosted = true;
            }
        }
        catch { }
        if (hosted)
        {
            try
            {
                using var cnt = new StringContent(
                    System.Text.Json.JsonSerializer.Serialize(new { m, g }),
                    System.Text.Encoding.UTF8, "application/json");
                var resp = await PlusHttp.PostAsync("https://wollay.win/api/emu/modelswap", cnt);
                var jtxt = await resp.Content.ReadAsStringAsync();
                bool boxOk = resp.IsSuccessStatusCode;
                bool unchanged = false;
                try
                {
                    using var jd = System.Text.Json.JsonDocument.Parse(jtxt);
                    if (jd.RootElement.TryGetProperty("ok", out var jok) && !jok.GetBoolean()) boxOk = false;
                    if (jd.RootElement.TryGetProperty("unchanged", out var un)) unchanged = un.GetBoolean();
                }
                catch { }
                if (!boxOk)
                    return Results.Json(new { ok = false, error = "box modelswap failed: " + jtxt });
                // Kickless hosted swap: the box writes modelswap.txt and applies
                // SetDisplayForm in-stream. Do not bump resync.txt (which pokes
                // the silence keeper to force a reconnect).
                return Results.Json(new { ok = true, m, g, hosted = true, unchanged, mode = "hosted", kickless = true });
            }
            catch (Exception ex)
            {
                return Results.Json(new { ok = false, error = "box modelswap unreachable: " + ex.Message });
            }
        }

        if (root is null)
            return Results.Json(new { ok = false, error = "run-emu root not found" });

        // THE EMU OWNS THE ROSTER IN MEMORY. Splicing the JSON behind its back
        // was the flakiness: its next SaveCharacterState writes the stale
        // in-memory list back and the pick silently reverts (13:55 proof: the
        // pick spliced M3, the serve came out M2). Drive the emu's OWN patch
        // instead - modelswap.txt -> PatchActiveCharModel: in-memory + atomic
        // persist, so every later save carries the new model.
        var modelswapPath = Path.Combine(root, "modelswap.txt");
        await File.WriteAllTextAsync(modelswapPath,
            "swap " + m + " " + g + " " + DateTime.Now.ToString("yyyyMMdd-HHmmssfff"));
        await Task.Delay(450);   // the emu polls modelswap.txt every 200ms
        var targetChar = "";
        try { targetChar = (await File.ReadAllTextAsync(Path.Combine(root, "active-char.txt"))).Trim(); } catch { }
        bool changed = true;

        // THE RENDER ROUTE. The client only rebuilds the avatar on a real
        // character-state request. Its reconnect logins complete with NO
        // character_state_pending/ready (measured in the client clog:
        // reconnect_started -> login_accepted -> nothing), so neither an
        // in-world re-serve nor a reconnect can re-skin the player. The only
        // 100% route is a FRESH JOIN: pick-restart.txt = the panel's watcher
        // (EnsurePickRelaunchWatch) relaunches the game and the fresh join
        // serves the picked model (~10-15s, every pick). Absent the flag =
        // the legacy starve-kick, unchanged.
        var mitm = Path.Combine(Path.GetDirectoryName(root)!, "run-mitm");
        if (File.Exists(Path.Combine(root, "pick-restart.txt")))
        {
            // IMMEDIATE RELAUNCH: ask the CWO+ panel to do it NOW through its
            // own launch API (POST /api/cwo/launch -> LaunchLast: kill + start
            // with the stored spec). No watcher, no 30s cooldown, no deferral -
            // a pick during/after a relaunch just relaunches again. Fallback:
            // the pickrelaunch file the panel's watcher polls.
            bool direct = false;
            try
            {
                using var http = new HttpClient { Timeout = TimeSpan.FromSeconds(20) };
                using var resp = await http.PostAsync(
                    $"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/launch",
                    new StringContent("{}", System.Text.Encoding.UTF8, "application/json"));
                direct = resp.IsSuccessStatusCode;
            }
            catch { }
            if (!direct)
            {
                try { Directory.CreateDirectory(mitm); } catch { }
                await File.WriteAllTextAsync(Path.Combine(mitm, "pickrelaunch.txt"),
                    "pick " + DateTime.Now.ToString("yyyyMMdd-HHmmssfff") + "-" + Random.Shared.Next(100000, 999999));
            }
            return Results.Json(new { ok = true, m, g, target = targetChar, changed, unchanged = false, mode = direct ? "relaunch" : "relaunch-file", relaunch = true });
        }
        // KICKLESS (default): the emu's modelswap watcher patches the active
        // character and re-serves the NATIVE appearance sheet on the live
        // session - the client rebuilds the avatar in place (the "appearance
        // apply" flow). No kick, no reconnect, no game restart.
        if (!File.Exists(Path.Combine(root, "pick-kick.txt")))
            return Results.Json(new { ok = true, m, g, target = targetChar, changed, unchanged = false, mode = "appearance", resync = false });
        await File.WriteAllTextAsync(Path.Combine(root, "kick.txt"),
            "kick " + DateTime.Now.ToString("yyyyMMdd-HHmmssfff") + "-" + Random.Shared.Next(100000, 999999));
        var resync = await BumpResync();
        return Results.Json(new { ok = true, m, g, target = targetChar, changed, unchanged = !changed, mode = "kick", resync });
    }
    catch (Exception ex)
    {
        return Results.Json(new { ok = false, error = ex.Message });
    }
});
app.MapPost("/api/plus/seed", async (HttpRequest req) =>
{
    // In-game /seed from the chat widget: the panel owns seed validation,
    // the seedcmd poller (stability wait -> seed.txt -> game relaunch).
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/seedcmd",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapPost("/api/seed", async (HttpRequest req) =>
{
    // Canonical reseed (same as /api/cwo/seedcmd, just the short name).
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/seed",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapGet("/api/plus/options", async () => Results.Content(
    await PlusHttp.GetStringAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/options"), "application/json"));
app.MapPost("/api/plus/options", async (HttpRequest req) =>
{
    using var body = new StreamReader(req.Body);
    var json = await body.ReadToEndAsync();
    var resp = await PlusHttp.PostAsync($"http://127.0.0.1:{CwolServer.PanelPort}/api/cwo/options",
        new StringContent(json, System.Text.Encoding.UTF8, "application/json"));
    return Results.Content(await resp.Content.ReadAsStringAsync(), "application/json");
});
app.MapRazorComponents<App>()
    .AddInteractiveServerRenderMode();

        await app.RunAsync();
    }
}
