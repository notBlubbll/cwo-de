using System.Text;
using System.Text.Json;

namespace WollayClient;

/// <summary>
/// Builds the WSP1 reply bodies the game expects, from the LIVE capture of a real launcher
/// sign-in (2026-10-15: one-shot ReadProcessMemory scans of BOTH the game and the launcher
/// while the game was in-world - tools/memscan_ctx.py, run-forge/memscan-game-ctx.txt).
///
/// The game stores each received frame as [WSP1 header 16B][28-byte envelope][len bytes payload],
/// where the envelope is Rust allocation metadata (u64 cap, u64 ptr, u32 5, u32 0, u32 len) and
/// NOT wire data. The wire payloads are the bytes after it:
///
///   type=1 (36B): u16 len(uid) + uid + u16 len(username) + username
///                 e.g. 1c00 + "iih4yk5l6fP5dTBChaeYN70dLVo2" + 0400 + "gold"
///                 - the account identity, sent on the poll with reserved=0. THIS is what tells
///                 the game who is signed in; with it the game proceeds to type=2 (ticket).
///                 The old "reserved=1 means data present" reading was backwards: reserved=0 is
///                 the normal path (0x1ad88e) and reserved>=1 is the error path (that is what
///                 triggered the type=7 escalation in the reply matrix).
///   type=2 (314B): the raw OWJ1 ticket (base64-decoded from join's {"ticket":...,"expiresIn":90}).
///   type=12 (25B): 0e000104 + 12 zero bytes + u64 unix-ms (session creation time) + 00.
///                 The old "9-byte username at offset 16" was a misparse: those 9 bytes are the
///                 low half of the ms timestamp (0x...B8FF75 / 0x...EDC635 both decode to Oct 2026),
///                 and "dLVo2"+0400 next to it in memory was the adjacent type=1 payload.
/// </summary>
public static class WspSession
{
    private static int _revision;

    /// <summary>
    /// Extract the account uid from the OWJ1 ticket. The uid is the longest printable-ASCII run in
    /// the ticket (28 chars for a Firebase uid; the realm name is 16 and the in-game name 4), which
    /// makes this independent of the exact field offsets - the first hard-coded offset (104) was
    /// off by one because the uid is u8-length-prefixed (0x1c at 104, string at 105).
    /// Returns "" when no uid-like run exists.
    /// </summary>
    public static string UidFromTicket(byte[]? ticket)
    {
        if (ticket is null || ticket.Length < 64) return "";
        int best = -1, bestLen = 0, runStart = -1, runLen = 0;
        for (var i = 0; i < ticket.Length; i++)
        {
            if (ticket[i] >= 0x20 && ticket[i] <= 0x7e)
            {
                if (runStart < 0) runStart = i;
                runLen++;
            }
            else
            {
                if (runLen > bestLen) { bestLen = runLen; best = runStart; }
                runStart = -1; runLen = 0;
            }
        }
        if (runLen > bestLen) { bestLen = runLen; best = runStart; }
        if (best < 0 || bestLen < 20) return "";
        return Encoding.ASCII.GetString(ticket, best, bestLen);
    }

    /// <summary>
    /// One friend on the type=1 wire. Entry format (captured live at 11:01:32 and verified
    /// against the launcher's 90-byte push for two friends):
    ///   u16 uidLen + uid + u16 nameLen + name + u8 state + u8 revision + u8 realmLen + realm
    ///   + u8 sessionLen + session
    /// The captured offline friends ended with `03 02 00 00` = state=3 ("friends"), revision=2,
    /// realm="" , session="" - so the last four bytes are presence fields, not a u32. The in-game
    /// panel lists friends PRESENT IN A REALM, which is why offline friends (empty realm) show an
    /// empty list even in the official client; filling realm marks them as present.
    /// </summary>
    public sealed record FriendEntry(string Uid, string Name, uint State, uint Revision,
                                     string Realm = "", string Session = "");

    private static FriendEntry[]? _liveFriends;
    public static void SetLiveFriends(FriendEntry[] friends)
    {
        _liveFriends = friends;
        _socialDoc = Array.Empty<byte>();
        Interlocked.Exchange(ref _docCursor, 0);
    }

