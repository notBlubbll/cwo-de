using System.Diagnostics;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;

namespace Cwo.Local;

public sealed record EmulatedSocialEntry(string Uid, string Name, string State, uint Revision);
public sealed record EmulatedSocialIdentity(string Uid, string Name, string State = "none", uint Revision = 0);
public sealed record EmulatedSocialSettings(bool Allow, uint Revision);

public sealed record EmulatedSocialSnapshot(int Revision, EmulatedSocialEntry[] Entries)
{
    public EmulatedSocialEntry[] Friends => Category("friends");
    public EmulatedSocialEntry[] Incoming => Category("incoming");
    public EmulatedSocialEntry[] Outgoing => Category("outgoing");
    public EmulatedSocialEntry[] Blocked => Category("blocked");
    public EmulatedSocialEntry[] Category(string state) => Entries.Where(e => e.State == state).ToArray();
}

public sealed record EmulatedSocialChange(bool Ok, string? Code = null, uint Revision = 0, bool Repeated = false, string? State = null)
{
    // A removal acknowledges the committed social Revision, but the absent row's revision is 0 for a future request.
    public uint RowRevision => State == "none" ? 0 : Revision;
}

/// <summary>Local explicit relationships only. Both the forge and the native menu open the same run-forge directory.</summary>
public sealed class EmulatedSocial
{
    // The existing CUSTOM identity (LoginService.HostedUid); never derive it from a token, ticket or HTTP request.
    public const string DefaultUid = "test000000000000000000000test";
    public const string DefaultOwnerKey = DefaultUid;

    private readonly string directory;
    private readonly string file;
    private readonly string mutexName;

