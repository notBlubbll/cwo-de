using System.Diagnostics;
using System.Net;
using System.Net.Http.Json;
using System.Net.Sockets;
using System.Security.Cryptography;
using System.Security.Cryptography.X509Certificates;
using Cwo.HostedGuests;
using WollayClient;
using WollayClient.Services;
using WollayEmu.Game;

static void Check(bool ok, string label)
{
    if (!ok) throw new InvalidOperationException(label);
}

const string realm = HostedGuestProtocol025.Realm, audience = HostedGuestProtocol025.Audience;
const string setting = "CWOE_WORLD_MATCH_ORIGIN";
string? previousOrigin = Environment.GetEnvironmentVariable(setting);
try
{
    Environment.SetEnvironmentVariable(setting, null);
    var primary = new Uri("https://wollay.win:8443");
    Check(WorldMatchClient025.HostedOrigin("wollay.win:1235") == primary && WorldMatchClient025.HostedOrigin("WOLLAY.WIN") == primary,
        "the default hosted game still requires manual world-match configuration");
    Check(WorldMatchClient025.HostedOrigin("another.invalid:1235") == null && WorldMatchClient025.HostedOrigin("another.invalid@wollay.win:1235") == null,
        "an unrelated game was assigned the wollay.win matching service");
    Environment.SetEnvironmentVariable(setting, "https://localhost:8543");
    Check(WorldMatchClient025.HostedOrigin("localhost:1235") == new Uri("https://localhost:8543"), "explicit matching origin was ignored");
    bool refused = false;
    try { WorldMatchClient025.HostedOrigin("wollay.win:1235"); } catch (InvalidOperationException) { refused = true; }
    Check(refused, "world matching accepted a service on a different host");
}
finally { Environment.SetEnvironmentVariable(setting, previousOrigin); }
Console.WriteLine("PASS default wollay.win world matcher, host restriction and explicit override");
var clock = new GuestTestClock();
var verifier = new HostedGuestRealm025(clock);
var first = verifier.Create()!;
var second = verifier.Create()!;
var grant = verifier.Grant(first.Token, realm, audience)!;
Check(verifier.Join(first.Token, realm, audience, grant.Token, "unknown") == null, "unknown world consumed or admitted a grant");
Check(verifier.Join(second.Token, realm, audience, grant.Token) == null, "cross-session grant accepted");
Check(verifier.Join(first.Token, "another-realm", audience, grant.Token) == null &&
    verifier.Join(first.Token, realm, "another-audience", grant.Token) == null, "wrong scope accepted");
var concurrent = new GuestAdmission025?[8];
Parallel.For(0, concurrent.Length, i => concurrent[i] = verifier.Join(first.Token, realm, audience, grant.Token));
var entry = concurrent.OfType<GuestAdmission025>().Single();
Check(verifier.View(first.Token, realm) == null && verifier.View(grant.Token, realm) == null &&
    verifier.View(entry.GameSession.Token, realm)?.Guest == entry.View.Guest, "wrong credential scope");
var stale = verifier.Grant(first.Token, realm, audience)!;
clock.Now = stale.Expires;
Check(verifier.Join(first.Token, realm, audience, stale.Token) == null, "expired grant accepted");
var fresh = verifier.Grant(first.Token, realm, audience)!;
var replacement = verifier.Join(first.Token, realm, audience, fresh.Token)!;
Check(verifier.View(entry.GameSession.Token, realm) == null, "superseded game session accepted");
clock.Now = replacement.GameSession.Expires;
Check(verifier.View(replacement.GameSession.Token, realm) == null, "expired game session accepted");
clock.Now = first.Expires;
Check(verifier.Grant(first.Token, realm, audience) == null, "expired issuer session accepted");
Console.WriteLine("PASS session binding, realm/audience, eight-way redemption race, expiry and retirement");

