using System.Security.Cryptography;
using System.Text;
using Cwo.Local;

namespace Cwo.Worlds;

// Match metadata only. The public API never takes a native credential, an IP
// as a player ID, a roster slot, or a command to run on the character server.
public sealed record WorldSelection025(string WorldType, string Proof)
{
    public const string Path = "/cwoe/worlds/v1/select";
    public const string WollayOrigin = "https://wollay.win:8443";

    public static byte[] MakeProof(ReadOnlySpan<byte> connection, string world) =>
        HMACSHA256.HashData(connection, Encoding.ASCII.GetBytes("CWOE world selection v1:" + world));

    public async Task<bool> ForwardAsync(string directory, CancellationToken cancel)
    {
        string? world = WorldTypes025.FromSelection(WorldType);
        if (world == null || world != WorldType || Proof is not { Length: 64 } || !Proof.All(char.IsAsciiHexDigit)) return false;
        var result = await CharacterControlPipe.SendRequestAsync(directory, Convert.FromHexString(Proof),
            new(CharacterCommand.SelectWorld, WorldType: world), cancel);
        return result.Ok && result.Name == world;
    }

    public override string ToString() => $"CWOE world selection: {WorldType}";
}
