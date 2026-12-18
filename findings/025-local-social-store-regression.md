# CUSTOM local friendship graph and HTTP regression — 2026-11-27

**Result:** Release test passed, then the complete compiled fixture passed ten consecutive runs on Windows/.NET 11. Each run exercised the real local HTTP handler using in-memory ASP.NET request contexts, isolated on-disk stores, four independent writer processes, and a deliberately busy Windows destination file. No active forge, deployed game, live account, ticket, or external service was used. This is an offline regression result, not an in-game or deployed-server observation.

## Public integration contract (`Cwo.Local`)

- Open `new EmulatedSocial(runForgeDirectory)`; use `EmulatedSocial.DefaultUid` for CUSTOM's trusted synthetic identity. `Snapshot(ownerKey)` yields `int Revision`, and arrays `Entries`, `Friends`, `Incoming`, `Outgoing`, `Blocked` of `EmulatedSocialEntry(string Uid,string Name,string State,uint Revision)`. Missing accounts have revision 0 and no edges. A bare UID with no known handle gets an empty name, not the UID in a 16-byte field.
- `Request(ownerKey,targetUid,targetName:null,ownerName:null,requestId:null)` and `Act(ownerKey,action,targetUid,uint revision,Guid? requestId=null)` return `EmulatedSocialChange`. On success `State`, `RowRevision`, `Revision` (actor’s social revision), and `Repeated` describe the original commit. For removals State is `none`, RowRevision is 0, and Revision is the committed social revision. A repeated mutation ID returns that original result; reuse with different input is a conflict.
- `Resolve(ownerKey,handle)` returns `EmulatedSocialIdentity?` with `Uid`, `Name`, `State`, and row `Revision`. `RegisterIdentity(uid,handle)` explicitly declares a local discoverable account without creating a friendship; there is no registration HTTP endpoint. Private relationship display names stay within their owner's lookup. `GetSettings(owner)` returns `EmulatedSocialSettings(bool Allow,uint Revision)`; `SetSettings(owner,bool allow,uint revision)` returns an `EmulatedSocialChange`. Settings revisions are independent of list revisions. Defaults: allow, revision 0.

## Relevant source

- `CWO/Shared/EmulatedSocial.cs:60–64`: `if (!ReadSnapshot().TryGetValue(ownerKey, out var account)) return new(0, []);`
- `CWO/Shared/EmulatedSocial.cs:73–79`: `public EmulatedSocialSettings GetSettings(string owner)` / `public EmulatedSocialChange SetSettings(string owner, bool allow, uint revision)`.
- `CWO/Shared/EmulatedSocial.cs:251–254`: `// A single same-directory replacement commits both participants and the retry receipt together.`
- `CWO/WollayEmu/Program.cs:359–362`: `if (await LocalSocialHttp.TryHandleAsync(ctx, AppContext.BaseDirectory, forgeIp)) return;` precedes `req.EnableBuffering();` and generic logging/forwarding.
- `CWO/WollayEmu/Program.cs:1449–1451`: `req.Host.Host.Equals("wollay.win", StringComparison.OrdinalIgnoreCase) ||` / `!File.Exists(Path.Combine(baseDirectory, "emu_only.txt"))) return false;` preserves hosted and non-emu handlers. The local handler additionally checks listener, peer, host, and origin. It never selects the actor from the request.

## Regression evidence

Run from the workspace root:

```powershell
dotnet run --project CWO/WollayEmu.Social.Tests/WollayEmu.Social.Tests.csproj -c Release
```

Final output: `PASS: local HTTP menus, settings and lookups; isolated reciprocal changes and replay; concurrent processes and busy-file commit.` Repeated directly with the same Release DLL ten times; ten successful exits. Build emitted the two existing unrelated warnings at `WollayEmu/Program.cs:18` (certificate constructor) and `:191` (unreachable code).

- All four list categories return 200, empty array, revision 0, `nextCursor:null` for a fresh local graph. Paginated 33-row HTTP results return 32+1; a stale continuation is refused. No invented self, Echo, or nearby friendship. Presence returns offline rows for the distinct requested UIDs, without creating an edge.
- Request, accept, decline, cancel, remove, block, reciprocal double block/unblock, self/stale failure, names/UID limits, late idempotent replay, persisted settings, closed recipients, same-setting retry, directory-only and private lookups, malformed input, non-loopback refusals, spoofed actor, hosted/non-emu routing, and corrupt-store preservation were checked.
- `CWO/WollayEmu.Social.Tests/Program.cs:218–219`: `Check(final.Outgoing.Length == 32 && final.Revision == 32 && final.Entries.Select(e => e.Revision).Distinct().Count() == 32, "lost concurrent mutation");` followed by reciprocal verification; four processes committed eight requests each while another reader took snapshots.
- `CWO/WollayEmu.Social.Tests/Program.cs:240–242`: `Check((await pending).Ok && store.Snapshot("owner").Revision == 2 && store.Snapshot("second").Incoming.Length == 1,` then `Check(store.Request("owner", "second", requestId: id).Repeated, "replacement retry lost the idempotency receipt");` checks successful commit after releasing an external reader that temporarily denied Windows replacement.