    /// <summary>
    /// The type=9 doc in the OFFICIAL pattern (byte-exact 305B reference):
    /// self first, per-entry revision 0. The backend omits self (and our
    /// entries carry backend revs), both of which the parser rejects.
    /// </summary>
    public static byte[] FriendsDocForPipe()
    {
        // Official self-first quad shape (type=9 len=128: self + friends, u16 lens,
        // empty realm/sess trailers). The no-self A/B ate a real entry (8 vs 9).
        // Self-first official shape (type=9 len=128). No-self tested inconclusive.
        var list = _liveFriends ?? Array.Empty<FriendEntry>();
        return FriendsBinaryDoc(list.Select(f => new FriendEntry(f.Uid, f.Name, f.State, f.Revision, f.Realm, f.Session)).ToArray());
    }

    /// <summary>
    /// The type=1 friends payload (wire form, entries back-to-back, no count prefix - the
    /// launcher's two-friend push was exactly 90 bytes).
    /// </summary>
    public static byte[] FriendsPayload(params FriendEntry[] friends)
    {
        var len = 0;
        foreach (var f in friends)
            len += 2 + Encoding.ASCII.GetByteCount(f.Uid ?? "")
                 + 2 + Encoding.ASCII.GetByteCount(f.Name ?? "")
                 + 2 + Encoding.ASCII.GetByteCount(f.Realm ?? "")
                 + 2 + Encoding.ASCII.GetByteCount(f.Session ?? "")
                 + 2;
        var body = new byte[len];
        var off = 0;
        foreach (var f in friends)
        {
            var u = Encoding.ASCII.GetBytes(f.Uid ?? "");
            var n = Encoding.ASCII.GetBytes(f.Name ?? "");
            var r = Encoding.ASCII.GetBytes(f.Realm ?? "");
            var s = Encoding.ASCII.GetBytes(f.Session ?? "");
            BitConverter.GetBytes((ushort)u.Length).CopyTo(body, off); off += 2;
            u.CopyTo(body, off); off += u.Length;
            BitConverter.GetBytes((ushort)n.Length).CopyTo(body, off); off += 2;
            n.CopyTo(body, off); off += n.Length;
            body[off++] = (byte)f.State;
            body[off++] = (byte)f.Revision;
            body[off++] = (byte)r.Length;
            r.CopyTo(body, off); off += r.Length;
            body[off++] = (byte)s.Length;
            s.CopyTo(body, off); off += s.Length;
        }
        return body;
    }

    /// <summary>
    /// The friends captured live from the official launcher's session (2026-10-15, wire form:
    /// 06 00 "Saasti" 03 02 00 00 | 0c 00 "ToufouMaster" 03 02 00 00), with the realm filled in
    /// so the game lists them as present - the offline capture (empty realm) is exactly the
    /// empty-panel state both clients show.
    /// </summary>
    public static FriendEntry[] CapturedFriends(string realm) => new[]
    {
        new FriendEntry("HFrMtZkPEVTHAqPGh2GH7V7Wpbm2", "Saasti", 3, 2, realm),
        new FriendEntry("xlMEdQvuODe9oIMvekKKy9Vtlg22", "ToufouMaster", 3, 2, realm),
    };

    /// <summary>
    /// The type=1 poll reply body: length-prefixed uid + length-prefixed username, exactly as the
    /// launcher sent it (36 bytes for a 28-char uid and a 4-char username).
    /// </summary>
    public static byte[] IdentityPayload(string uid, string username)
    {
        var u = Encoding.ASCII.GetBytes(uid ?? "");
        var n = Encoding.ASCII.GetBytes(username ?? "");
        var body = new byte[2 + u.Length + 2 + n.Length];
        BitConverter.GetBytes((ushort)u.Length).CopyTo(body, 0);
        u.CopyTo(body, 2);
        BitConverter.GetBytes((ushort)n.Length).CopyTo(body, 2 + u.Length);
        n.CopyTo(body, 4 + u.Length);
        return body;
    }

    private static long _envelopeSeq = 0x7f0;
    private static readonly DateTime _bootTime = DateTime.UtcNow;
    private static ulong? _fixedSeq;
    private static ulong? _fixedTs;

    /// <summary>Session-anchored sequence: official seqs drift ~+2/min, never per-reply.</summary>
    private static ulong NextSeq() =>
        (ulong)(0x7f0 + (int)(DateTime.UtcNow - _bootTime).TotalMinutes * 2);

