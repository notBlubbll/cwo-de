# CWOE first-party hosted guest admission

The managed panel can sign in anonymously to an owned HTTPS service, redeem a one-time grant and enter `cwoe-custom`. The arrival panel shows the server-assigned guest identity, registered settlement, coordinates, seed and nearby encounter names. **It does not start the native Cube World client, load character cards, or provide full gameplay.**

## Enabling it

- **Server:** start a separate instance of `WollayEmu` with `--cwoe-guest-host` and its matching `WollayEmu.Game` assembly. This mode cohosts the Game assembly's verifier and arrival service. It does not start the legacy forge proxy, relay or UDP server. Configure an HTTPS certificate for the owned hostname through Kestrel's standard certificate configuration. The default origin is `https://wollay.win`. Use `CWOE_GUEST_ORIGIN=https://wollay.win:<port>` on both ends for a dedicated port alongside an existing forge; do not start both on the same listener. Only that hostname or an HTTPS loopback origin is accepted. Do not log authorization headers, grant bodies or response bodies in the ingress.
- **Panel:** `CWOE_GUEST_PANEL=1` opts an updated launcher into this mode. The packaging owner can instead build the hosted profile with `-p:CwoeDemo=true -p:CwoeManagedGuest=true` after the matching server is deployed; that profile defaults on and accepts `CWOE_GUEST_PANEL=0` to disable it. Existing profiles do not opt in automatically. The WebView shell talks to its existing loopback panel; the panel talks to the issuer/game over validated HTTPS. The panel holds credentials in memory in its own Blazor circuit, not in browser storage, URLs or native process arguments.
- Select **Normal** or **Creature exhibit**, then **Join guest realm**. **Refresh players** lists the other admitted guests in the same world type. Rejoining in a different type removes the old membership. Existing packaging validation for the stock library, TLS file, overlay and approved module is independent.
- The separate `CwoeUpdateOnly` package enables the guest panel through its own stock-install check. `StockCheckedGuest025.razor` renders `HostedGuestPanel025` after that check succeeds. Verify distribution artifacts and the user's stock install separately from the HTTPS admission fixture.

## Protocol and storage boundary

All operations live under `/cwoe/guest/v1`. The updated legacy forge reserves this namespace and returns 404 instead of forwarding it. The guest host exposes only these operations:

| Operation | Requirement and result |
| --- | --- |
| `POST /sessions` | Empty request, no account assertion. The issuer makes a fresh guest identity and an opaque 256-bit **issuer session**, valid for 30 minutes. |
| `POST /realms/cwoe-custom/grants` | Issuer-session bearer and audience `urn:cwoe:managed-realm:v1`. Returns an opaque grant valid for at most 30 seconds; requesting another invalidates the previous one. |
| `POST /realms/cwoe-custom/join` | Same issuer-session bearer, same audience and the grant. Optional `worldType` is `normal` (default) or `exhibit`. The Game verifier checks the session, realm, audience, expiry, grant digest and world. Consumption, room assignment and issuance of the distinct game session are atomic. |
| `GET /realms/cwoe-custom/arrival` | Requires the **game-session** bearer, valid for up to ten minutes and never beyond the issuer session. Rejoining rotates the game credential. An issuer token or grant is rejected here. |

Server state contains credential digests, not the original bearer values. It is bounded to 1,024 issuer sessions and one grant/game session per issuer session. A restart revokes all three. Use one guest host for this version; it has no distributed ledger. This guest mode does not instantiate `EmuCore`, inspect names or import `custom-chars.*`, `Player`, CAELSEN or RHIZAR. It isolates **guest admissions**; it does not change or prove per-user isolation of the separate legacy UDP roster.

## Disposable verification

From the workspace root, build the Forge and pass its assembly to the fixture:

```powershell
dotnet build CWO/WollayEmu/WollayEmu.csproj
dotnet run --project CWO/tools/tests/HostedGuest025 -- CWO/WollayEmu/bin/Debug/net11.0/WollayEmu.dll
```

The fixture starts only the opt-in Forge on an ephemeral loopback TLS port. The test trusts a disposable CA only in its test HTTP handler; the production client still uses system certificate and hostname verification. Checks include two distinct guests, the actual panel-client join and rejoin, a protected game-session read, replay racing, cross-session/realm/audience rejection, expiry, credential rotation, rejection of client-chosen identities, absence of legacy join routes and protection of an unrelated roster sentinel.

## Native Play dependency

### Matching existing CUSTOM game connections

In the 0.2.5 CUSTOM launcher choose **Terrain gen → world type → creature exhibit** or **normal** before Play. The server confirms the selection for that connection before opening the world. One server can run both groups at once; there is no two-player limit. A reconnect can choose a different type. The 203-creature exhibit (`exhibit`, `creaturetest` in older panel settings) is distinct from the structure gallery (`gallery`). Flat, PlotMe, Backrooms, Poolrooms and material debug also have distinct native groups. Matching is by **world type**; it does not negotiate players' individual seed, height or plot settings. SuperSave Plays remain private.

Local CUSTOM uses the install's existing user-only pipe. For **CUSTOM-HOSTED** on `wollay.win:1235`, the launcher uses `https://wollay.win:8443/cwoe/worlds/v1/select` automatically. The game UDP port and the existing website/download on HTTPS 443 are unchanged.

- Run `WollayEmu --cwoe-world-match-host` under the same OS account as the native game server. Set `CWOE_WORLD_SERVER_DIR` to the actual native server runtime directory, configure the site's TLS certificate with Kestrel, and allow TCP 8443. This mode exposes only the selector and requires that directory. A guest host can still expose the same selector when explicitly configured. Set `CWOE_WORLD_MATCH=1` on the game server if its CUSTOM listener is non-loopback.
- `CWOE_WORLD_MATCH_ORIGIN` overrides the dedicated host's bind origin and the launcher's default endpoint. The HTTPS origin must match the selected game hostname; other servers without a configured service retain normal-world compatibility. The client waits for confirmation of its requested `worldType`; an unconfirmed selection stops the join.
- The request contains just `worldType` and a short-lived, type-specific connection proof. An identical retry is safe; a conflicting or stale request cannot move a player. The response is `{ "worldType": "exhibit" }`, for example. This route assigns a world to an existing connection. It neither admits a guest into native Play nor changes platform sign-in. Managed guest lists and native in-game players are separate.

No supported independent-issuer registration, third-party realm ticket adapter or compatible native launcher SDK was found in the supplied stock 0.2.5 distribution or project documentation. Owning `wollay.win` and its TLS certificate authorizes this **managed** service only. Native Play needs the vendor's supported authorization/SDK or a licensed client build that explicitly supports a custom issuer and transport. No CWOE guest credential is converted to an official ticket, and this code does not alter native trust or authentication. The exact manifest-matching stock TLS library is a separate packaging prerequisite.
