using WollayClient;
using WollayClient.Services;
using Microsoft.AspNetCore.DataProtection;

#if CWOE_UPDATE_ONLY
// Keep the shell and its panel child on the same library without changing a
// machine-wide setting or writing to the player's native installation.
int libraryArg = Array.IndexOf(args, "--game-library");
if (libraryArg >= 0)
{
    if (libraryArg + 1 >= args.Length || string.IsNullOrWhiteSpace(args[libraryArg + 1]) || args[libraryArg + 1].StartsWith("--"))
    { Console.Error.WriteLine("--game-library requires the directory containing installed.json."); Environment.ExitCode = 2; return; }
    Environment.SetEnvironmentVariable("CWO_BETA_DIR", Path.GetFullPath(args[libraryArg + 1]));
    args = args.Take(libraryArg).Concat(args.Skip(libraryArg + 2)).ToArray();
}
if (args.Contains("--check-stock", StringComparer.Ordinal))
{
    var stock = WollayClient.Blazor.HostedStockInstall025.Verify(CwoPaths.BetaDir);
    Console.WriteLine(System.Text.Json.JsonSerializer.Serialize(stock, System.Text.Json.JsonSerializerOptions.Web));
    Environment.ExitCode = stock.Ok ? 0 : 2;
    return;
}
// Use the real first-party guest admission, not the old mock sign-in or the
// legacy automation routes. The managed session is not a native game ticket.
Environment.SetEnvironmentVariable("CWOE_GUEST_PANEL", "1");
#endif

#if CWOE_DEMO
// CWOE demo build: this exe is BOTH the launcher window and the panel host.
//   cwoe.exe          -> WebView2 launcher shell (CwoeShell) + hidden child
//   cwoe.exe --panel  -> the real panel boot below (extraction, payloads, Kestrel)
// Dev builds (CWO+) compile none of this and behave exactly as before.
if (WollayClient.Blazor.Cwoe.Demo && !(args.Length > 0 && args[0] == "--panel"))
{
    WollayClient.Blazor.CwoeShell.Run();
    return;
}
#endif

// CWOE integrated demo: the exe IS the whole download. On first run it
// unpacks itself: the payloads (hosted.txt / approved Plus module) and the
// bundled game library (installed.json + releases\, ~370 MB) extract into the
// exe's directory before demo game-library resolution. On a dev
// build (no payloads embedded, CWO+) every step is a no-op.
if (WollayClient.Blazor.Cwoe.Demo && (WollayClient.Blazor.Cwoe.UpdateOnly || !HostedGuestClient025.Enabled))
{
    WollayClient.Blazor.Cwoe.MaterializePayloads();
    if (!WollayClient.Blazor.Cwoe.UpdateOnly) WollayClient.Blazor.Cwoe.ExtractGameLibrary();
}

var builder = WebApplication.CreateBuilder(new WebApplicationOptions
{
    Args = args.Where(arg => arg != "--panel").ToArray(),
    // Pin the content root to the exe folder: when launched from another cwd (e.g. Start-Process
    // from the repo root), the default cwd-based lookup misses wwwroot and every static file
    // 404s — the page then renders unstyled and Blazor's JS never loads.
    ContentRootPath = AppContext.BaseDirectory,
    WebRootPath = Path.Combine(AppContext.BaseDirectory, "wwwroot"),
});
// Pin the port: the Desktop shell (WollayClient.Desktop) and the browser
// bookmark both expect http://localhost:5281/ (the shipped CWOE default;
// 5280 is reserved for the CWO+ dev panel). Without this Kestrel defaults
// to :5000 and the panel looks "down" (observed after a bare restart).
// "localhost" binds both loopbacks (127.0.0.1 + [::1]). UseUrls() in code
// outranks the command line, so skip the pin when --urls is given explicitly
// (test instances e.g. --urls http://localhost:5281 then bind their own port).
if (!args.Any(a => a.StartsWith("--urls=", StringComparison.Ordinal) || a == "--urls"))
    builder.WebHost.UseUrls($"http://localhost:{WollayClient.Blazor.Cwoe.PanelPort}/");
if (HostedGuestClient025.Enabled) builder.WebHost.UseUrls($"http://localhost:{WollayClient.Blazor.Cwoe.PanelPort}/");
builder.Services.AddRazorComponents().AddInteractiveServerComponents();
builder.Services.AddScoped<HostedGuestClient025>();
if (WollayClient.Blazor.Cwoe.HttpQa || HostedGuestClient025.Enabled)
    builder.Services.AddDataProtection().UseEphemeralDataProtectionProvider();