    public EmulatedSocial(string baseDirectory)
    {
        directory = Path.GetFullPath(baseDirectory);
        file = Path.Combine(directory, "emulated-social.json");
        var pathKey = OperatingSystem.IsWindows() ? file.ToUpperInvariant() : file;
        var hash = Convert.ToHexString(SHA256.HashData(Encoding.UTF8.GetBytes(pathKey)));
        mutexName = (OperatingSystem.IsWindows() ? @"Global\" : "") + "Cwo.EmulatedSocial." + hash;
    }

    private sealed class Account
    {
        public int Revision { get; set; }
        public string? ProfileName { get; set; }
        public EmulatedSocialSettings Settings { get; set; } = new(true, 0);
        public Dictionary<string, EmulatedSocialEntry> Entries { get; init; } = new();
        public Dictionary<Guid, Receipt> Receipts { get; init; } = new();

        public void Change(string uid, string? name, string? state)
        {
            if (state == null && !Entries.ContainsKey(uid)) return;
            Revision = checked(Revision + 1);
            if (state == null) Entries.Remove(uid);
            else Entries[uid] = new(uid, name ?? DefaultName(uid), state, (uint)Revision);
        }
    }

    private sealed record Receipt(string Action, string Target, uint? ExpectedRevision, uint Revision);

    public EmulatedSocialSnapshot Snapshot(string ownerKey)
    {
        if (!ValidUid(ownerKey)) throw new ArgumentException("Invalid local account key.", nameof(ownerKey));
        if (!ReadSnapshot().TryGetValue(ownerKey, out var account)) return new(0, []);
        return new(account.Revision, account.Entries.Values.OrderBy(e => e.Uid, StringComparer.Ordinal).ToArray());
    }

    public EmulatedSocialChange Request(string ownerKey, string targetUid, string? targetName = null,
        string? ownerName = null, Guid? requestId = null) => Mutate(ownerKey, "request", targetUid, 0, targetName, ownerName, requestId);

    public EmulatedSocialChange Act(string ownerKey, string action, string targetUid, uint revision, Guid? requestId = null)
        => Mutate(ownerKey, action, targetUid, revision, requestId: requestId);

    public EmulatedSocialSettings GetSettings(string owner)
    {
        if (!ValidUid(owner)) throw new ArgumentException("Invalid local account key.", nameof(owner));
        return ReadSnapshot().GetValueOrDefault(owner)?.Settings ?? new(true, 0);
    }

    public EmulatedSocialChange SetSettings(string owner, bool allow, uint revision)
    {
        if (!ValidUid(owner)) return new(false, "INVALID_UID");
        Directory.CreateDirectory(directory);
        using var writer = new StoreLock(mutexName);
        var accounts = Read();
        var account = accounts.GetValueOrDefault(owner) ?? new Account();
        var settings = account.Settings;
        if (settings.Allow == allow) return new(true, Revision: settings.Revision, Repeated: true);
        if (settings.Revision != revision) return new(false, "STALE");
        account.Settings = new(allow, checked(revision + 1));
        accounts[owner] = account;
        Write(accounts);
        return new(true, Revision: account.Settings.Revision);
    }

    /// <summary>Declare a known local handle without creating a relationship. Only a trusted in-process caller may register one.</summary>
    public bool RegisterIdentity(string uid, string handle)
    {
        if (!ValidUid(uid) || handle is not { Length: >= 3 and <= 16 } || !handle.All(c => char.IsAsciiLetterOrDigit(c) || c == '_')) return false;
        if (uid == DefaultUid || handle.Equals("test", StringComparison.OrdinalIgnoreCase)) return uid == DefaultUid && handle == "test";
        Directory.CreateDirectory(directory);
        using var writer = new StoreLock(mutexName);
        var accounts = Read();
        var account = accounts.GetValueOrDefault(uid) ?? new Account();
        if (account.ProfileName != null) return account.ProfileName == handle;
        if (accounts.Values.Any(a => string.Equals(a.ProfileName, handle, StringComparison.OrdinalIgnoreCase))) return false;
        account.ProfileName = handle;
        accounts[uid] = account;
        // A UID-only invitation may predate the directory entry. Fill unknown names and invalidate those pages.
        foreach (var participant in accounts.Values)
            if (participant.Entries.TryGetValue(uid, out var entry) && entry.Name.Length == 0)
                participant.Change(uid, handle, entry.State);
        Write(accounts);
        return true;
    }

    /// <summary>Only look up a locally declared profile or an explicit relationship visible to this owner.</summary>
    public EmulatedSocialIdentity? Resolve(string ownerKey, string handle)
    {
        if (!ValidUid(ownerKey)) throw new ArgumentException("Invalid local account key.", nameof(ownerKey));
        var input = handle.Trim();
        bool byHandle = input.StartsWith('@');
        var key = byHandle ? input[1..] : input;
        if (key.Length == 0) return null;
        var accounts = ReadSnapshot();
        var registered = accounts.Where(a => a.Value.ProfileName != null).Select(a => new EmulatedSocialIdentity(a.Key, a.Value.ProfileName!))
            .Append(new(DefaultUid, "test"));
        var owner = accounts.GetValueOrDefault(ownerKey);
        var visible = owner?.Entries.Values.Select(e => new EmulatedSocialIdentity(e.Uid, e.Name)) ?? [];
        var match = byHandle ? null : registered.Concat(visible).FirstOrDefault(i => i.Uid == key);
        match ??= registered.FirstOrDefault(i => i.Name.Equals(key, StringComparison.OrdinalIgnoreCase));
        if (match == null)
        {
            var named = visible.Where(i => i.Name.Equals(key, StringComparison.OrdinalIgnoreCase)).Take(2).ToArray();
            if (named.Length != 1) return null;
            match = named[0];
        }
        var edge = owner?.Entries.GetValueOrDefault(match.Uid);
        return edge == null ? match : match with { State = edge.State, Revision = edge.Revision };
    }

    /// <summary>ownerKey is supplied by the trusted local caller. revision, when supplied, is the target entry's revision (0 for absent).</summary>
    public EmulatedSocialChange Mutate(string ownerKey, string action, string targetUid, uint? revision = null,
        string? targetName = null, string? ownerName = null, Guid? requestId = null)
    {
        if (!ValidUid(ownerKey) || !ValidUid(targetUid)) return new(false, "INVALID_UID");
        if (ownerKey == targetUid) return new(false, "SELF");
        if (!ValidName(targetName) || !ValidName(ownerName)) return new(false, "INVALID_NAME");

        Directory.CreateDirectory(directory);
        using var writer = new StoreLock(mutexName);
        var accounts = Read();
        var owner = accounts.GetValueOrDefault(ownerKey) ?? new Account();
        var other = accounts.GetValueOrDefault(targetUid) ?? new Account();
        if (requestId is Guid id && owner.Receipts.TryGetValue(id, out var receipt))
            return receipt.Action == action && receipt.Target == targetUid && receipt.ExpectedRevision == revision
                ? new(true, Revision: receipt.Revision, Repeated: true, State: ResultState(receipt.Action)) : new(false, "REQUEST_ID_REUSED");

        var current = owner.Entries.GetValueOrDefault(targetUid);
        if (revision.HasValue && revision != (current?.Revision ?? 0)) return new(false, "STALE");
        var otherEntry = other.Entries.GetValueOrDefault(ownerKey);
        var reciprocal = otherEntry?.State;
        var targetDisplayName = targetName ?? current?.Name ?? other.ProfileName;
        var ownerDisplayName = ownerName ?? otherEntry?.Name ?? owner.ProfileName;
        switch (action)
        {
            case "request" when current == null && reciprocal == null:
                if (!other.Settings.Allow) return new(false, "REQUESTS_CLOSED");
                owner.Change(targetUid, targetDisplayName, "outgoing");
                other.Change(ownerKey, ownerDisplayName, "incoming");
                break;
            case "request" when current?.State == "incoming":
                return new(false, "INCOMING_REQUEST");
            case "accept" when current?.State == "incoming" && reciprocal == "outgoing":
                owner.Change(targetUid, targetDisplayName, "friends");
                other.Change(ownerKey, ownerDisplayName, "friends");
                break;
            case "decline" when current?.State == "incoming":
            case "cancel" when current?.State == "outgoing":
            case "remove" when current?.State == "friends":
                owner.Change(targetUid, null, null);
                other.Change(ownerKey, null, null);
                break;
            case "block" when current?.State != "blocked":
                owner.Change(targetUid, targetDisplayName, "blocked");
                // Blocks are private and directional. Never undo the other owner's independent block.
                if (reciprocal != "blocked") other.Change(ownerKey, null, null);
                break;
            case "unblock" when current?.State == "blocked":
                owner.Change(targetUid, null, null);
                break;
            default:
                return new(false, "INVALID_STATE");
        }

        accounts[ownerKey] = owner;
        if (other.Revision != 0) accounts[targetUid] = other;
        if (requestId.HasValue) owner.Receipts[requestId.Value] = new(action, targetUid, revision, (uint)owner.Revision);
        Write(accounts);
        return new(true, Revision: (uint)owner.Revision, State: ResultState(action));
    }

    private static string ResultState(string action) => action switch
    {
        "request" => "outgoing", "accept" => "friends", "block" => "blocked", _ => "none"
    };

    // Native mutation/presence UIDs are opaque identifiers, never filenames or parts of a path.
    internal static bool ValidUid(string? s) => s is { Length: > 0 and <= 128 } && s.All(c => char.IsAsciiLetterOrDigit(c) || c is '_' or '-');

    // Native 0.2.5 social rows accept 0..16 printable ASCII bytes for the username.
    // Empty means unknown; putting a 28-byte UID into that field would invalidate the whole page.
    private static bool ValidName(string? s) => string.IsNullOrEmpty(s) ||
        (s.Length <= 16 && !string.IsNullOrWhiteSpace(s) && s.All(c => c is >= ' ' and <= '~'));
    private static string DefaultName(string uid) => uid == DefaultUid ? "test" : "";

    // No cache: a menu refresh in the panel sees the latest complete write from the forge, and vice versa.
    private Dictionary<string, Account> Read()
    {
        try
        {
            using var stream = new FileStream(file, FileMode.Open, FileAccess.Read, FileShare.Read | FileShare.Delete);
            return JsonSerializer.Deserialize<Dictionary<string, Account>>(stream) ?? throw new JsonException("Invalid social store.");
        }
        catch (FileNotFoundException) { return new(); }
        catch (DirectoryNotFoundException) { return new(); }
    }

    private Dictionary<string, Account> ReadSnapshot()
    {
        using var reader = new StoreLock(mutexName);
        return Read();
    }

    // Readers and writers wait in the kernel instead of polling an open file and racing new readers.
    // Mutex ownership is thread-affine: the entire store transaction is synchronous.
    private sealed class StoreLock : IDisposable
    {
        private readonly Mutex mutex;

        public StoreLock(string name)
        {
            mutex = new Mutex(initiallyOwned: false, name);
            try
            {
                if (!mutex.WaitOne(TimeSpan.FromSeconds(5)))
                    throw new IOException("Timed out waiting for the local social store; another operation still holds the lock.");
            }
            catch (AbandonedMutexException)
            {
                // WaitOne transferred ownership. Read the last atomic commit and ignore any uncommitted scratch file.
            }
            catch
            {
                mutex.Dispose();
                throw;
            }
        }

        public void Dispose()
        {
            try { mutex.ReleaseMutex(); }
            finally { mutex.Dispose(); }
        }
    }

    private void Write(Dictionary<string, Account> accounts)
    {
        // A single same-directory replacement commits both participants and the retry receipt together.
        // The next writer safely overwrites the scratch file if a process dies before replacement.
        var temporary = file + ".tmp";
        using (var stream = new FileStream(temporary, FileMode.Create, FileAccess.Write, FileShare.None))
        {
            JsonSerializer.Serialize(stream, accounts);
            stream.Flush(flushToDisk: true);
        }
        // Filter drivers on Windows can briefly deny this replacement even with all cooperating readers closed.
        // Retry only the commit, still under the writer lock; never replay the relationship mutation.
        var timer = Stopwatch.StartNew();
        while (true)
        {
            try { File.Move(temporary, file, overwrite: true); return; }
            catch (Exception ex) when (OperatingSystem.IsWindows() && ex is IOException or UnauthorizedAccessException &&
                (ex.HResult & 0xffff) is 5 or 32 or 33 && timer.Elapsed < TimeSpan.FromSeconds(2))
            { Thread.Sleep(20); }
        }
    }
}