    /// <summary>
    /// The official reply envelope (byte-exact from the live game capture):
    /// every body is [u64 seq][u64 timestamp][u64 flags=5][u32 innerLen][inner].
    /// seq increments per reply (observed 0x7d8..0x837), timestamp is a fast counter
    /// (Stopwatch ticks match the shape/magnitude), flags always 5, innerLen = inner size.
    /// Friends nests once more: outer inner = [seq][ts][5][recordsLen][records].
    /// Captured official envelopes are STABLE across polls (same seq/ts for minutes),
    /// so we cache per-session like the launcher does - per-reply drift breaks the
    /// game's memcmp on the second type=1 (observed: 77B then 64B both died on id=2
    /// until we froze the envelope).
    /// </summary>
    /// <summary>Fresh envelope per reply (official type=9 docs carry per-reply seq/ts,
    /// unlike the frozen-per-session type=1 identity). Doc serves once, so no
    /// cross-poll memcmp risk.</summary>
    public static byte[] EnvelopedFresh(byte[] inner)
    {
        var body = new byte[8 + 8 + 8 + 4 + inner.Length];
        BitConverter.GetBytes(NextSeq()).CopyTo(body, 0);
        BitConverter.GetBytes((ulong)System.Diagnostics.Stopwatch.GetTimestamp()).CopyTo(body, 8);
        BitConverter.GetBytes((ulong)5).CopyTo(body, 16);
        BitConverter.GetBytes((uint)inner.Length).CopyTo(body, 24);
        inner.CopyTo(body, 28);
        return body;
    }

    public static byte[] Enveloped(byte[] inner)
    {
        var seq = _fixedSeq ??= NextSeq();
        var ts = _fixedTs ??= (ulong)System.Diagnostics.Stopwatch.GetTimestamp();
        var body = new byte[8 + 8 + 8 + 4 + inner.Length];
        BitConverter.GetBytes(seq).CopyTo(body, 0);
        BitConverter.GetBytes(ts).CopyTo(body, 8);
        BitConverter.GetBytes((ulong)5).CopyTo(body, 16);
        BitConverter.GetBytes((uint)inner.Length).CopyTo(body, 24);
        inner.CopyTo(body, 28);
        return body;
    }

    public static void ResetEnvelope()
    {
        _fixedSeq = null;
        _fixedTs = null;
    }

    /// <summary>True when a reply body carries the official envelope.</summary>
    public static bool IsEnveloped(byte[] body, out uint innerLen)
    {
        innerLen = 0;
        if (body.Length < 29) return false;
        if (BitConverter.ToUInt64(body, 0) >= 0x10000) return false;
        if (BitConverter.ToUInt64(body, 16) != 5) return false;
        var ln = BitConverter.ToUInt32(body, 24);
        if (ln != body.Length - 28) return false;
        innerLen = ln;
        return true;
    }

    /// <summary>The session/platform body: who is signed in, the endpoints to use, and the ticket.</summary>
    public static byte[] SessionJson(string username, string realm, string host, int port,
                                     int ttlSeconds, byte[]? ticket)
    {
        var now = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
        var obj = new Dictionary<string, object?>
        {
            ["username"] = username,
            ["revision"] = Interlocked.Increment(ref _revision),
            ["incoming"] = Array.Empty<object>(),
            ["notices"] = Array.Empty<object>(),
            ["announcements"] = Array.Empty<object>(),
            ["endpoints"] = new[]
            {
                new Dictionary<string, object?> { ["name"] = realm, ["host"] = host, ["port"] = port },
            },
            ["realms"] = new[]
            {
                new Dictionary<string, object?>
                {
                    ["id"] = realm, ["region"] = "Local", ["port"] = port,
                    ["access"] = "beta", ["channels"] = new[] { "beta" },
                },
            },
            ["createdAt"] = now,
            ["expiresAt"] = now + ttlSeconds,
        };
        if (ticket is not null) obj["ticket"] = Convert.ToBase64String(ticket);
        return Encoding.UTF8.GetBytes(JsonSerializer.Serialize(obj));
    }

    /// <summary>The binary 314-byte OWJ1 ticket, for the type that carries it raw.</summary>
    public static byte[] RawTicket(byte[]? ticket) => ticket ?? Array.Empty<byte>();

