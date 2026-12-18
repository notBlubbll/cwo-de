using System.Net;

namespace Cwo.HostedGuests;

// A first-party managed protocol. None of these credentials is an official
// identity, a native game ticket, or input to the legacy launcher/forge.
public static class HostedGuestProtocol025
{
    public const string Prefix = "/cwoe/guest/v1";
    public const string Realm = "cwoe-custom";
    public const string Audience = "urn:cwoe:managed-realm:v1";

    public static Uri Origin(string value)
    {
        if (!Uri.TryCreate(value, UriKind.Absolute, out var uri) || uri.Scheme != Uri.UriSchemeHttps ||
            uri.UserInfo.Length != 0 || uri.Query.Length != 0 || uri.Fragment.Length != 0 || uri.AbsolutePath != "/" ||
            !(uri.IdnHost.Equals("wollay.win", StringComparison.OrdinalIgnoreCase) ||
              uri.IdnHost.Equals("localhost", StringComparison.OrdinalIgnoreCase) ||
              IPAddress.TryParse(uri.IdnHost, out var ip) && IPAddress.IsLoopback(ip)))
            throw new ArgumentException("Guest origin must be HTTPS on wollay.win or loopback.");
        return uri;
    }
}

public sealed record GuestCredentials025(string Token, DateTimeOffset Expires)
{
    public override string ToString() => "CWOE credential (redacted)";
}

public sealed record GuestGrantRequest025(string Audience);
public sealed record GuestJoinRequest025(string Audience, string Grant, string WorldType = Cwo.Worlds.WorldTypes025.Normal)
{
    public override string ToString() => "CWOE admission request (redacted)";
}

public sealed record GuestRealmView025(string Guest, string Realm, string Site, uint Seed, uint X, uint Y, string[] Nearby,
    string WorldType = Cwo.Worlds.WorldTypes025.Normal, string[]? OtherPlayers = null);
public sealed record GuestAdmission025(GuestCredentials025 GameSession, GuestRealmView025 View);