#if !CWOE_UPDATE_ONLY
builder.Services.AddSingleton<AccountService>();
builder.Services.AddSingleton<GameService>();
builder.Services.AddSingleton<LoginService>();
builder.Services.AddSingleton<OptionsService>();
builder.Services.AddSingleton<CWOL.Services.WollayNewsService>();
builder.Services.AddSingleton<CWOL.Services.ThemeService>();
#endif
var app = builder.Build();

// Wire up AccountService to LoginService for hosted player ID access
WollayClient.Services.LoginService.SetAccountService(app.Services.GetRequiredService<AccountService>());

if (HostedGuestClient025.Enabled)
{
    app.Use(async (context, next) =>
    {
        var host = context.Request.Host;
        var local = host.Host.Equals("localhost", StringComparison.OrdinalIgnoreCase) ||
            System.Net.IPAddress.TryParse(host.Host, out var ip) && System.Net.IPAddress.IsLoopback(ip);
        var origin = context.Request.Headers.Origin;
        if (!local || context.Connection.RemoteIpAddress is not { } remote || !System.Net.IPAddress.IsLoopback(remote) ||
            (origin.Count > 0 && !string.Equals(origin.ToString(), "http://" + host, StringComparison.OrdinalIgnoreCase)))
        { context.Response.StatusCode = 403; return; }
        await next();
    });
}

if (WollayClient.Blazor.Cwoe.HttpQa)
{
    app.Use(async (context, next) =>
    {
        var path = context.Request.Path;
        if (context.Connection.RemoteIpAddress is not { } remote || !System.Net.IPAddress.IsLoopback(remote) ||
            !HttpMethods.IsGet(context.Request.Method) || !(path == "/" || path == "/api/cwo/diag" ||
            path.StartsWithSegments("/css") || path.StartsWithSegments("/js") || path.StartsWithSegments("/fonts") || path.StartsWithSegments("/_framework")))
        { context.Response.StatusCode = StatusCodes.Status403Forbidden; return; }
        await next();
    });
}

if (!app.Environment.IsDevelopment())
{
    app.UseExceptionHandler("/error");
    app.UseHsts();
}

// Single-file demo build: no physical wwwroot ships - serve the static assets
// (css/js/fonts/_framework) from embedded resources instead. Always the
// embedded provider in demo mode: something in the web stack creates an empty
// wwwroot dir at boot, which must not shadow the embedded assets.
if (WollayClient.Blazor.Cwoe.Demo)
    app.UseStaticFiles(new StaticFileOptions
    {
        FileProvider = new WollayClient.Blazor.Cwoe.WwwrootProvider(
            System.Reflection.Assembly.GetEntryAssembly()!),
    });
else
    app.UseStaticFiles();
app.UseAntiforgery();
app.MapRazorComponents<App>().AddInteractiveServerRenderMode();
#if CWOE_UPDATE_ONLY
app.Run();
#else
if (HostedGuestClient025.Enabled) { app.Run(); return; } // No legacy launch, automation or account routes in this mode.