    /// <summary>
    /// The type=12 identity frame (legacy 0e 00 01 04 shape + fresh ms timestamp).
    /// </summary>
    public static byte[] IdentityFrame()
    {
        var frame = new byte[25];
        frame[0] = 0x0e; frame[1] = 0x00; frame[2] = 0x01; frame[3] = 0x04;
        BitConverter.GetBytes(DateTimeOffset.UtcNow.ToUnixTimeMilliseconds()).CopyTo(frame, 16);
        return frame;
    }
    private static int _docCursor;
    private static byte[] _socialDoc = Array.Empty<byte>();
    private static int _identityLogCount1;

    /// <summary>
    /// The type=12 social stream: the launcher delivers the game's 128-byte friend
    /// structs chunked into 25B type=12 replies ([u64 seq][17B]). Struct layout
    /// (byte-exact from the official in-memory captures, tools/record_official.py):
    ///   0x00-0x1f  zeros
    ///   0x20-0x2f  name (NUL-padded 16B field)
    ///   0x30-0x33  u32 state (3 = friends)
    ///   0x34-0x35  u16 revision
    ///   0x36-0x4f  zeros
    ///   0x50-0x6b  uid (28B Firebase uid)
    ///   0x6c-0x7f  zeros
    /// </summary>
    private static byte[] BuildSocialStream(byte[]? ticket, string? username)
    {
        var s = new System.Collections.Generic.List<byte>();
        try
        {
            // SAME live identity as the type=1 reply and the type=9 doc: the game
            // memcmps the stream's self struct against the doc (129B). The cached
            // ticket file goes stale across accounts (Kaugumme) while the session
            // is gold - using it here desyncs stream[0] from doc[0] ("invalid").
            var uid = !string.IsNullOrEmpty(_overrideUid) ? _overrideUid! : UidFromTicket(ticket);
            var name = !string.IsNullOrEmpty(_overrideName) ? _overrideName! : (Protocol.TicketName(ticket, uid) ?? username ?? "");
            if (uid.Length > 0)
            {
                var ub0 = System.Text.Encoding.ASCII.GetBytes(uid);
                var nb0 = System.Text.Encoding.ASCII.GetBytes(name);
                s.Add(3);
                s.AddRange(System.BitConverter.GetBytes((ushort)ub0.Length));
                s.AddRange(ub0);
                s.AddRange(System.BitConverter.GetBytes((ushort)nb0.Length));
                s.AddRange(nb0);
            }
            var friends = _liveFriends;
            if (friends is not null)
            {
                foreach (var f in friends)
                {
                    var ub = System.Text.Encoding.ASCII.GetBytes(f.Uid ?? "");
                    var rb = System.Text.Encoding.ASCII.GetBytes(f.Realm ?? "");
                    var sb = System.Text.Encoding.ASCII.GetBytes(f.Session ?? "");
                    s.AddRange(System.BitConverter.GetBytes((ushort)ub.Length));
                    s.AddRange(ub);
                    s.AddRange(System.BitConverter.GetBytes((ushort)rb.Length));
                    s.AddRange(rb);
                    s.AddRange(System.BitConverter.GetBytes((ushort)sb.Length));
                    s.AddRange(sb);
                }
            }
        }
        catch { }
        return s.ToArray();
    }

    /// <summary>The 128-byte friend struct, byte-exact per the official capture.</summary>
    private static byte[] FriendStruct(string uid, string name, int state, int revision)
    {
        var st = new byte[128];
        var nb = System.Text.Encoding.ASCII.GetBytes(name ?? "");
        Array.Copy(nb, 0, st, 0x20, Math.Min(nb.Length, 16));
        BitConverter.GetBytes((uint)state).CopyTo(st, 0x30);
        BitConverter.GetBytes((ushort)revision).CopyTo(st, 0x34);
        var ub = System.Text.Encoding.ASCII.GetBytes(uid ?? "");
        Array.Copy(ub, 0, st, 0x50, Math.Min(ub.Length, 28));
        return st;
    }