if (args.Length != 1 || !File.Exists(args[0])) throw new ArgumentException("Supply the built WollayEmu.dll path for the HTTPS fixture.");
string hostDll = Path.GetFullPath(args[0]);
string dir = Path.Combine(Path.GetTempPath(), "opencode", "cwoe-guest-test-" + Guid.NewGuid().ToString("N"));
Directory.CreateDirectory(dir);
try
{
    var now = DateTimeOffset.UtcNow;
    using var caKey = RSA.Create(2048);
    var caReq = new CertificateRequest("CN=Disposable CWOE test CA", caKey, HashAlgorithmName.SHA256, RSASignaturePadding.Pkcs1);
    caReq.CertificateExtensions.Add(new X509BasicConstraintsExtension(true, false, 0, true));
    caReq.CertificateExtensions.Add(new X509KeyUsageExtension(X509KeyUsageFlags.KeyCertSign, true));
    using var ca = caReq.CreateSelfSigned(now.AddMinutes(-5), now.AddHours(1));
    using var leafKey = RSA.Create(2048);
    var leafReq = new CertificateRequest("CN=127.0.0.1", leafKey, HashAlgorithmName.SHA256, RSASignaturePadding.Pkcs1);
    var names = new SubjectAlternativeNameBuilder(); names.AddIpAddress(IPAddress.Loopback);
    leafReq.CertificateExtensions.Add(names.Build());
    leafReq.CertificateExtensions.Add(new X509EnhancedKeyUsageExtension(new OidCollection { new("1.3.6.1.5.5.7.3.1") }, false));
    using var signed = leafReq.Create(ca, now.AddMinutes(-2), now.AddMinutes(40), RandomNumberGenerator.GetBytes(16));
    using var leaf = signed.CopyWithPrivateKey(leafKey);
    string password = Convert.ToHexString(RandomNumberGenerator.GetBytes(32));
    string pfx = Path.Combine(dir,"server.pfx"); File.WriteAllBytes(pfx, leaf.Export(X509ContentType.Pfx, password));
    using var portProbe = new TcpListener(IPAddress.Loopback, 0);
    portProbe.Start(); int port = ((IPEndPoint)portProbe.LocalEndpoint).Port; portProbe.Stop();
    var origin = new Uri($"https://127.0.0.1:{port}");
    var start = new ProcessStartInfo("dotnet") { WorkingDirectory = dir, UseShellExecute = false };
    start.ArgumentList.Add(hostDll); start.ArgumentList.Add("--cwoe-guest-host");
    start.Environment["CWOE_GUEST_ORIGIN"] = origin.AbsoluteUri;
    start.Environment["ASPNETCORE_Kestrel__Certificates__Default__Path"] = pfx;
    start.Environment["ASPNETCORE_Kestrel__Certificates__Default__Password"] = password;
    string sentinel = Path.Combine(dir,"custom-chars.player.json");
    File.WriteAllText(sentinel,"legacy roster sentinel; not a guest store");
    using var child = Process.Start(start)!;
    try
    {
        using var handler = new SocketsHttpHandler { AllowAutoRedirect=false, UseProxy=false, UseCookies=false };
        // This test client trusts only its ephemeral CA and still verifies names,
        // validity and server EKU. No OS trust store or production handler changes.
        handler.SslOptions.CertificateChainPolicy = new X509ChainPolicy { TrustMode=X509ChainTrustMode.CustomRootTrust,
            RevocationMode=X509RevocationMode.NoCheck, CustomTrustStore={ca} };
        using var http = new HttpClient(handler) { Timeout=TimeSpan.FromSeconds(5) };
        var basePath = new Uri(origin, HostedGuestProtocol025.Prefix + "/");
        using var ready = new CancellationTokenSource(TimeSpan.FromSeconds(20));
        while (true)
        {
            try { using var ping = await http.GetAsync(new Uri(basePath,"sessions"), ready.Token); break; }
            catch (HttpRequestException) when (!child.HasExited) { await Task.Delay(100, ready.Token); }
        }
        Check(!child.HasExited, "guest host exited");
        var panel = new HostedGuestClient025(origin, http);
        var other = new HostedGuestClient025(origin, http);
        var a = await panel.JoinAsync(); var b = await other.JoinAsync();
        Check(a.Realm == realm && a.Guest != b.Guest && a.Nearby.Length > 0 && (await panel.RefreshAsync()).Guest == a.Guest,
            "real panel client was not admitted to a server-derived scene");
        Check((await panel.JoinAsync()).Guest == a.Guest, "rejoining a live issuer session changed guest identity");
        var exhibit1 = new HostedGuestClient025(origin, http);
        var exhibit2 = new HostedGuestClient025(origin, http);
        var c = await exhibit1.JoinAsync(worldType: "exhibit");
        var d = await exhibit2.JoinAsync(worldType: "exhibit");
        Check((await panel.RefreshAsync()).OtherPlayers!.SequenceEqual([b.Guest]) &&
            (await other.RefreshAsync()).OtherPlayers!.SequenceEqual([a.Guest]) &&
            (await exhibit1.RefreshAsync()).OtherPlayers!.SequenceEqual([d.Guest]) &&
            (await exhibit2.RefreshAsync()).OtherPlayers!.SequenceEqual([c.Guest]) && c.Nearby.Any(n => n.StartsWith('#')), "four guests shared the wrong world");
        await exhibit1.JoinAsync(worldType: "normal");
        Check((await exhibit2.RefreshAsync()).OtherPlayers!.Length == 0 && (await panel.RefreshAsync()).OtherPlayers!.Contains(c.Guest),
            "rejoining another world left ghost membership");
        Console.WriteLine("PASS two normal and two exhibit guests; reciprocal exclusive membership and switching worlds over HTTPS");
        using var bad = await http.PostAsJsonAsync(new Uri(basePath, "sessions"), new { subject="Player" });
        Check(bad.StatusCode == HttpStatusCode.BadRequest, "client-chosen identity accepted");
        using var anon = await http.GetAsync(new Uri(basePath, $"realms/{realm}/arrival"));
        Check(anon.StatusCode == HttpStatusCode.Forbidden, "public arrival without a game session");
        using var legacy = await http.PostAsJsonAsync(new Uri(origin,"/api/game/join"), new { });
        Check(legacy.StatusCode == HttpStatusCode.NotFound, "legacy forge route exposed by the guest host");
        Check(File.ReadAllText(sentinel) == "legacy roster sentinel; not a guest store" &&
            !File.Exists(Path.Combine(dir,"roster.txt")) && !File.Exists(Path.Combine(dir,"requests.log")), "guest mode touched legacy data or logs");
        Console.WriteLine($"PASS real panel sign-in, grant, HTTPS join, game-session read and rejoin; two distinct guests at {a.Site}");
        Console.WriteLine("PASS identity assertions refused, unauthenticated read denied, no legacy join, no ordinary store access");
    }
    finally { if (!child.HasExited) child.Kill(entireProcessTree:true); await child.WaitForExitAsync(); }
}
finally { Directory.Delete(dir, recursive:true); }

sealed class GuestTestClock : TimeProvider
{
    public DateTimeOffset Now = DateTimeOffset.UnixEpoch;
    public override DateTimeOffset GetUtcNow() => Now;
}