// Local control API for automation / future injected in-game GUI.
// Travel steers the relay (game rejoins on its own, no exe restart).
var cwo = app.MapGroup("/api/cwo");
cwo.MapGet("/diag", (GameService g) =>
{
    // Demo-build self-diagnostics: is the embedded wwwroot provider alive?
    if (!WollayClient.Blazor.Cwoe.Demo) return Results.Json(new { demo = false });
    var asm = System.Reflection.Assembly.GetEntryAssembly()!;
    var prov = new WollayClient.Blazor.Cwoe.WwwrootProvider(asm);
    var fi = prov.GetFileInfo("/css/site.css");
    var webRoot = System.IO.Path.Combine(AppContext.BaseDirectory, "wwwroot");
    return Results.Json(new
    {
        demo = true,
        baseDir = AppContext.BaseDirectory,
        webRoot,
        webRootExists = System.IO.Directory.Exists(webRoot),
        resources = asm.GetManifestResourceNames().Count(n => n.StartsWith("cwoe.wwwroot/", StringComparison.Ordinal)),
        siteCssFound = fi.Exists,
        siteCssLen = fi.Exists ? fi.Length : -1,
    });
}).DisableAntiforgery();
cwo.MapGet("/realms", (GameService g) => Results.Json(g.Realms)).DisableAntiforgery();
cwo.MapPost("/travel", (GameService g, TravelReq req) =>
{
    if (req is null || string.IsNullOrWhiteSpace(req.Realm)) return Results.BadRequest(new { ok = false, error = "realm required" });
    if (req.Realm == "emu-local-test") return Results.BadRequest(new { ok = false, error = "use emu/custom mode for the emulator realm" });
    g.SwitchRelayRealm(req.Realm);
    return Results.Json(new { ok = true, realm = req.Realm, mode = "steer" });
}).DisableAntiforgery();
cwo.MapGet("/status", (GameService g) => Results.Json(new { ok = true, games = g.OurGames(), rev = g.SocialNow().Revision })).DisableAntiforgery();
cwo.MapGet("/chat-identity", (GameService g) =>
{
    var s = g.SocialNow();
    return Results.Json(new
    {
        uid = s.Uid,
        name = g.ChatName,
        friends = s.Friends.Select(f => new { uid = f.Uid, name = f.Name, realm = f.Realm, state = f.State }).ToArray()
    });
}).DisableAntiforgery();
cwo.MapGet("/news", async (CWOL.Services.WollayNewsService n) => Results.Json(await n.GetNewsAsync())).DisableAntiforgery();
cwo.MapGet("/launcher-theme", (CWOL.Services.ThemeService t) => Results.Json(new { theme = t.WollayTheme() })).DisableAntiforgery();
cwo.MapGet("/chat-room", (GameService g) => Results.Json(g.ChatRoomNow())).DisableAntiforgery();
// "Restoring last position...." state for the overlay page (/api/ov/notice).
// The overlay host proxies this in CWO+ mode (separate process); in demo mode
// the overlay is in-process and reads the same static directly.
cwo.MapGet("/ov-restoring", () => Results.Json(new { restoring = CwolOvNotice.Restoring })).DisableAntiforgery();
cwo.MapGet("/options", (OptionsService o) =>
{
    o.Reload();
    var v = o.Value;
    return Results.Json(new { resolution = v.Resolution, maximized = v.Maximized, memoryLimitMb = v.MemoryLimitMb, windowed = v.Windowed, antiMenuMusic = v.AntiMenuMusic });
}).DisableAntiforgery();
cwo.MapPost("/options", (OptionsService o, OptionsReq req) =>
{
    if (req is null) return Results.BadRequest(new { ok = false, error = "body required" });
    o.Reload();
    var v = o.Value;
    if (req.Resolution is not null) v.Resolution = req.Resolution;
    if (req.Maximized is not null) v.Maximized = req.Maximized.Value;
    if (req.MemoryLimitMb is not null) v.MemoryLimitMb = req.MemoryLimitMb.Value;
    if (req.Windowed is not null) v.Windowed = req.Windowed.Value;
    if (req.AntiMenuMusic is not null) v.AntiMenuMusic = req.AntiMenuMusic.Value;
    o.Save(v);
    return Results.Json(new { ok = true });
}).DisableAntiforgery();
cwo.MapGet("/overlay", (GameService g) => Results.Json(g.OverlayShow(null))).DisableAntiforgery();
cwo.MapGet("/cwol-cfg", (GameService g) => Results.Json(g.CwolCfgGet())).DisableAntiforgery();
cwo.MapPost("/cwol-cfg", (GameService g, System.Text.Json.JsonElement body) => Results.Json(g.CwolCfgSet(body))).DisableAntiforgery();
cwo.MapPost("/overlay", (GameService g, OverlayReq req) =>
{
    return Results.Json(g.OverlayShow(req?.Url));
}).DisableAntiforgery();
cwo.MapGet("/teleport", (GameService g) => Results.Json(g.TpState())).DisableAntiforgery();
cwo.MapGet("/pos", (GameService g) => Results.Json(g.TpPos())).DisableAntiforgery();
cwo.MapPost("/daylight/{phase}", (GameService g, string phase, HttpContext ctx) =>
{
    if (ctx.Connection.RemoteIpAddress is not { } ip || !System.Net.IPAddress.IsLoopback(ip)) return Results.StatusCode(403);
    return Results.Json(g.SetDaylight(phase));
}).DisableAntiforgery();
    cwo.MapGet("/warps", async (GameService g, bool? refresh) => Results.Json(await g.WarpsList(refresh == true))).DisableAntiforgery();
