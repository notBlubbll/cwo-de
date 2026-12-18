using Cwo.Local;
using WollayClient.Services;

namespace WollayClient;

// Data belongs to the emulator used for this launch. A game which remains
// connected must not start answering from another game's or account's cache.
internal sealed class EmulatedPlatform025
{
    private readonly string mode, realmId, server;
    private readonly WspSession.RealmEntry currentRealm;
    private readonly EmulatedSocial? local;
    private readonly HostedEmulatorLists025? hosted;
    private readonly Action<string> log;
    private readonly object localGate = new();
    private readonly long eventRevision = DateTimeOffset.UtcNow.ToUnixTimeMilliseconds();
    private volatile GameService.SocialSnapshot? localSocial;
    private static readonly GameService.SocialSnapshot Empty = new(0, [], [], [], [], DateTime.MinValue, LoginService.HostedUid);

    internal static EmulatedPlatform025? ForLaunch(string? exe, string mode, string realm, string server, Action<string> log)
    {
        if (mode is not ("emu" or "emuHosted" or "replay") || string.IsNullOrWhiteSpace(exe)) return null;
        var versionFile = Path.Combine(Path.GetDirectoryName(exe)!, "game-version.txt");
        if (!File.Exists(versionFile) || File.ReadAllText(versionFile).Trim() != "0.2.5") return null;
        return new(mode, realm, server, log);
    }

    private EmulatedPlatform025(string mode, string realm, string server, Action<string> log)
    {
        this.mode = mode; realmId = realm; this.server = server; this.log = log;
        var endpoint = server.Split(':', 2);
        int port = endpoint.Length == 2 && int.TryParse(endpoint[1], out var parsed) ? parsed : 1235;
        string name = mode switch { "emuHosted" => "Omega Remote Custom", "replay" => "Local Replay", _ => "Local Custom" };
        currentRealm = new(realm, name, mode == "emuHosted" ? "Hosted" : "Local", GameService.Ipv4Literal(endpoint[0]), port);
        if (mode == "emuHosted") hosted = new(endpoint[0], log);
        else
        {
            local = new(CwoPaths.RunForge);
            if (mode == "emu") RegisterConfiguredPeer();
        }
    }

    internal bool Matches(string selectedMode, string selectedRealm, string selectedServer) =>
        mode == selectedMode && realmId == selectedRealm && server == selectedServer;

    internal GameService.SocialSnapshot LastSocial => hosted?.Social ?? localSocial ?? Empty;
    internal bool Local => local != null;

    // A virtual character is not automatically an account or a friend. The
    // operator may explicitly give it a discoverable local social identity.
    private void RegisterConfiguredPeer()
    {
        var file = new FileInfo(Path.Combine(CwoPaths.RunEmu, "virtual-player.json"));
        try
        {
            if (!file.Exists || file.Length is <= 0 or > 4096) return;
            using var doc = System.Text.Json.JsonDocument.Parse(File.ReadAllBytes(file.FullName));
            if (doc.RootElement.ValueKind != System.Text.Json.JsonValueKind.Object ||
                !doc.RootElement.TryGetProperty("socialAccount", out var account) || account.ValueKind != System.Text.Json.JsonValueKind.Object ||
                !account.TryGetProperty("uid", out var uid) || uid.ValueKind != System.Text.Json.JsonValueKind.String ||
                !account.TryGetProperty("handle", out var handle) || handle.ValueKind != System.Text.Json.JsonValueKind.String) return;
            if (!local!.RegisterIdentity(uid.GetString()!, handle.GetString()!)) log("local social: virtual account name or UID conflicts with the directory");
        }
        catch (Exception ex) when (ex is IOException or UnauthorizedAccessException or System.Text.Json.JsonException)
        {
            log("local social: could not read the configured virtual account (" + ex.GetType().Name + ")");
        }
    }

    internal WspSession.RealmEntry[] Realms()
    {
        var result = new List<WspSession.RealmEntry> { currentRealm };
        if (hosted != null)
        {
            foreach (var r in hosted.Realms)
            {
                // Loopback/relay entries on a hosted server do not denote a realm
                // available to the remote client. Use the actual endpoint for our own row.
                if (r.Id == realmId || r.Id is "omega-local-test" or "omega-us-bluewater" || r.Port is < 1 or > 65535) continue;
                string host = GameService.Ipv4Literal(r.Host);
                if (!System.Net.IPAddress.TryParse(host, out var ip) || System.Net.IPAddress.IsLoopback(ip)) continue;
                result.Add(new(r.Id, r.Name, r.Region, host, r.Port));
            }
        }
        return result.ToArray();
    }

    internal async Task RefreshAsync()
    {
        if (hosted != null) await hosted.RefreshAsync();
        else
        {
            try { RefreshLocal(); }
            catch (Exception ex) when (ex is IOException or UnauthorizedAccessException or System.Text.Json.JsonException)
            {
                log("emulated social refresh failed: " + ex.GetType().Name);
            }
        }
    }

    internal WspPipe.Response? Handle(ushort kind, byte[] request)
    {
        if (kind is not (3 or 4 or 5 or 6 or 8 or 9 or 10)) return null;
        try
        {
            if (kind == 9) return PlatformLists025.Reply(kind, request, Realms(), LastSocial);
            if (local != null) RefreshLocal();
            else if (hosted?.Social == null) { _ = RefreshAsync(); return WspPipe.Response.Error(7, 15); }
            if (kind is 3 or 5) return PlatformLists025.Reply(kind, request, [], LastSocial);
            var action = PlatformSocialActions025.Reply(kind, request, local, LastSocial);
            if (kind == 6 && local != null && action?.Status == 0) RefreshLocal();
            return action;
        }
        catch (Exception ex) when (ex is IOException or UnauthorizedAccessException or System.Text.Json.JsonException)
        {
            log("emulated lists: data unavailable (" + ex.GetType().Name + ")");
            return WspPipe.Response.Error(7, 15);
        }
    }

    internal byte[] Events()
    {
        var snapshot = LastSocial;
        return CustomCharacterEvents.Encode(eventRevision, snapshot.Revision, server, null, snapshot.Incoming.Length);
    }

    private void RefreshLocal()
    {
        static GameService.SocialEntry[] Rows(EmulatedSocialEntry[] rows) => rows.Select(r =>
            new GameService.SocialEntry(r.Uid, r.Name, r.State, r.Revision, "", "")).ToArray();
        lock (localGate)
        {
            var data = local!.Snapshot(EmulatedSocial.DefaultUid);
            localSocial = new(data.Revision, Rows(data.Friends), Rows(data.Incoming), Rows(data.Outgoing), Rows(data.Blocked),
                DateTime.Now, EmulatedSocial.DefaultUid);
        }
    }

    internal async Task<string?> RequestAsync(string target, string? displayName = null)
    {
        if (hosted != null) return await hosted.RequestAsync(target);
        var resolved = local!.Resolve(EmulatedSocial.DefaultUid, target);
        if (resolved == null && target.Length != 28) return "Unknown local account.";
        var change = local.Request(EmulatedSocial.DefaultUid, resolved?.Uid ?? target, resolved?.Name ?? displayName, "test");
        RefreshLocal();
        return change.Ok ? null : change.Code;
    }

    internal async Task<string?> ActAsync(string action, string uid, uint revision)
    {
        if (hosted != null) return await hosted.ActAsync(action, uid, revision);
        var change = local!.Act(EmulatedSocial.DefaultUid, action, uid, revision);
        RefreshLocal();
        return change.Ok ? null : change.Code;
    }
}