    public sealed record RealmEntry(string Id, string Name, string Region, string Host, int Port);
    /// <summary>Type=3 realms roster (official 169B shape): count + entries of
    /// u16 id, u16 name, u16 region, u16 host + u16 LE port. Served so the
    /// in-game realms UI/travel can resolve without relaunch.</summary>
    public static byte[] RealmsDocForPipe(System.Collections.Generic.List<RealmEntry> realms)
    {
        if (realms is null || realms.Count == 0) return System.Array.Empty<byte>();
        var parts = new System.Collections.Generic.List<byte[]>();
        parts.Add(new[] { (byte)System.Math.Min(realms.Count, 16) });
        foreach (var r in realms.Take(16))
        {
            var e = new System.Collections.Generic.List<byte>();
            foreach (var s in new[] { r.Id ?? "", r.Name ?? "", r.Region ?? "", r.Host ?? "" })
            {
                var b = System.Text.Encoding.ASCII.GetBytes(s.Length > 64 ? s[..64] : s);
                e.AddRange(System.BitConverter.GetBytes((ushort)b.Length));
                e.AddRange(b);
            }
            e.AddRange(System.BitConverter.GetBytes((ushort)System.Math.Clamp(r.Port, 0, 65535)));
            parts.Add(e.ToArray());
        }
        var total = parts.Sum(q => q.Length);
        var doc = new byte[total];
        var off = 0;
        foreach (var q in parts) { q.CopyTo(doc, off); off += q.Length; }
        return doc;
    }

    private static byte[]? _hb12;
    private static byte[] BuildHeartbeat()
    {
        var hb = new byte[25];
        BitConverter.GetBytes((ulong)0x808).CopyTo(hb, 0);
        BitConverter.GetBytes((ulong)System.Diagnostics.Stopwatch.GetTimestamp()).CopyTo(hb, 8);
        BitConverter.GetBytes((ulong)5).CopyTo(hb, 16);
        hb[24] = 0x19;
        return hb;
    }

    private static byte[] _streamBuf = Array.Empty<byte>();
    private static int _streamPos;

    private static byte[] NextSocialChunk()
    {
        // rebuild the stream when new live friends arrive
        var buf = System.Threading.Volatile.Read(ref _streamBuf);
        if (buf.Length == 0)
        {
            buf = Array.Empty<byte>();
        }
        if (_streamPos >= buf.Length)
        {
            // cycle: restart from the beginning after a full pass
            _streamPos = 0;
        }
        var take = Math.Min(17, buf.Length - _streamPos);
        var chunk = new byte[take];
        Array.Copy(buf, _streamPos, chunk, 0, take);
        _streamPos += take;
        return chunk;
    }

    /// <summary>Rebuild the social stream (called when live friends refresh).</summary>
    public static void RefreshSocialStream()
    {
        _streamBuf = BuildSocialStream(_currentTicket, _currentUsername);
        _streamPos = 0;
    }

    private static byte[]? _currentTicket;
    private static string? _currentUsername;
    private static string? _overrideUid;
    private static string? _overrideName;
    public static void SetIdentity(string uid, string name)
    {
        _overrideUid = uid;
        _overrideName = name;
        ResetEnvelope();
    }
    /// <summary>Clear a stale override: every launch must set identity explicitly,
    /// otherwise a previous session's account leaks into the new one (observed:
    /// Kaugumme identity + gold friends served together -> "invalid friends response").</summary>
    public static void ClearIdentity()
    {
        _overrideUid = null;
        _overrideName = null;
        ResetEnvelope();
    }
    public static string IdentityUid => _overrideUid ?? "";
    public static string IdentityName => _overrideName ?? "";

