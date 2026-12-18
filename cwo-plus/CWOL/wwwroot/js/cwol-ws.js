/* CWOL native chat over cwol-ws (WebSocket). Replaces the chitchatter iframe.
   Modes: world / friends / local, cycled with Right Shift (host calls cwolChatMode).
   Hold Right Shift to show the roster overlay.
   Commands: /tpa <name>, /tpahere <name>, /tpy, /tpn, /list, /mode, /who. */
(function () {
  if (window.__cwolWs) return;
  window.__cwolWsVer = "2026-10-26a";
  window.__cwolWs = true;

  var MODES = ["world", "friends", "local"];
  var MODE_LABEL = { world: "WORLD", friends: "FRIENDS", local: "LOCAL" };
  var modeIdx = 0;
  var ws = null, self = { uid: "", name: "" }, online = {}, roster = null;
  var pendingTpa = null, lastTicketAt = 0, retry = 1000, closedByUs = false;
  var posTimer = null, pingTimer = null, friendsTimer = null, seen = {};
  var connecting = false, reconnectTimer = null, kicks = 0;
  // One boot line: while the ws-ticket is being minted the box would otherwise
  // sit silently empty for seconds (demo: the panel is mid-game-launch) - the
  // line says the chat is alive before the join renders real content.
  var bootShown = false;
  // Solo echo mode (no chat server configured, e.g. the demo install): sends
  // are attributed to the signed-in identity and shown locally.
  var echoMode = false;

  // Send history: Up recalls previously sent messages/commands (newest first),
  // Down re-advances; unsent text is kept as a draft and restored at the end.
  var hist = [], hix = -1, draft = "";
  try {
    var hload = JSON.parse(localStorage.getItem("cwolChatHist") || "[]");
    if (Object.prototype.toString.call(hload) === "[object Array]") hist = hload.slice(-50);
  } catch (e) { }

  function $(id) { return document.getElementById(id); }
  function realm() {
    try {
      var r = $("ov-realm");
      var v = ((r && r.getAttribute("data-realm")) || "").toLowerCase();
      if (!v) {
        // Pages without #ov-realm (the /chat iframe) pass the realm in the URL.
        var q = /realm=([a-z0-9_-]+)/i.exec(location.search || "");
        if (q) v = q[1].toLowerCase();
      }
      // Test/emu legs win over the region check: "omega-remote-cuStom"
      // contains the "us" substring and would otherwise label the room US.
      if (v.indexOf("test") >= 0 || v.indexOf("custom") >= 0) return "test";
      return v.indexOf("us") >= 0 ? "us" : "eu";
    } catch (e) { return "eu"; }
  }

  function atBottom(log) { return !log || (log.scrollHeight - log.scrollTop - log.clientHeight) < 24; }
  function trimLog(stick) {
    var log = $("ov-chat-log");
    if (!log) return;
    var keep = stick !== false && atBottom(log);
    while (log.children.length > 120) log.removeChild(log.firstChild);
    if (keep) log.scrollTop = log.scrollHeight;
  }

  // ---- transcript views: one per world mode, one per DM channel -------------
  // Rows are kept as data so switching views (and reopening a DM) restores history
  // instead of clearing the window.
  var mainLog = [];          // world/friends/local transcript
  var dmStore = Object.create(null);   // uid -> { uid, name, log: [] }
  var dm = null;             // active DM channel, or null

  function appendEntry(e) {
    var log = $("ov-chat-log");
    if (!log) return;
    var d = document.createElement("div");
    d.className = "ov-row" + (e.cls ? " " + e.cls : "");
    d.style.maxWidth = "100%";
    if (e.name) {
      var n = document.createElement("span");
      n.className = "ov-n" + (e.nameCls ? " " + e.nameCls : "");
      n.textContent = e.name + ":";
      d.appendChild(n);
      d.appendChild(document.createTextNode(" "));
    }
    var t = document.createElement("span");
    t.className = "ov-t";
    t.textContent = e.text;
    d.appendChild(t);
    log.appendChild(d);
  }

  function currentLog() { return dm ? dm.log : mainLog; }

  function renderView() {
    var log = $("ov-chat-log");
    if (!log) return;
    log.innerHTML = "";
    var src = currentLog();
    var slice = src.length > 120 ? src.slice(src.length - 120) : src;
    slice.forEach(appendEntry);
    log.scrollTop = log.scrollHeight;
    var el = $("ov-chat-mode");
    if (el) el.textContent = dm ? "DM: " + dm.name : MODE_LABEL[MODES[modeIdx]];
  }

  function row(name, text, cls, nameCls) {
    var e = { name: name || "", text: text || "", cls: cls || "", nameCls: nameCls || "" };
    var log = currentLog();
    log.push(e);
    if (log.length > 400) log.splice(0, log.length - 400);
    appendEntry(e);
    trimLog();
    // New message -> always jump to the bottom (the transcript is a live feed; being
    // stuck mid-history after a message arrives was the complaint).
    var el = $("ov-chat-log");
    if (el) el.scrollTop = el.scrollHeight;
  }

  function openDm(uid, name) {
    var ch = dmStore[uid];
    if (!ch) { ch = dmStore[uid] = { uid: uid, name: name || uid, log: [] }; }
    ch.name = name || ch.name;
    dm = ch;
    renderView();
  }

  function closeDm(quiet) {
    if (!dm) return false;
    var n = dm.name;
    dm = null;
    renderView();
    if (!quiet) sys("dm with " + n + " closed (history kept)");
    return true;
  }

  function setSelf() {
    var el = $("ov-chat-self");
    if (el) el.textContent = self && self.name ? self.name : "";
  }

  function sys(text, cls) { row("", text, "ov-sys " + (cls || "")); }
  function err(text) { row("", text, "ov-err"); }

  // ---- panel notice line (demo) --------------------------------------------
  // The in-process panel sets CwolOvNotice while the lastpos restore runs
  // (/api/ov/notice). "Restoring last position...." shows while restoring is
  // true and is REMOVED the moment it clears - a DOM-only line (never enters
  // the history logs, mode switches rebuild the chat box and the poller just
  // re-adds it if the restore is still running).
  function noticeLine(show) {
    var log = $("ov-chat-log"); if (!log) return;
    var el = document.getElementById("ov-notice-restore");
    if (show && !el) {
      el = document.createElement("div");
      el.id = "ov-notice-restore";
      el.style.cssText = "text-align:center;color:#a0b9d6;font-size:12px;margin:4px 0";
      el.textContent = "Restoring last position....";
      log.appendChild(el);
      log.scrollTop = log.scrollHeight;
    } else if (!show && el) {
      el.parentNode.removeChild(el);
    }
  }
  async function pollNotice() {
    try {
      var r = await fetch("/api/ov/notice", { cache: "no-store" });
      if (r.ok) { var j = await r.json(); noticeLine(!!j.restoring); }
    } catch (e) { }
  }
  setInterval(pollNotice, 1500);
  pollNotice();

  function setMode(i, quiet) {
    modeIdx = (i + MODES.length) % MODES.length;
    var m = MODES[modeIdx];
    var el = $("ov-chat-mode");
    if (el && !dm) el.textContent = MODE_LABEL[m];
    if (!quiet) sys("mode: " + MODE_LABEL[m]);
    try { localStorage.setItem("cwolChatMode", m); } catch (e) { }
  }
  function mode() { return MODES[modeIdx]; }

  window.cwolChatMode = function () { setMode(modeIdx + 1); };
  window.cwolChatOpen = function (open) {
    var w = $("ov-chat-inputwrap");
    if (w) w.style.display = open ? "block" : "none";
    if (!open) { try { var i0 = $("ov-chat-input"); if (i0) i0.blur(); } catch (e) { } return; }
    var i = $("ov-chat-input");
    if (!i) return;
    i.value = "";
    i.focus({ preventScroll: true });
  };
  window.cwolChatFocus = function () { try { $("ov-chat-input").focus(); } catch (e) { } };
  // Model-switch announce: the picker (Overlay.razor) calls this on a real
  // model change. Just a sys line in the world chat log - sys never touches
  // the input wrap, so no pane reveal and no focus steal; row() keeps it in
  // mainLog, which survives the Blazor circuit wipe.
  window.cwolChatAnnounce = function (text) { try { sys(text); } catch (e) { } };
  // Alt cycles the chat view: world -> local -> dm(last open) -> world.
  // Driven from the overlay's keyboard hook (window.cwolViewNext).
  var viewOrder = ["world", "local", "dm"];
  var viewIdx = 0;
  window.cwolViewNext = function () {
    for (var n = 0; n < viewOrder.length; n++) {
      viewIdx = (viewIdx + 1) % viewOrder.length;
      var v = viewOrder[viewIdx];
      if (v === "dm") {
        var keys = Object.keys(dmStore);
        if (!keys.length) continue;                     // no DM channel yet: skip
        var k = keys[keys.length - 1];
        openDm(k, dmStore[k].name);
        sys("view: dm " + dmStore[k].name);
        return;
      }
      if (dm) closeDm(true);
      var idx = MODES.indexOf(v);
      if (idx >= 0) setMode(idx, true);
      sys("view: " + MODE_LABEL[v]);
      return;
    }
  };

  window.cwolRoster = function (show) {
    var r = $("ov-roster");
    if (!r) return;
    r.style.display = show ? "block" : "none";
    if (show) renderRoster();
  };

  function renderRoster() {
    var list = $("ov-roster-list"), cnt = $("ov-roster-count");
    if (!list) return;
    var players = roster && roster.players && roster.players.length
      ? roster.players
      : Object.keys(online).map(function (u) { return { uid: u, name: online[u], realm: realm() }; });
    players = players.slice().sort(function (a, b) { return (a.name || "").localeCompare(b.name || ""); });
    list.textContent = "";
    for (var i = 0; i < players.length; i++) {
      var p = players[i];
      var d = document.createElement("div");
      d.className = "ov-rrow" + (p.mutual ? " ov-mutual" : "") + (p.inWorld === false ? " ov-lobby" : "");
      var n = document.createElement("span");
      n.className = "ov-n" + (p.mutual ? " ov-mutual" : "");
      n.textContent = p.name || p.uid;
      d.appendChild(n);
      if (p.realm) {
        var r = document.createElement("span");
        r.className = "ov-rrealm";
        r.textContent = (p.realm || "").toUpperCase();
        d.appendChild(r);
      }
      list.appendChild(d);
    }
    if (cnt) cnt.textContent = players.length;
  }

  function setCount(n) { var c = $("ov-chat-count"); if (c) c.textContent = n || 0; }

  function send(obj) {
    try {
      if (ws && ws.readyState === 1) { ws.send(JSON.stringify(obj)); return true; }
    } catch (e) { }
    if (echoMode && obj.op === "msg") {
      // Solo echo: no server, but the chat still "works" - the message shows
      // under the signed-in identity right away.
      row(self.name || "me", obj.text || "", "", "ov-me");
      return true;
    }
    if (obj.op === "msg") err("not connected - message not sent");
    return false;
  }

  async function sendPos() {
    try {
      var r = await fetch("/api/plus/teleport", { cache: "no-store" });
      if (!r.ok) return;
      var j = await r.json();
      var p = j.live;
      if (!p) return;
      send({ op: "pos", x: String(p.x), y: String(p.y), z: String(p.z) });
    } catch (e) { }
  }

  async function sendFriends() {
    try {
      var r = await fetch("/api/plus/social", { cache: "no-store" });
      if (!r.ok) return;
      var j = await r.json();
      var uids = (j.friends || []).map(function (f) { return f.uid; }).filter(function (u) { return !!u; });
      if (uids.length) send({ op: "friends", uids: uids });
    } catch (e) { }
  }

  function namesOnline() {
    var seen = {}, out = [];
    function add(n) {
      if (!n) return;
      var k = n.toLowerCase();
      if (seen[k]) return;
      seen[k] = 1; out.push(n);
    }
    (roster && roster.players ? roster.players : []).forEach(function (p) { add(p.name); });
    for (var u in online) add(online[u]);
    return out.sort(function (a, b) { return a.localeCompare(b); });
  }

  var warpCache = [];
  function warpNames() { return warpCache; }
  function loadWarps() {
    fetch("/api/plus/warps", { cache: "no-store" }).then(function (r) { return r.json(); })
      .then(function (j) {
        warpCache = (j && j.warps ? j.warps : []).map(function (w) { return w.name; });
      }).catch(function () { });
  }

  function resolveUid(name) {
    var q = (name || "").toLowerCase();
    if (!q) return null;
    var fromRoster = roster && roster.players ? roster.players : [];
    for (var i = 0; i < fromRoster.length; i++)
      if ((fromRoster[i].name || "").toLowerCase() === q) return fromRoster[i].uid;
    for (var u in online)
      if ((online[u] || "").toLowerCase() === q) return u;
    return null;
  }

  function command(text) {
    if (window.cwolPlayerCommand && window.cwolPlayerCommand(text, function (s, ok) { (ok ? sys : err)(s); })) return true;
    var m = /^\/([a-z]+)\s*(.*)$/i.exec(text);
    if (!m) return false;
    var cmd = m[1].toLowerCase(), arg = (m[2] || "").trim();
    if (cmd === "day" || cmd === "night") {
      if (arg) { err("usage: /" + cmd); return true; }
      fetch("/api/plus/daylight/" + cmd, { method: "POST" }).then(function (r) { return r.json(); }).then(function (j) {
        if (j.ok) sys(j.applied ? "Daylight held at " + cmd : "Daylight change queued: " + cmd);
        else err(cmd + ": " + (j.error || "unavailable"));
      }).catch(function () { err(cmd + ": panel unavailable"); });
      return true;
    }
    if (cmd === "name") {
      if (!arg || !/^\/name\s/i.test(text)) { err("usage: /name <new name>"); return true; }
      fetch("/api/plus/name", {
        method: "POST", headers: { "Content-Type": "application/json" }, body: JSON.stringify({ name: arg })
      }).then(function (r) { return r.json(); }).then(function (j) {
        if (j.ok) sys((j.draft ? "Creation name: " : "Character renamed to ") + j.name);
        else err("name: " + (j.error || "rename failed"));
      }).catch(function () { err("name: character server unavailable"); });
      return true;
    }
    if (cmd === "tpa" || cmd === "tpahere") {
      if (!arg) { err("usage: /" + cmd + " <player>"); return true; }
      var uid = resolveUid(arg);
      if (!uid) { err("no such player online: " + arg); return true; }
      if (uid === self.uid) { err("that's you"); return true; }
      send({ op: "tpa", id: crypto.randomUUID(), to: uid, mode: cmd === "tpa" ? "to" : "here" });
      sys("tpa request sent to " + arg);
      return true;
    }
    if (cmd === "tpy" || cmd === "tpn" || cmd === "tpaccept" || cmd === "tpdecline") {
      if (!pendingTpa) { err("no pending teleport request"); return true; }
      var accept = cmd === "tpy" || cmd === "tpaccept";
      send({ op: "tpa-answer", id: pendingTpa.id, accept: accept });
      sys((accept ? "accepted" : "declined") + " tpa from " + pendingTpa.from.name);
      pendingTpa = null;
      return true;
    }
    if (cmd === "tp") {
      var p = arg.split(/\s+/).map(Number);
      if (p.length < 2 || !isFinite(p[0]) || !isFinite(p[1])) {
        err("usage: /tp x y [z]   (z omitted = 0 = snap to surface)");
        return true;
      }
      var zz = isFinite(p[2]) ? p[2] : 0;
      fetch("/api/plus/teleport", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ x: p[0], y: p[1], z: zz, freeze: false })
      }).then(function (r) { return r.json(); }).then(function (j) {
        if (j && j.ok && j.accepted !== false)
          sys("tp " + p[0] + " " + p[1] + " z=" + (zz || "cur") + " -> " + (j.wrote || 0) + " writes");
        else err("tp failed: " + ((j && j.error) || "reverted"));
      }).catch(function () { err("tp: request error"); });
      return true;
    }
    if (cmd === "spawn") {
      // The surface is a sphere (radius ~4.01782e9, measured constant across
      // saves), so the coordinate centre (0,0) is the planet core. "Spawn" here
      // means the map centre along the shell: x = y = R/sqrt(2), same radius.
      fetch("/api/plus/teleport", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j0) {
        var p = j0 && (j0.live || j0.cfg);
        if (!p) { err("spawn: no position known yet"); return; }
        var c = 2147483648;   // flat map centre: 2^31 on both axes
        sys("spawn: teleporting to map centre x=y=" + c);
        return fetch("/api/plus/teleport", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ x: c, y: c, z: 0, freeze: false })
        }).then(function (r) { return r.json(); }).then(function (j) {
          if (j && j.ok && j.accepted !== false) sys("spawn ok (" + (j.wrote || 0) + " writes)");
          else err("spawn failed: " + ((j && j.error) || "reverted"));
        });
      }).catch(function () { err("spawn: request error"); });
      return true;
    }
    if (cmd === "warp") {
      // Gallery TYPE warps: one per captured structure TYPE, straight from
      // the DLL's pm-warps.txt (served from this overlay's wwwroot). The plot
      // grid: 104-block cells, centres at 2^31 + c*104 (+48 phase); a type's
      // plot is any cell with (i+j) % N == idx - we fly to the nearest one's
      // CORNER (centre - 52,-52: the road just outside the plot, looking in).
      fetch("/pm-warps.txt", { cache: "no-store" }).then(function (r) {
        if (!r.ok) throw 0;
        return r.text();
      }).then(function (txt) {
        var ws = [];
        var mod = 40;  // the FIXED plot->type modulus (v24.29): a type's
        // plot = any cell with (i+j) % mod == idx - stable while the
        // catalog grows live during a capture session. The DLL writes
        // it in the header; v1 files predate it (fallback 40).
        txt.split(/\r?\n/).forEach(function (ln) {
          var t = ln.trim();
          if (!t) return;
          if (t.charAt(0) === "#") {
            var mm = t.match(/modulus\s+(\d+)/);
            if (mm) mod = parseInt(mm[1], 10) || 40;
            return;
          }
          var sp = t.split(/\s+/);
          var ix = parseInt(sp[1], 10);
          if (sp.length >= 2 && isFinite(ix) && sp[0]) ws.push({ name: sp[0], idx: ix });
        });
        var N = ws.length;
        if (!N) { err("warp: no captured types yet (play the gallery capture first)"); return; }
        if (!arg) {
          sys("/warp list (" + N + " types): " + ws.map(function (w) { return w.name; }).join(", "));
          return;
        }
        var hit = null, i;
        for (i = 0; i < N && !hit; i++) if (ws[i].name === arg) hit = ws[i];
        for (i = 0; i < N && !hit; i++) if (ws[i].name.indexOf(arg) === 0) hit = ws[i];
        if (!hit) { err("warp: unknown type '" + arg + "' - bare /warp lists them"); return; }
        fetch("/api/plus/teleport", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (p0) {
          var p = p0 && (p0.live || p0.cfg);
          if (!p) { err("warp: no position known yet"); return; }
          var WRAP = 4294967296, CELL = 104;
          function cellOf(v) {
            var pu = ((v % WRAP) + WRAP) % WRAP;
            return Math.floor(((pu + 2147483648 + 48) % WRAP) / CELL);
          }
          // v24.32: ONE PLOT PER STRUCTURE - slot idx owns exactly the
          // cluster cell (idx%8, floor(idx/8)), the 8x5 showoff grid
          // running northeast from /spawn. No search needed.
          var tx = hit.idx % 8, ty = Math.floor(hit.idx / 8);
          var cx = (((tx * CELL + 2147483648 - 52) % WRAP) + WRAP) % WRAP;
          var cy = (((ty * CELL + 2147483648 - 52) % WRAP) + WRAP) % WRAP;
          sys("warp: " + hit.name + " -> plot corner " + cx + ", " + cy);
          return fetch("/api/plus/teleport", {
            method: "POST",
            headers: { "Content-Type": "application/json" },
            body: JSON.stringify({ x: cx, y: cy, z: 0, freeze: false })
          }).then(function (r) { return r.json(); }).then(function (j) {
            if (j && j.ok && j.accepted !== false) sys("warp ok (" + (j.wrote || 0) + " writes)");
            else err("warp failed: " + ((j && j.error) || "reverted"));
          });
        }).catch(function () { err("warp: request error"); });
      }).catch(function () { err("warp: pm-warps.txt unavailable (capture the gallery world first)"); });
      return true;
    }
    if (cmd === "pos") {
      // Current position: only ever used by the person who typed it, so it goes to
      // their clipboard and to their own transcript - never to the server.
      fetch("/api/plus/pos", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
        if (!j || !j.ok) { err("pos: " + ((j && j.error) || "unavailable")); return; }
        var line = Math.round(j.x) + " " + Math.round(j.y) + " " + Math.round(j.z);
        var copied = false;
        try { navigator.clipboard.writeText(line); copied = true; } catch (e) { }
        sys("pos " + line + (copied ? " · copied" : " · clipboard blocked"), "ov-posline");
      }).catch(function () { err("pos: request error"); });
      return true;
    }
    if (cmd === "friend") {
      if (!arg) {
        var hint = namesOnline().slice(0, 8);
        err(hint.length ? "usage: /friend <name>  (online: " + hint.join(", ") + ")"
                        : "usage: /friend <name>  (nobody else online)");
        return true;
      }
      var fuid = resolveUid(arg);
      if (!fuid) {
        var near = namesOnline().filter(function (n) { return n.toLowerCase().indexOf(arg.toLowerCase()) === 0; });
        err("no such player online: " + arg + (near.length ? "  (did you mean " + near.join(", ") + "?)" : ""));
        return true;
      }
      if (fuid === self.uid) { err("that's you"); return true; }
      fetch("/api/plus/friend", {
        method: "POST", headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ uid: fuid, name: arg })
      }).then(function (r) { return r.json(); }).then(function (j) {
        if (j && j.ok) sys("friend request sent to " + arg);
        else err("friend: " + ((j && j.error) || "failed"));
      }).catch(function () { err("friend: request error"); });
      return true;
    }
    if (cmd === "dm") {
      if (!arg) {
        if (closeDm()) return true;
        var who = namesOnline().slice(0, 8);
        err(who.length ? "usage: /dm <name>  (online: " + who.join(", ") + ")" : "usage: /dm <name>");
        return true;
      }
      var duid = resolveUid(arg);
      if (!duid) {
        var near2 = namesOnline().filter(function (n) { return n.toLowerCase().indexOf(arg.toLowerCase()) === 0; });
        err("no such player online: " + arg + (near2.length ? "  (did you mean " + near2.join(", ") + "?)" : ""));
        return true;
      }
      if (duid === self.uid) { err("that's you"); return true; }
      openDm(duid, arg);
      sys("dm with " + arg + " - ctrl+w closes (history kept)");
      return true;
    }
    if (cmd === "addwarp") {
      var wname = arg.trim();
      if (!wname) { err("usage: /addwarp <name>"); return true; }
      fetch("/api/plus/warps/add", {
        method: "POST", headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ name: wname })
      }).then(function (r) { return r.json(); }).then(function (j) {
        if (j && j.ok) { loadWarps(); sys("warp '" + j.name + "' saved at " + Math.round(j.x) + " " + Math.round(j.y) + " " + Math.round(j.z) + " (" + j.count + " total)"); }
        else err("addwarp: " + ((j && j.error) || "failed"));
      }).catch(function () { err("addwarp: request error"); });
      return true;
    }
    if (cmd === "delwarp") {
      var dname = arg.trim();
      if (!dname) { err("usage: /delwarp <name>"); return true; }
      fetch("/api/plus/warps/del", {
        method: "POST", headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ name: dname })
      }).then(function (r) { return r.json(); }).then(function (j) {
        if (j && j.ok) { loadWarps(); sys("warp '" + j.name + "' deleted (" + j.count + " left)"); }
        else err("delwarp: " + ((j && j.error) || "failed"));
      }).catch(function () { err("delwarp: request error"); });
      return true;
    }
    if (cmd === "warps") {
      // refresh=1: the ONLY explicit public-warp sync besides game start -
      // background callers of this endpoint (reconnects, /warp lookups)
      // get the cached list without a server round-trip.
      fetch("/api/plus/warps?refresh=1", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
        if (!j || !j.ok) { err("warps: unavailable"); return; }
        if (!j.warps || !j.warps.length) { sys("no warps yet - /addwarp <name>"); return; }
        sys(j.warps.length + " warp(s):");
        j.warps.forEach(function (w) { sys("  " + w.name + "  " + Math.round(w.x) + " " + Math.round(w.y) + " " + Math.round(w.z) + (w.src === "public" ? "  (server)" : "")); });
      }).catch(function () { err("warps: request error"); });
      return true;
    }
    if (cmd === "warp") {
      var target = arg.trim().toLowerCase();
      if (!target) { err("usage: /warp <name>"); return true; }
      fetch("/api/plus/warps", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
        var w = (j && j.warps || []).filter(function (q) { return (q.name || "").toLowerCase() === target; })[0];
        if (!w) { err("warp: no warp named '" + arg + "'"); return; }
        sys("warp -> " + w.name + (w.src === "public" ? " (server)" : ""));
        return fetch("/api/plus/teleport", {
          method: "POST", headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ x: w.x, y: w.y, z: w.z, freeze: false })
        }).then(function (r) { return r.json(); }).then(function (t) {
          if (t && t.ok && t.accepted !== false) sys("warp ok");
          else err("warp failed: " + ((t && t.error) || "reverted"));
        });
      }).catch(function () { err("warp: request error"); });
      return true;
    }
    if (cmd === "tph") {
      // HUD units: the game prints internal/16, so multiply before teleporting.
      var hx = parseFloat(arg.split(/\s+/)[0]), hy = parseFloat(arg.split(/\s+/)[1]);
      if (!isFinite(hx) || !isFinite(hy)) { err("usage: /tph <hudX> <hudY>"); return true; }
      var ix2 = Math.round(hx * 16), iy2 = Math.round(hy * 16);
      sys("tph " + hx + " " + hy + " -> internal " + ix2 + " " + iy2);
      fetch("/api/plus/teleport", {
        method: "POST", headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ x: ix2, y: iy2, z: 0, freeze: false })
      }).then(function (r) { return r.json(); }).then(function (j) {
        if (j && j.ok && j.accepted !== false) sys("teleported");
        else err("teleport failed: " + ((j && j.error) || "reverted"));
      }).catch(function () { err("teleport request failed"); });
      return true;
    }
    if (cmd === "seed") {
      var sv = arg.trim();
      if (!sv) {
        fetch("/api/plus/seed", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
          if (!j || !j.ok) { err("seed: " + ((j && j.error) || "unavailable")); return; }
          sys("seed " + j.seed + " (" + j.hex + ") from " + j.source +
              (j.armed ? " - armed this session" : " - next launch applies it"));
        }).catch(function () { err("seed: request error"); });
        return true;
      }
      fetch("/api/plus/seed", {
        method: "POST", headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ seed: sv })
      }).then(function (r) { return r.json(); }).then(function (j) {
        if (j && j.ok) sys("seed " + sv + ": reseed queued - the game relaunches, give it ~10s");
        else err("seed: " + ((j && j.error) || "failed"));
      }).catch(function () { err("seed: request error"); });
      return true;
    }
    if (cmd === "up" || cmd === "down") {
      // Relative height on the current column; defaults 100 up / 50 down in
      // internal units (the /tp unit; /tph is the HUD-unit variant).
      var upDir = cmd === "up";
      var rawAmt = arg.trim().split(/\s+/)[0];
      var amt = rawAmt ? Math.abs(parseFloat(rawAmt)) : (upDir ? 100 : 50);
      if (!isFinite(amt) || amt === 0) amt = upDir ? 100 : 50;
      fetch("/api/plus/pos", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
        if (!j || !j.ok) { err(cmd + ": position unavailable"); return; }
        var nz = (j.z || 0) + (upDir ? amt : -amt);
        sys(cmd + " " + amt + " -> z " + Math.round(nz));
        return fetch("/api/plus/teleport", {
          method: "POST", headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ x: j.x, y: j.y, z: nz, freeze: false })
        }).then(function (r) { return r.json(); }).then(function (t) {
          if (t && t.ok && t.accepted !== false) sys(cmd + " ok (" + (t.wrote || 0) + " writes)");
          else err(cmd + " failed: " + ((t && t.error) || "reverted"));
        });
      }).catch(function () { err(cmd + ": request error"); });
      return true;
    }
    if (cmd === "cls") {
      // Clears only this window's transcript. Deliberately silent: no "cleared" line,
      // nothing sent to the server.
      var lg = $("ov-chat-log");
      if (lg) lg.innerHTML = "";
      return true;
    }
    if (cmd === "list" || cmd === "who") {
      var n = Object.keys(online).length;
      sys(n + " online: " + Object.keys(online).map(function (u) { return online[u]; }).sort().join(", "));
      return true;
    }
    if (cmd === "mode") { setMode(modeIdx + 1); return true; }
    if (cmd === "help") {
      sys("/name <new name> - rename your selected CUSTOM character");
      sys("max or /cwoe max - maximize all 18 skills on your current local CUSTOM character");
      sys("/cwoe items <page> - select a SuperSave catalogue page (starting at 1)");
      sys("/cwoe class <warrior|rogue|mage|ranger> - switch this SuperSave for the current Play (or use 1..4)");
      sys("/day, /night - hold the native daylight at day or night (CUSTOM or REPLAY)");
      sys("/tp x y [z] - teleport (internal units, z omitted = surface)");
      sys("/tph x y - same, but in HUD units (the numbers on screen)");
      sys("/up [n], /down [n] - nudge height on this column (100 up / 50 down)");
      sys("/pos - current position (copies it for /tp)");
      sys("/addwarp <name> - save this spot");
      sys("/warp <name> - go to a saved spot");
      sys("/delwarp <name>, /warps - manage saved spots");
      sys("/tpa <name> - come to them");
      sys("/friend <name> - send a friend request (tab completes)");
      sys("/dm <name> - direct messages (ctrl+w closes, history kept)");
      sys("/tpahere <name> - bring them to you");
      sys("/tpy - accept, /tpn - decline");
      sys("/spawn - fly to the map centre");
      sys("/warp [type] - gallery type plots (bare = list)");
      sys("/list - who is online");
      sys("/seed <value> - reseed the world (the game relaunches)");
      sys("/seed - show the seed this session is running");
      sys("/mode - world / friends / local");
      sys("Up arrow - recall the last sent message/command");
      sys("RShift tap - mode, RShift hold - online list");
      return true;
    }
    return false;
  }

  function submit() {
    var inp = $("ov-chat-input");
    if (!inp) return;
    var text = (inp.value || "").trim();
    inp.value = "";
    if (text) {
      // Record the send for Up-arrow recall (skip consecutive repeats).
      if (hist[hist.length - 1] !== text) {
        hist.push(text);
        if (hist.length > 50) hist.shift();
        try { localStorage.setItem("cwolChatHist", JSON.stringify(hist)); } catch (e) { }
      }
      hix = -1; draft = "";
      if (!command(text)) {
        var out = { op: "msg", id: crypto.randomUUID(), text: text };
        if (dm) { out.mode = "dm"; out.to = dm.uid; }
        else { out.mode = mode(); }
        send(out);
        if (dm) row(self.name || "me", text, "", "ov-me");   // local echo in the DM view
      }
    }
    // Return closes the chat box whether it sent something or was empty.
    window.cwolChatOpen(false);
  }
  window.cwolChatSubmit = submit;

  // Welcome line carries the world seed from the canonical /api/seed (the
  // same SeedInfo the /seed chat command reports). Fired on chat-server join
  // AND in solo echo mode (the demo install has no chat server, so "joined"
  // never arrives - without the solo call the CWOE player never sees the
  // welcome at all).
  function welcome() {
    fetch("/api/seed", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
      sys(j && j.ok ? "Welcome to CWOE. Seed: " + j.seed + (j.hex ? " (" + j.hex + ")" : "") : "Welcome to CWOE.");
    }).catch(function () { sys("Welcome to CWOE."); });
  }

  function handle(raw) {
    var m;
    try { m = JSON.parse(raw); } catch (e) { return; }
    if (!m || !m.op) return;
    if (m.op === "joined") {
      self = m.self || self;
    setSelf();
      online = {};
      (m.online || []).forEach(function (p) { online[p.uid] = p.name; });
      setCount(m.count || 0);
      (m.history || []).forEach(function (h) { if (seenMsg(h.id)) return; row(h.name, h.text, "", h.uid === self.uid ? "ov-me" : ""); });
      sys("connected to " + (m.room || realm()).toUpperCase() + " (" + (m.count || 0) + " online)");
      // The welcome already printed locally at connect time (hosted joins
      // were losing it: the line only lived here, and a missed/late "joined"
      // frame left the chat empty). Don't print it twice.
      sendPos();
      sendFriends();
      return;
    }
    if (m.op === "msg") {
      if (seenMsg(m.id)) return;
      // Direct messages: route to that person's channel, never into the world view.
      var isDm = (m.mode === "dm") || (m.to && m.to === self.uid && m.uid !== self.uid);
      if (isDm) {
        var peer = (m.uid && m.uid !== self.uid) ? m.uid : (m.to || (dm && dm.uid));
        if (peer) {
          var ch = dmStore[peer];
          if (!ch) ch = dmStore[peer] = { uid: peer, name: m.name || peer, log: [] };
          if (m.uid === self.uid) return;               // our own echo already shown
          ch.log.push({ name: m.name || "?", text: m.text || "", cls: "", nameCls: "" });
          if (ch.log.length > 400) ch.log.splice(0, ch.log.length - 400);
          if (dm && dm.uid === peer) { renderView(); }
          else sys("dm from " + (m.name || "?") + ": " + (m.text || "") + "   (/dm " + (m.name || "") + " to open)");
          return;
        }
      }
      row(m.name || "?", m.text || "", m.kind === "system" ? "ov-sys" : "", m.uid === self.uid ? "ov-me" : "");
      return;
    }
    if (m.op === "presence") {
      if (m.online) online[m.uid] = m.name; else delete online[m.uid];
      setCount(m.count || 0);
      if (m.uid !== self.uid) sys(m.name + (m.online ? " joined" : " left"));
      return;
    }
    if (m.op === "count") { setCount(m.count || 0); return; }
    if (m.op === "roster") { roster = m; setCount(m.total || 0); renderRoster(); return; }
    if (m.op === "posreq") { sendPos(); return; }
    if (m.op === "tpa") {
      pendingTpa = m;
      sys("TPA: " + (m.from && m.from.name) + (m.mode === "here" ? " wants you to come to them" : " wants to come to you") +
          "  (/tpy accept, /tpn decline)");
      return;
    }
    if (m.op === "tpa-result") {
      if (pendingTpa && pendingTpa.id === m.id) pendingTpa = null;
      var who = (m.by && m.by.name) || "?";
      if (m.state === "accepted" && m.pos) {
        sys("tpa accepted by " + who + " -> " + m.pos.x + " " + m.pos.y + " " + m.pos.z);
        fetch("/api/plus/teleport", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ x: Number(m.pos.x), y: Number(m.pos.y), z: Number(m.pos.z), freeze: false })
        }).then(function (r) { return r.json(); }).then(function (j) {
          if (j && j.ok && j.accepted !== false) sys("teleported");
          else err("teleport failed: " + ((j && j.error) || "reverted"));
        }).catch(function () { err("teleport request failed"); });
      } else {
        sys("tpa " + m.state + " (" + who + ")");
      }
      return;
    }
    if (m.op === "error") { err((m.code || "error") + ": " + (m.msg || "")); return; }
  }

  function scheduleConnect(ms) {
    if (reconnectTimer) clearTimeout(reconnectTimer);
    reconnectTimer = setTimeout(function () { reconnectTimer = null; connect(); }, ms);
  }

  async function connect() {
    // Single flight: two sockets for the same uid kick each other forever
    // (server closes 4409 duplicate_session), which looked like "chat keeps
    // disconnecting" and lost messages.
    if (connecting) return;
    if (ws && (ws.readyState === 0 || ws.readyState === 1)) return;
    connecting = true;
    closedByUs = false;
    echoMode = false;
    if (!bootShown) { bootShown = true; sys("chat connecting…"); }
    var info = null;
    try {
      var ci = await fetch("/api/plus/chat-info", { cache: "no-store" });
      info = await ci.json();
    } catch (e) { }
    if (!info || !info.ready) {
      // No chat server on this install. The demo runs solo: still resolve the
      // signed-in identity (e.g. "test") so messages are attributed, then run
      // in local echo mode instead of erroring with "chat not configured".
      var t2 = null;
      if (info && info.echo) {
        try {
          var role2 = location.pathname.indexOf("/chat") === 0 ? "&role=ui" : "";
          var r2 = await fetch("/api/plus/ws-ticket?realm=" + encodeURIComponent(realm()) + role2, { cache: "no-store" });
          t2 = await r2.json();
        } catch (e) { }
      }
      if (t2 && t2.ok) {
        self = { uid: t2.uid || "", name: t2.name || "Player" };
        echoMode = true;
        setSelf();
        loadWarps();
        sys("chat: solo echo mode - your messages show locally");
        welcome();
      } else {
        sys("chat not configured on this install", "ov-err");
        welcome();
      }
      connecting = false; return;
    }
    var t;
    try {
      // The launcher's chat panel (served at /chat) and the in-game overlay must not
    // share one WS session: the server replaces the older connection (4409) and the
    // two windows kick each other forever. /chat therefore asks for a separate uid,
    // while keeping the same display name.
    var role = location.pathname.indexOf("/chat") === 0 ? "&role=ui" : "";
    var r = await fetch("/api/plus/ws-ticket?realm=" + encodeURIComponent(realm()) + role, { cache: "no-store" });
      t = await r.json();
    } catch (e) { t = null; }
    if (!t || !t.ok) { err("chat auth failed: " + ((t && t.error) || "no ticket")); connecting = false; return; }
    self = { uid: t.uid, name: t.name };
  setSelf();
  loadWarps();
    // Local welcome, printed the moment chat is ready - it does not depend
    // on the hosted chat server echoing a "joined" frame back.
    welcome();
    lastTicketAt = Date.now();
    try {
      ws = new WebSocket(t.url + "?ticket=" + encodeURIComponent(t.ticket));
    } catch (e) { err("ws open failed"); connecting = false; return; }
    connecting = false;

    ws.onopen = function () {
      retry = 1000;
      kicks = 0;
      try { send({ op: "tab", want: true }); } catch (e) { }
      if (posTimer) clearInterval(posTimer);
      posTimer = setInterval(sendPos, 30000);
      if (pingTimer) clearInterval(pingTimer);
      pingTimer = setInterval(function () { send({ op: "ping" }); }, 25000);
      if (friendsTimer) clearInterval(friendsTimer);
      friendsTimer = setInterval(sendFriends, 300000);
    };
    ws.onmessage = function (ev) { handle(ev.data); };
    ws.onclose = function (ev) {
      if (closedByUs) return;
      var code = (ev && ev.code) || 0;
      if (code === 4409) {
        // The server replaces the previous session for this uid. Our old socket
        // can still be registered for a moment, so back off well past it instead
        // of reconnecting straight into another kick.
        kicks++;
        var wait = kicks <= 2 ? 15000 : 45000;
        if (kicks <= 3) sys("chat: session replaced (4409) - another window is using this identity, retrying in " + (wait / 1000) + "s", "ov-err");
        try { ws.close(); } catch (e) { }
        ws = null;
        scheduleConnect(wait);
        return;
      }
      sys("chat disconnected (code " + code + "), retrying…", "ov-err");
      try { ws.close(); } catch (e) { }
      ws = null;
      scheduleConnect(retry);
      retry = Math.min(retry * 2, 15000);
    };
    ws.onerror = function () { };
  }

  function wire() {
    // Delegate on document: the card is rendered by Blazor after this script
    // runs, so binding to the element itself would miss it (that is why Enter
    // did nothing even though the input had focus).
    document.addEventListener("keydown", function (e) {
      var t = e.target;
      if (!t || t.id !== "ov-chat-input") return;
      if (e.ctrlKey && (e.key === "w" || e.key === "W")) {
        // Ctrl+W closes the active DM channel (history stays in dmStore).
        if (dm) { e.preventDefault(); e.stopPropagation(); closeDm(); return; }
      }
      if (e.key === "Enter") { e.preventDefault(); e.stopPropagation(); submit(); return; }
      if (e.key === "Escape") { e.preventDefault(); window.cwolChatOpen(false); return; }
      // Tab completes player names for player-taking commands, cycling the matches
      // from the live roster/online map on repeated Tab presses.
      if (e.key === "Tab") {
        var av = t.value || "";
        var am = /^\/(friend|tpa|tpahere|warp|delwarp)\s+(\S*)$/i.exec(av);
        if (am) {
          e.preventDefault();
          var q = (am[2] || "").toLowerCase();
          var pool = (am[1].toLowerCase() === "warp" || am[1].toLowerCase() === "delwarp")
            ? warpNames() : namesOnline();
          var cand = pool.filter(function (n) { return n.toLowerCase().indexOf(q) === 0; });
          if (!cand.length) return;
          var ix = parseInt(t.dataset.acIdx || "0", 10) || 0;
          t.value = "/" + am[1] + " " + cand[ix % cand.length];
          t.dataset.acIdx = String((ix + 1) % cand.length);
          return;
        }
      }
      // Up/Down walk the send history: Up recalls the last sent
      // message/command, Down re-advances; unsent text is kept as a draft
      // and restored past the newest entry (caret lands at the end).
      if (e.key === "ArrowUp" || e.key === "ArrowDown") {
        if (hist.length) {
          e.preventDefault();
          if (e.key === "ArrowUp") {
            if (hix === -1) { draft = t.value || ""; hix = hist.length - 1; }
            else if (hix > 0) hix--;
          } else {
            if (hix !== -1 && hix < hist.length - 1) hix++;
            else if (hix === hist.length - 1) {
              hix = -1;
              t.value = draft;
              try { t.setSelectionRange(t.value.length, t.value.length); } catch (e2) { }
              return;
            } else return; // already at the newest end
          }
          t.value = hist[hix];
          try { t.setSelectionRange(t.value.length, t.value.length); } catch (e2) { }
          return;
        }
      }
      // Scroll the transcript with the page keys (and with the arrow keys when
      // there is no send history and the box is empty).
      var log = document.getElementById("ov-chat-log");
      if (log) {
        var step = 0;
        if (e.key === "PageUp") step = -log.clientHeight * 0.9;
        else if (e.key === "PageDown") step = log.clientHeight * 0.9;
        else if (!(t.value || "").length) {
          if (e.key === "ArrowUp") step = -40;
          else if (e.key === "ArrowDown") step = 40;
        }
        if (step) { e.preventDefault(); log.scrollTop += step; return; }
      }
    }, true);
    var saved = "world";
    try { saved = localStorage.getItem("cwolChatMode") || "world"; } catch (e) { }
    setMode(Math.max(0, MODES.indexOf(saved)), true);
    connect();
  }

  function seenMsg(id) { if (!id) return false; if (seen[id]) return true; seen[id] = 1; if (Object.keys(seen).length > 600) seen = {}; return false; }
  window.cwolState = function () { return { ws: ws ? ws.readyState : -1, mode: mode(), pending: !!pendingTpa, rows: ($("ov-chat-log") || {}).childElementCount || 0 }; };

  // ---- Blazor circuit wipe recovery ----------------------------------------
  // The overlay page is @rendermode InteractiveServer: when the circuit
  // connects, Blazor re-renders the component and REPLACES #ov-chat-log,
  // destroying every row the chat had already rendered (foreign children are
  // not part of its render tree). On the demo the circuit handshake lands
  // SECONDS after first paint - the panel process is busy launching the game,
  // so the re-render comes AFTER the join: observed as chatdiag
  // "ws=1 rows=0" (connected, but visually empty; also eats the 4409/boot
  // rows). The transcript lives in mainLog/dmStore regardless of the DOM,
  // so whenever a fresh #ov-chat-log node appears, rebuild it from the logs.
  var chatLogNode = null;
  setInterval(function () {
    try {
      var log = $("ov-chat-log");
      if (log && log !== chatLogNode) { chatLogNode = log; renderView(); }
    } catch (e) { }
  }, 400);

  if (document.readyState !== "loading") wire();
  else document.addEventListener("DOMContentLoaded", wire);
})();
