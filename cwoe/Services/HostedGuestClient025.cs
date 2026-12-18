using System.Net;
using System.Net.Http.Headers;
using System.Net.Http.Json;
using Cwo.HostedGuests;

namespace WollayClient.Services;

// One client per interactive panel circuit. Tokens never go to the browser,
// native game's pipes/arguments, LoginService, URLs, local storage or logs.
public sealed class HostedGuestClient025
{
#if CWOE_MANAGED_GUEST
    public static bool Enabled => Environment.GetEnvironmentVariable("CWOE_GUEST_PANEL") != "0";
#else
    public static bool Enabled => Environment.GetEnvironmentVariable("CWOE_GUEST_PANEL") == "1";
#endif
    private static readonly HttpClient Http = new(new SocketsHttpHandler
    {
        AllowAutoRedirect = false, UseCookies = false, UseProxy = false, Credentials = null,
        ActivityHeadersPropagator = null, ConnectTimeout = TimeSpan.FromSeconds(4)
    }) { Timeout = TimeSpan.FromSeconds(12), MaxResponseContentBufferSize = 32768 };
    private readonly Uri origin;
    private readonly HttpClient http;
    private GuestCredentials025? session, game;
    private const string RealmPath = HostedGuestProtocol025.Prefix + "/realms/" + HostedGuestProtocol025.Realm;

    public HostedGuestClient025() : this(HostedGuestProtocol025.Origin(Environment.GetEnvironmentVariable("CWOE_GUEST_ORIGIN") ?? "https://wollay.win"), Http) { }
    internal HostedGuestClient025(Uri origin, HttpClient http)
    {
        this.origin = HostedGuestProtocol025.Origin(origin.AbsoluteUri);
        this.http = http;
    }

    public async Task<GuestRealmView025> JoinAsync(CancellationToken ct = default, string worldType = Cwo.Worlds.WorldTypes025.Normal)
    {
        if (session == null || session.Expires <= DateTimeOffset.UtcNow)
            session = await Request<GuestCredentials025>(HttpMethod.Post, HostedGuestProtocol025.Prefix + "/sessions", null, null, ct);
        var grant = await Request<GuestCredentials025>(HttpMethod.Post, RealmPath + "/grants", session.Token,
            JsonContent.Create(new GuestGrantRequest025(HostedGuestProtocol025.Audience)), ct);
        var admission = await Request<GuestAdmission025>(HttpMethod.Post, RealmPath + "/join", session.Token,
            JsonContent.Create(new GuestJoinRequest025(HostedGuestProtocol025.Audience, grant.Token, worldType)), ct);
        if (admission.View.WorldType != worldType) throw new InvalidDataException("Server did not confirm the selected world.");
        game = admission.GameSession;
        return await RefreshAsync(ct); // prove the game server accepted the resulting game-session credential
    }

    public Task<GuestRealmView025> RefreshAsync(CancellationToken ct = default) =>
        Request<GuestRealmView025>(HttpMethod.Get, RealmPath + "/arrival", game?.Token, null, ct);

    private async Task<T> Request<T>(HttpMethod method, string path, string? bearer, HttpContent? body, CancellationToken ct)
    {
        using var req = new HttpRequestMessage(method, new Uri(origin, path)) { Content = body };
        if (bearer != null) req.Headers.Authorization = new AuthenticationHeaderValue("Bearer", bearer);
        using var res = await http.SendAsync(req, ct);
        if (res.StatusCode == HttpStatusCode.Forbidden) { session = null; game = null; }
        res.EnsureSuccessStatusCode(); // Never surface a response body or request headers in an error.
        return await res.Content.ReadFromJsonAsync<T>(cancellationToken: ct) ?? throw new InvalidDataException("Empty guest reply");
    }
}