    /// <summary>
    /// EXACT type=9 friends wire format, reverse-engineered from the game's
    /// parser (cubeworld-avx2.dll 0x180199ad1, pipe-reply buffer header at
    /// rsp+0x2420: type@2424 reserved@2426 id@2428 len@242c payload@2430):
    ///   u8 count (1..16; count=0 is a parse error — an empty list is a
    ///            ZERO-LENGTH payload instead, len==0 → clean empty path)
    ///   count × {
    ///     u16 uidLen  (LE, ≤ 0x20=32; Firebase uid is 28)
    ///     uid bytes   (each 0x20..0x7e, enforced)
    ///     u16 nameLen (LE, ≤ 0x30=48)
    ///     name bytes
    ///     u16 str3Len (LE, ≤ 0xc=12)  (empty here; presence fills it later)
    ///     u16 field4  (u16 LE; 0 = offline marker)
    ///   }
    /// Entry struct is 0x160 bytes: uid@+0x00 name@+0x21 str3@+0x52 field4@+0x15e.
    /// The old JSON / count-less binary attempts were misparsed ("Invalid
    /// friends response" at 0x483b2c / empty panel).
    /// </summary>
    public static byte[] FriendsBinaryDoc(FriendEntry[] friends)
    {
        if (friends is null || friends.Length == 0) return Array.Empty<byte>();
        var parts = new System.Collections.Generic.List<byte[]>();
        parts.Add(new[] { (byte)Math.Min(friends.Length, 16) });
        foreach (var f in friends.Take(16))
        {
            var uid = TruncPrintable(f.Uid ?? "", 32);
            var name = TruncPrintable(f.Name ?? "", 48);
            var e = new System.Collections.Generic.List<byte>();
            e.AddRange(BitConverter.GetBytes((ushort)uid.Length));
            e.AddRange(System.Text.Encoding.ASCII.GetBytes(uid));
            e.AddRange(BitConverter.GetBytes((ushort)name.Length));
            e.AddRange(System.Text.Encoding.ASCII.GetBytes(name));
            // OFFICIAL 2026-10-17 type=9 len=128 (Kaugumme self+2 offline):
            // entry = u16len uid, u16len name, u16len realm, u16len sess.
            // No state/rev bytes (trailer = 00000000). The 2 stray Adds
            // got every doc rejected as Invalid friends response.
            var rb = System.Text.Encoding.ASCII.GetBytes(f.Realm ?? "");
            var sb = System.Text.Encoding.ASCII.GetBytes(f.Session ?? "");
            e.AddRange(System.BitConverter.GetBytes((ushort)rb.Length));
            e.AddRange(rb);
            e.AddRange(System.BitConverter.GetBytes((ushort)sb.Length));
            e.AddRange(sb);
            parts.Add(e.ToArray());
        }
        var total = parts.Sum(p => p.Length);
        var doc = new byte[total];
        var off = 0;
        foreach (var p in parts) { p.CopyTo(doc, off); off += p.Length; }
        return doc;
    }

    private static string TruncPrintable(string s, int max)
    {
        var sb = new System.Text.StringBuilder();
        foreach (var c in s)
        {
            if (sb.Length >= max) break;
            if (c >= 0x20 && c <= 0x7e) sb.Append(c);
        }
        return sb.ToString();
    }

    /// <summary>
    /// EXACT type=3 realms wire format, reverse-engineered from 0x180198f16:
    /// the reply is a 20-BYTE binary struct (len must be exactly 0x14):
    ///   u64 seq     (bytes 0..7; must be > the previous value or it is ignored)
    ///   u32 pad     (bytes 8..11, skipped)
    ///   u32 revision(bytes 12..15; stored; CHANGED → "This list changed. Refresh")
    ///   u32 pad     (bytes 16..19)
    /// The actual realm LIST is fetched by the game elsewhere (HTTP/other pipe
    /// type) — type=3 is a revision nudge, not the list. Our JSON here was
    /// misparsed every time.
    /// </summary>
    public static byte[] RealmsNudge()
    {
        var b = new byte[20];
        BitConverter.GetBytes((ulong)DateTimeOffset.UtcNow.ToUnixTimeMilliseconds()).CopyTo(b, 0);
        BitConverter.GetBytes((uint)0).CopyTo(b, 8);
        BitConverter.GetBytes((uint)SocialRevision).CopyTo(b, 12);
        BitConverter.GetBytes((uint)0).CopyTo(b, 16);
        return b;
    }

    /// <summary>
    /// The 3-byte protocol frame the launcher serves (captured live): 03 00 00 = protocol 3,
    /// the same value the join request declares as "protocol":3.
    /// </summary>
    /// <summary>Official type=5 reply (4 samples): 04 08 00 = launcher 0.4.8.
    /// Our 03 00 00 read as outdated and gated realms/social.</summary>
    // REVERTED 04 08 00: with it the game stops polling type=9 entirely (12x type=5
    // instead) and social dies. 03 00 00 keeps the type=9 path alive.
    public static byte[] ProtocolFrame() => new byte[] { 0x03, 0x00, 0x00 };