cwo.MapPost("/warps/add", (GameService g, WarpReq req) => Results.Json(g.WarpAdd(req?.Name ?? ""))).DisableAntiforgery();
cwo.MapPost("/seedcmd", (GameService g, SeedReq req) => Results.Json(g.SeedCmdWrite(req?.Seed))).DisableAntiforgery();
cwo.MapPost("/name", async (GameService g, CharacterNameReq req, HttpContext ctx) =>
{
    if (ctx.Connection.RemoteIpAddress is not { } ip || !System.Net.IPAddress.IsLoopback(ip)) return Results.StatusCode(403);
    return Results.Json(await g.RenameCharacterAsync(req.Name, ctx.RequestAborted));
}).DisableAntiforgery();
cwo.MapGet("/seed", (GameService g) => Results.Json(g.SeedInfo())).DisableAntiforgery();
cwo.MapPost("/max", (GameService g, HttpContext ctx) =>
    LocalPlayerCommand(g, ctx, new(Cwo.Local.CharacterCommand.Max)));
cwo.MapPost("/items/{page:int:min(1)}", (GameService g, HttpContext ctx, int page) =>
    LocalPlayerCommand(g, ctx, new(Cwo.Local.CharacterCommand.Items, Page: page)));
cwo.MapPost("/class/{cls:int:range(1,4)}", (GameService g, HttpContext ctx, int cls) =>
    LocalPlayerCommand(g, ctx, new(Cwo.Local.CharacterCommand.Class, Class: (uint)cls)));
static async Task<IResult> LocalPlayerCommand(GameService g, HttpContext ctx, Cwo.Local.CharacterControlRequest command)
{
    string host = ctx.Request.Host.Host;
    bool localHost = host.Equals("localhost", StringComparison.OrdinalIgnoreCase) ||
        (System.Net.IPAddress.TryParse(host, out var address) && System.Net.IPAddress.IsLoopback(address));
    if (!localHost || ctx.Connection.RemoteIpAddress is not { } ip || !System.Net.IPAddress.IsLoopback(ip) || ctx.Request.Headers["X-CWO-Command"] != "1")
        return Results.Json(new { ok = false, error = "local overlay requests only" }, statusCode: 403);
    return Results.Json(await g.CharacterCommandAsync(command, ctx.RequestAborted));
}
// Canonical world-seed endpoint (/api/seed, implemented once for BOTH CWO+
// and CWOE): GET reports the exact SeedInfo the /seed chat command prints;
// POST queues a reseed (same handler as /api/cwo/seedcmd). The welcome
// line and the chat commands read this so every seed display agrees.
app.MapGet("/api/seed", (GameService g) => Results.Json(g.SeedInfo())).DisableAntiforgery();
app.MapPost("/api/seed", (GameService g, SeedReq req) => Results.Json(g.SeedCmdWrite(req?.Seed))).DisableAntiforgery();
cwo.MapPost("/warps/del", (GameService g, WarpReq req) => Results.Json(g.WarpDelete(req?.Name ?? ""))).DisableAntiforgery();
cwo.MapPost("/friend", async (GameService g, FriendReq req) => Results.Json(await g.FriendRequest(req?.Uid, req?.Name))).DisableAntiforgery();
cwo.MapPost("/patch/install", (GameService g) => Results.Json(g.TpPatchInstall())).DisableAntiforgery();
cwo.MapPost("/patch/restore", (GameService g) => Results.Json(g.TpPatchRestore())).DisableAntiforgery();
cwo.MapGet("/fields", (GameService g) => Results.Json(g.TpFields())).DisableAntiforgery();
cwo.MapGet("/ram", (GameService g, long? delta, int? len) =>
    Results.Json(g.TpRam(delta ?? 0, len ?? 64))).DisableAntiforgery();
cwo.MapPost("/source/set", (GameService g, TeleportReq req) =>
    req?.X is null || req?.Y is null
        ? Results.BadRequest(new { ok = false, error = "x+y required" })
        : Results.Json(g.TpSourceSet(req.X.Value, req.Y.Value, req.Z ?? 0))).DisableAntiforgery();
cwo.MapPost("/patch/set", (GameService g, TeleportReq req) =>
    req?.X is null || req?.Y is null
        ? Results.BadRequest(new { ok = false, error = "x+y required" })
        : Results.Json(g.TpPatchSet(req.X.Value, req.Y.Value, req.Z ?? 0))).DisableAntiforgery();
