using System.Buffers.Binary;
using System.IO.Pipes;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;
using Cwo.Worlds;

namespace Cwo.Local;

public sealed record CharacterNameResult(bool Ok, string? Name = null, bool Draft = false, string? Error = null, Guid? Entry = null)
{
    public static CharacterNameResult Failed(string error) => new(false, Error: error);
}

public enum CharacterCommand { Status, Rename, Max, Items, Class, SelectWorld }

public readonly record struct CharacterControlRequest(CharacterCommand Operation, string? Name = null, int Page = 0, uint Class = 0, string? WorldType = null)
{
    internal bool IsCommand => Operation is CharacterCommand.Max or CharacterCommand.Items or CharacterCommand.Class;
}

// Same-user IPC between the CWO+ panel and this install's CUSTOM game server.
// Bytes 26..57 of the native server hello are the same 32 bytes the game
// presents on its own WSP type-2 pipe. Match those before touching any card.
public static class CharacterControlPipe
{
    public const int SessionBytes = 32;
    internal const int MaxLength = 15; // native sheet: 16 ASCII bytes including room for NUL

    internal static bool IsLocalCustom(string? mode, string? server) =>
        mode == "emu" && server is ("127.0.0.3" or "127.0.0.3:1235");

    internal static string? Validate(string name)
    {
        if (name.Length == 0) return "usage: /name <new name>";
        if (name.Length > MaxLength) return $"character names can be at most {MaxLength} characters";
        return name.Any(c => c < ' ' || c > '~') ? "use printable ASCII characters for the name" : null;
    }

    private static string PipeName(string directory)
    {
        var path = Path.TrimEndingDirectorySeparator(Path.GetFullPath(directory));
        if (OperatingSystem.IsWindows()) path = path.ToUpperInvariant();
        return "cwo-character-" + Convert.ToHexString(SHA256.HashData(Encoding.UTF8.GetBytes(path)))[..24];
    }

    // Preserve the original 48-byte frame: 0 = status, 1..15 = name length.
    // Extension tags are outside that range, so an old server rejects commands
    // rather than mistaking them for a rename (including the literal name "max").
    private const byte MaxTag = 0x80, ItemsTag = 0x81, ClassTag = 0x82, WorldTag = 0x83;

    public static Task<CharacterNameResult> SendAsync(string directory, byte[] session, string? name, CancellationToken cancel) =>
        SendRequestAsync(directory, session, name == null ? new(CharacterCommand.Status) : new(CharacterCommand.Rename, name), cancel);

    public static async Task<CharacterNameResult> SendRequestAsync(string directory, byte[] session, CharacterControlRequest control, CancellationToken cancel)
    {
        if (session.Length != SessionBytes) return CharacterNameResult.Failed("no joined CUSTOM session");
        var request = new byte[SessionBytes + 1 + MaxLength];
        session.CopyTo(request, 0);
        switch (control.Operation)
        {
            case CharacterCommand.Status: break;
            case CharacterCommand.SelectWorld when WorldTypes025.FromSelection(control.WorldType) is { } world:
                request[SessionBytes] = WorldTag;
                Encoding.ASCII.GetBytes(world, request.AsSpan(SessionBytes + 1));
                break;
            case CharacterCommand.Rename:
                var name = control.Name?.Trim() ?? "";
                if (Validate(name) is { } error) return CharacterNameResult.Failed(error);
                request[SessionBytes] = (byte)Encoding.ASCII.GetBytes(name, request.AsSpan(SessionBytes + 1));
                break;
            case CharacterCommand.Max: request[SessionBytes] = MaxTag; break;
            case CharacterCommand.Items when control.Page > 0:
                request[SessionBytes] = ItemsTag;
                BinaryPrimitives.WriteInt32LittleEndian(request.AsSpan(SessionBytes + 1), control.Page);
                break;
            case CharacterCommand.Class when control.Class is >= 1 and <= 4:
                request[SessionBytes] = ClassTag;
                request[SessionBytes + 1] = (byte)control.Class;
                break;
            default: return CharacterNameResult.Failed("invalid local character command");
        }
        using var deadline = CancellationTokenSource.CreateLinkedTokenSource(cancel);
        deadline.CancelAfter(TimeSpan.FromSeconds(4));
        using var pipe = new NamedPipeClientStream(".", PipeName(directory), PipeDirection.InOut,
            PipeOptions.Asynchronous | PipeOptions.CurrentUserOnly);
        try
        {
            await pipe.ConnectAsync(1000, deadline.Token);
            await pipe.WriteAsync(request, deadline.Token);
            return await JsonSerializer.DeserializeAsync<CharacterNameResult>(pipe, cancellationToken: deadline.Token)
                ?? CharacterNameResult.Failed("the character server returned no result");
        }
        catch (TimeoutException) { return CharacterNameResult.Failed("local CUSTOM character server unavailable"); }
        catch (Exception ex) when (ex is IOException or OperationCanceledException or JsonException)
        { return CharacterNameResult.Failed("no confirmation from the character server"); }
    }

    internal static CharacterControlRequest? Decode(ReadOnlySpan<byte> payload)
    {
        if (payload.Length != 1 + MaxLength) return null;
        byte tag = payload[0];
        if (tag == 0) return new(CharacterCommand.Status);
        if (tag == WorldTag)
        {
            string name = Encoding.ASCII.GetString(payload[1..].TrimEnd((byte)0));
            return WorldTypes025.FromSelection(name) is { } world ? new(CharacterCommand.SelectWorld, WorldType: world) : null;
        }
        if (tag <= MaxLength) return new(CharacterCommand.Rename, Encoding.Latin1.GetString(payload.Slice(1, tag)));
        if (tag == MaxTag && !payload[1..].ContainsAnyExcept((byte)0)) return new(CharacterCommand.Max);
        if (tag == ClassTag && payload[1] is >= 1 and <= 4 && !payload[2..].ContainsAnyExcept((byte)0))
            return new(CharacterCommand.Class, Class: payload[1]);
        if (tag == ItemsTag && !payload[5..].ContainsAnyExcept((byte)0))
        {
            int page = BinaryPrimitives.ReadInt32LittleEndian(payload[1..]);
            if (page > 0) return new(CharacterCommand.Items, Page: page);
        }
        return null;
    }

    internal static async Task ListenAsync(string directory, Func<byte[], CharacterControlRequest, CharacterNameResult> handle, Action<string> log,
        CancellationToken cancel = default)
    {
        while (!cancel.IsCancellationRequested)
        {
            try
            {
                using var pipe = new NamedPipeServerStream(PipeName(directory), PipeDirection.InOut, 1,
                    PipeTransmissionMode.Byte, PipeOptions.Asynchronous | PipeOptions.CurrentUserOnly);
                await pipe.WaitForConnectionAsync(cancel);
                using var deadline = CancellationTokenSource.CreateLinkedTokenSource(cancel);
                deadline.CancelAfter(TimeSpan.FromSeconds(3));
                var request = new byte[SessionBytes + 1 + MaxLength];
                await pipe.ReadExactlyAsync(request, deadline.Token);
                var result = Decode(request.AsSpan(SessionBytes)) is { } control ? handle(request[..SessionBytes], control)
                    : CharacterNameResult.Failed("invalid local character request");
                await JsonSerializer.SerializeAsync(pipe, result, cancellationToken: deadline.Token);
            }
            catch (OperationCanceledException) { }
            catch (IOException ex) { log("character control pipe: " + ex.Message); await Task.Delay(200); }
        }
    }
}