    /// <summary>
    /// The 33-byte protocol payload (captured live from the official type=5 reply):
    /// 03 00 00 followed by 30 zero bytes.
    /// </summary>
    public static byte[] ProtocolBlob()
    {
        var b = new byte[33];
        b[0] = 0x03;
        return b;
    }

    /// <summary>Provider for the game's process id, used by the session frame below.</summary>
    public static Func<uint> GamePidProvider { get; set; } = () => 0;

    /// <summary>
    /// The 61-byte session frame, rebuilt from the LIVE launcher capture (2026-10-15, seven
    /// consistent samples in run-forge\launcher-wsp-hunt.txt):
    ///   off 0  u32 61              off 4  u32 0
    ///   off 8  u64 (a launcher-heap pointer, different every frame - meaningless cross-process, 0)
    ///   off 16 u32 61              off 20..31 zero
    ///   off 32 u32 0x6505F5E1      (was 0x0005F5E1 in the old b612-era capture - the top byte
    ///                               0x65=101 is a launcher-version/capability marker; the game
    ///                               shows "Update the launcher to see realms" when it is stale)
    ///   off 36 u16 0, u16 PID      off 40 u16 0, u16 PID   (the game's pid twice, u16-prefixed)
    ///   off 44 u32 0               off 48 u16 10           off 50 u16 6
    ///   off 52 u32 0               off 56 u32 1            off 60 u8 0
    /// The old frame hardcoded the stale constants and put the pid at u32 off40/44 - both wrong
    /// for the current build.
    /// </summary>
    public static byte[] SessionFrame(uint gamePid)
    {
        var f = new byte[61];
        void W32(int off, uint v) => BitConverter.TryWriteBytes(f.AsSpan(off, 4), v);
        void W16(int off, ushort v) => BitConverter.TryWriteBytes(f.AsSpan(off, 2), v);
        W32(0, 61);
        W32(4, 0);
        W32(8, 0);
        W32(12, 0);
        W32(16, 61);
        W32(20, 0);
        W32(24, 0);
        W32(28, 0);
        W32(32, 0x6505F5E1);
        W16(36, 0); W16(38, (ushort)(gamePid & 0xFFFF));
        W16(40, 0); W16(42, (ushort)(gamePid & 0xFFFF));
        W32(44, 0);
        W16(48, 10);
        W16(50, 6);
        W32(52, 0);
        W32(56, 1);
        f[60] = 0;
        return f;
    }

    /// <summary>
    /// Reply policy. Observed behaviour of the game's client (cubeworld-avx2.dll, 0x1ad548):
    /// <summary>How many type=1 replies we have sent PER PIPE; the identity goes first,
    /// then the friends document - mirroring the real launcher (identity at poll ids 10..32,
    /// friends first observed at id=186 once the session was established). A single global
    /// counter desyncs across the 4 parallel pipes (one pipe's 1st poll could get a doc).</summary>
    private static readonly System.Collections.Concurrent.ConcurrentDictionary<string, int> _identityCounts = new();
    /// <summary>SocialRevision already served as a type=9 doc, per pipe. The real
    /// launcher answers EMPTY on almost every type=9 poll and serves the doc rarely
    /// (once per revision); answering every poll with a full doc reads as invalid.</summary>
    private static readonly System.Collections.Concurrent.ConcurrentDictionary<string, int> _docServedRev = new();
    private static int _snapshotSeq;
    private static readonly string SessionGeneration =
        Convert.ToHexString(System.Security.Cryptography.RandomNumberGenerator.GetBytes(16)).ToLowerInvariant();
    private static int _socialRevision = 10;
    public static int SocialRevision => _socialRevision;
    public static void SetSocialRevision(int rev) { if (rev > 0) _socialRevision = rev; }

    static WspSession()
    {
        // A fresh game connection restarts that PIPE's reply phase: identity first.
        WspPipe.ClientConnected = (role) =>
        {
            _identityCounts[role ?? ""] = 0;
            _docServedRev[role ?? ""] = -1;
            _docServedRev[(role ?? "") + ":1"] = -1;
            _docServedRev[(role ?? "") + ":9"] = -1;
            Interlocked.Exchange(ref _docCursor, 0);
            _socialDoc = Array.Empty<byte>();   // rebuilt for the new session's uid/name
            // NOTE: envelope stays frozen across pipe (re)connects (official: stable for minutes).
        };
    }