cwo.MapGet("/origins", (GameService g) => Results.Json(g.OriginsList())).DisableAntiforgery();
cwo.MapGet("/origins/lookup", (GameService g, string value) => Results.Json(g.OriginLookup(value))).DisableAntiforgery();
cwo.MapPost("/origins/add", (GameService g, WarpReq req) => Results.Json(g.OriginAdd(req?.Name ?? ""))).DisableAntiforgery();
cwo.MapPost("/origins/del", (GameService g, WarpReq req) => Results.Json(g.OriginDelete(req?.Name ?? ""))).DisableAntiforgery();
cwo.MapPost("/teleport", (GameService g, TeleportReq req) =>
{
    try
    {
        if (req is null) return Results.BadRequest(new { ok = false, error = "body required" });
        if (req.Clear) return Results.Json(g.TpClear());
        if (!string.IsNullOrWhiteSpace(req.Addr)) return Results.Json(g.TpSetAnchor(req.Addr));
        if (req.X is null || req.Y is null || req.Z is null) return Results.BadRequest(new { ok = false, error = "x+y+z required (cfg file order) or clear=true" });
        return Results.Json(g.TpTeleport(req.X.Value, req.Y.Value, req.Z.Value, req.Freeze));
    }
    catch (Exception ex) { return Results.Json(new { ok = false, error = ex.GetType().Name + ": " + ex.Message }); }
}).DisableAntiforgery();
cwo.MapPost("/pin", (GameService g, PinReq req) =>
{
    if (req is null) return Results.BadRequest(new { ok = false, error = "body required" });
    if (req.Flash) return Results.Json(g.PinFlash());
    if (req.Title is not null) return Results.Json(g.SetGameTitle(req.Title));
    if (req.Service) return Results.Json(g.PinServiceBadge());
    if (req.Overwrite) return Results.Json(g.PinOverwrite(true));
    if (req.Restore) return Results.Json(g.PinOverwrite(false));
    if (req.Progress) return Results.Json(g.PinProgress(req.Done, req.Total));
    return Results.Json(g.PinBadge(req.Color, req.Inverted));
}).DisableAntiforgery();
cwo.MapPost("/launch", (GameService g, LaunchReq req) =>
{
    var err = g.LaunchLast(req?.Realm, req?.Server);
    return err is null ? Results.Json(new { ok = true }) : Results.BadRequest(new { ok = false, error = err });
}).DisableAntiforgery();
cwo.MapPost("/travel-fallback", (GameService g, TravelReq req) =>
{
    if (req is null || string.IsNullOrWhiteSpace(req.Realm)) return Results.BadRequest(new { ok = false, error = "realm required" });
    if (req.Realm == "emu-local-test") return Results.BadRequest(new { ok = false, error = "use emu/custom mode for the emulator realm" });
    g.JoinRealmRelaunch(req.Realm);
    return Results.Json(new { ok = true, realm = req.Realm, mode = "relaunch" });
}).DisableAntiforgery();

#if CWOE_DEMO
// Demo UI is the CWOE launcher window (CwoeShell runs this exe as the shell
// and renders this host in WebView2) - the --panel child never opens a
// browser tab on its own.
#else
// CWOE demo UX (single-exe build without the shell): open the panel in the
// default browser as soon as Kestrel is up.
if (WollayClient.Blazor.Cwoe.Demo)
{
    app.Lifetime.ApplicationStarted.Register(() =>
    {
        try
        {
            _ = Task.Run(async () =>
            {
                await Task.Delay(1200);
                System.Diagnostics.Process.Start(new System.Diagnostics.ProcessStartInfo
                {
                    FileName = $"http://localhost:{WollayClient.Blazor.Cwoe.PanelPort}/",
                    UseShellExecute = true,
                });
            });
        }
        catch { }
    });
}
#endif
app.Run();
#endif

public record TravelReq(string Realm);

public record TeleportReq(double? X, double? Y, double? Z, bool Freeze, bool Clear, string? Addr);
public record WarpReq(string? Name);
public record FriendReq(string? Uid, string? Name);
public record SeedReq(string? Seed);
public record CharacterNameReq(string? Name);

public record PinReq(string? Color, bool Inverted, bool Flash, bool Service, bool Overwrite, bool Restore, bool Progress, ulong Done, ulong Total, string? Title);

public record OverlayReq(string? Url);

public record OptionsReq(string? Resolution, bool? Maximized, int? MemoryLimitMb, bool? Windowed, bool? AntiMenuMusic);

public record SocialActReq(string Action, string Target, uint Revision);
public record SocialAddReq(string Handle);
public record LaunchReq(string? Realm, string? Server);

#if !CWOE_DEMO
// Dev build only: in the demo the type comes from the linked CWOL assembly
// (CWOL\Program.cs) - panel and in-process overlay share ONE static. In CWO+
// the overlay runs as a spawned exe and its host proxies /ov-restoring back
// here, so the panel keeps its own copy of the same global static.
public static class CwolOvNotice
{
    public static bool Restoring;
}
#endif