    /// <summary>
    /// Reply policy. Observed behaviour of the game's client (cubeworld-avx2.dll, 0x1ad548):
    /// it validates magic/type/id echo, reserved &lt;= 0xc, len &lt;= 0x2000. reserved==0 is the
    /// normal data path (the launcher's own replies all use it); len==4 is treated as "no data".
    ///   type=1  -> identity payload ONCE, then the friends document (the real launcher's cadence)
    ///   type=2  -> raw OWJ1 ticket (the game sends a 32-byte challenge; GameService mints per challenge)
    ///   type=5  -> protocol frame (3)
    ///   type=10 -> session frame (game pid)
    ///   type=12 -> identity frame (fresh ms timestamp)
    ///   type=7/9 -> the launcher answers type=7 empty (the healthy game never asks) and type=9 empty.
    /// </summary>
    public static Func<ushort, uint, byte[], string, byte[]> Policy(
        byte[]? ticket, string username, string realm, string host, int port, Action<string> log)
    {
        _currentTicket = ticket;
        _currentUsername = username;
        return (type, id, payload, role) =>
        {
            switch (type)
            {
                case 1:
                    var uid = !string.IsNullOrEmpty(_overrideUid) ? _overrideUid! : UidFromTicket(ticket);
                    if (uid.Length == 0)
                    {
                        log($"wsp: type=1 id={id} -> no identity (ticket has no uid slot)");
                        return Array.Empty<byte>();
                    }
                    {
                        var name = !string.IsNullOrEmpty(_overrideName) ? _overrideName! : (Protocol.TicketName(ticket, uid) ?? username);
                        // RAW identity (NO envelope): the 0x199E76 parser reads
                        // payload[0:2] as uidLen (<0x81). Enveloped seq bytes
                        // (0x0804+) fail it -> stall after id=1,2, no type=2.
                        // The 28B frame 'envelope' is game-side Rust alloc
                        // metadata in stored frames, NOT wire data.
                        var identRaw = IdentityPayload(uid, name);
                        if (System.Threading.Interlocked.Increment(ref _identityLogCount1) % 25 == 1)
                            log($"wsp: serving identity payload ({identRaw.Length}B wire, uid={uid} user={name}) for type=1 id={id} hex={System.Convert.ToHexString(identRaw)}");
                        return identRaw;
                    }
                case 2:
                    {
                        var raw = RawTicket(ticket);
                        log($"wsp: serving ticket ({raw.Length}B raw) for type=2 id={id}");
                        return raw;
                    }
                case 5:
                    log($"wsp: serving protocol frame (3B, protocol 3) for type=5 id={id}");
                    return ProtocolFrame();
                case 10:
                    var pid = GamePidProvider();
                    var session = SessionFrame(pid);
                    log($"wsp: serving session frame (61B, game pid={pid}) for type=10 id={id}");
                    return session;
                case 12:
                    // Official type=12 is a CONSTANT 25B heartbeat per session:
                    // [u64 seq][u64 ts][u64 flags=5][u8 0x19]. Our varying
                    // microsecond+stream-chunk bytes were never official.
                    {
                        var hb = _hb12 ??= BuildHeartbeat();
                        return hb;
                    }case 9:
                    // Official type=9 reply (captured 2026-10-17, 305B, byte-exact):
                    // Enveloped([u8 count][count × [u16 uidLen][uid][u16 nameLen][name][u32 revision]])
                    // state is NOT in the pipe (the game's own HTTP list already has it).
                    // The u32 after each name = revision (0 in the official capture).
                    {
                        var friends = _liveFriends;
                        if (friends is not null && friends.Length > 0)
                        {
                            {
                                var doc = FriendsDocForPipe();   // RAW: enveloped (156B wire, hdr 128) desyncs
                // the pipe (28 stray bytes) -> social dead (Unavailable, no username).
                // Official stored-frame 'envelopes' are game-side alloc metadata.
                                log($"wsp: serving friends doc ({doc.Length}B rev={SocialRevision}) for type=9 id={id} hex={System.Convert.ToHexString(doc)}");
                                return doc;
                            }
                        }
                        return Array.Empty<byte>();
                    }
                case 7:
                    return Array.Empty<byte>();
                default:
                    log($"wsp: type={type} id={id} -> no data (launcher never answers this type)");
                    return Array.Empty<byte>();
            }
        };
    }
}
