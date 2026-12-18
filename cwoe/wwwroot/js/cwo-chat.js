/* CWO P2P chat: Realm pane = public channel (active realm, Blazor feeds
   #cwo-active-realm[data-realm]). Friends pane = auto-DM threads: every client
   owns a deterministic DM id (cwo-dm-<uid10>) so friends dial each other with
   zero ID exchange. Username = Wollay name (#cwo-wollay-user), uid + friends
   from #cwo-wollay-uid / #cwo-friends. PeerJS cloud broker. */
(function () {
  if (window.__cwoChat) return;
  window.__cwoChat = true;

  function $(id) { return document.getElementById(id); }
  function esc(s) {
    return String(s == null ? "" : s).replace(/[&<>"']/g, function (c) {
      return { "&": "&amp;", "<": "&lt;", ">": "&gt;", '"': "&quot;", "'": "&#39;" }[c];
    });
  }
  function slug(s) {
    return String(s || "lobby").toLowerCase().replace(/[^a-z0-9]+/g, "-").replace(/^-+|-+$/g, "") || "lobby";
  }
  function shortUid(u) { return String(u || "").replace(/[^A-Za-z0-9]/g, "").slice(0, 10); }
  function baseId(id) { return String(id || "").replace(/-[a-z0-9]{2}$/, ""); }
  function dmIdFor(u) { return "cwo-dm-" + shortUid(u); }

  /* ---------- shared ---------- */
  var realm = "", realmSlug = "", wollayName = "", myUid = "", friends = [];
  var localUsername = "", localAvatar = "";
  var booted = false;

  function attr(id, name) { var el = $(id); return el ? (el.getAttribute(name) || "") : ""; }
  function wollayNow() { return attr("cwo-wollay-user", "data-name").trim(); }
  function toast(msg) {
    var t = document.createElement("div");
    t.className = "cwo-toast"; t.textContent = msg;
    document.body.appendChild(t);
    setTimeout(function () { t.remove(); }, 2500);
  }
  function sys(boxId, msg) {
    var box = $(boxId); if (!box) return;
    var d = document.createElement("div");
    d.className = "cwo-sys"; d.textContent = msg;
    box.appendChild(d); box.scrollTop = box.scrollHeight;
  }
  function readFeeds() {
    realm = attr("cwo-active-realm", "data-realm") || "lobby";
    realmSlug = slug(realm);
    myUid = attr("cwo-wollay-uid", "data-uid").trim();
    try { friends = JSON.parse(attr("cwo-friends", "data-json") || "[]") || []; }
    catch (e) { friends = []; }
    var w = attr("cwo-wollay-user", "data-name").trim();
    if (w && w !== wollayName) {
      wollayName = w;
      if (w !== localUsername) {
        localUsername = w;
        var nd = $("cwo-nick-display"); if (nd) nd.textContent = w;
        var ni = $("cwo-nick-input"); if (ni) ni.value = w;
        pubBroadcast({ type: "profile", username: w, avatar: localAvatar, realm: realm, uid: myUid });
        dmBroadcast({ type: "profile", username: w, avatar: localAvatar, uid: myUid });
        sys("cwo-chat-box", "Chatting as " + w);
      }
    }
  }
  function friendName(u) {
    for (var i = 0; i < friends.length; i++) if (friends[i].u === u) return friends[i].n || u;
    return (dmPeers[u] && dmPeers[u].username) || u;
  }

  /* ---------- public realm pane (automatic mesh) ---------- */
  var peer = null, connections = {}, peerDetails = {}, replyingTo = null, connecting = {}, pubIdTries = 0, peerWanted = "";
  var brokerQuietUntil = 0;
  function brokerQuiet() { return Date.now() < brokerQuietUntil; }
  function brokerBackoff(sec) { brokerQuietUntil = Date.now() + sec * 1000; }

  function pubId() {
    // Deterministic per realm+identity so friends (and gossip) can dial without exchanging IDs.
    var s = shortUid(myUid);
    return s ? ("cwo-" + realmSlug + "-" + s) : ("cwo-" + realmSlug + "-" + Math.random().toString(36).slice(2, 6));
  }
  function knownPubIds() {
    var out = [];
    Object.keys(connections).forEach(function (id) { if (out.indexOf(id) < 0) out.push(id); });
    Object.keys(peerDetails).forEach(function (id) { if (id.indexOf("cwo-") === 0 && out.indexOf(id) < 0) out.push(id); });
    if (peer && peer.id && out.indexOf(peer.id) < 0) out.push(peer.id);
    return out;
  }
  function dialPub(id) {
    if (!peer || brokerQuiet() || !id || id === peer.id || connections[id] || connecting[id]) return;
    if (id.indexOf("cwo-") !== 0 || id.indexOf("cwo-dm-") === 0) return;
    if (Object.keys(connections).length >= 12) return;
    connecting[id] = true;
    try { setupConnection(peer.connect(id)); }
    catch (e) { delete connecting[id]; }
    setTimeout(function () { delete connecting[id]; }, 10000);
  }
  function pubTick() {
    if (!peer || brokerQuiet()) return;
    // Bootstrap: dial friends' deterministic public IDs; gossip fills the rest.
    friends.forEach(function (f, idx) {
      if (!f.u || f.u === myUid) return;
      var id = "cwo-" + realmSlug + "-" + shortUid(f.u);
      if (!shortUid(f.u) || connections[id] || connecting[id]) return;
      setTimeout(function () { dialPub(id); }, idx * 1200);
    });
  }

  function setStatus(s) { var el = $("cwo-chat-status"); if (el) el.textContent = s; }
  function setChannel() { var el = $("cwo-channel-name"); if (el) el.textContent = "# " + (realm || "lobby"); }

  function pubBoot(forceId) {
    setChannel();
    if (typeof Peer === "undefined") {
      setStatus("signaling unreachable (peerjs CDN)");
      sys("cwo-chat-box", "PeerJS failed to load — check internet, then reload.");
      return;
    }
    var key = "cwoPeer_" + realmSlug, id = forceId || pubId();
    peerWanted = id;
    if (!shortUid(myUid)) {
      try {
        var stored = sessionStorage.getItem(key);
        if (stored) id = stored;
        else sessionStorage.setItem(key, id);
      } catch (e) { }
    } else {
      try { sessionStorage.setItem(key, id); } catch (e) { }
    }
    try { peer && peer.destroy(); } catch (e) { }
    connections = {}; peerDetails = {};
    setStatus("connecting…");
    peer = new Peer(id);
    peer.on("open", function (pid) {
      setStatus("online");
      pubIdTries = 0;
      var lbl = $("cwo-peer-id-label"); if (lbl) lbl.textContent = "ID: " + pid;
      peerDetails[pid] = { joined: new Date(), messages: 0, files: 0, active: true, username: localUsername, avatar: localAvatar, realm: realm };
      sys("cwo-chat-box", "Joined channel #" + realm + ".");
      updateSidebar();
      setTimeout(pubTick, 2000);
      try {
        var q = new URLSearchParams(window.location.search);
        var rid = q.get("id");
        if (rid && !connections[rid]) setupConnection(peer.connect(rid));
      } catch (e) { }
    });
    peer.on("connection", setupConnection);
    peer.on("error", function (e) {
      var t = (e && e.type) || "error";
      if (t === "peer-unavailable") {
        var op = (e && e.peer) || "";
        delete connecting[op];
        if (op && connections[op] && !connections[op].open) delete connections[op];
        updateSidebar();
        return;
      } // offline friend — retries cover it
      else if (t === "unavailable-id") {
        pubIdTries++;
        if (pubIdTries > 3) { setStatus("id taken"); sys("cwo-chat-box", "ID still taken — close other tabs."); return; }
        var nid = id + "-" + Math.random().toString(36).slice(2, 4);
        try { sessionStorage.setItem(key, nid); } catch (x) { }
        sys("cwo-chat-box", "ID taken — retrying as " + nid + ".");
        setTimeout(function () { try { peer && peer.destroy(); } catch (e) { } pubBoot(nid); }, 600);
      } else if (t === "socket-error" || t === "socket-closed" || t === "server-error" || t === "network") {
        brokerBackoff(30);
        setStatus("broker busy, retrying…");
        setTimeout(function () {
          try { if (peer && !peer.destroyed && peer.disconnected) peer.reconnect(); } catch (e) { }
        }, 20000);
      } else setStatus("error: " + t);
    });
    peer.on("disconnected", function () {
      setStatus("reconnecting…");
      brokerBackoff(10);
      setTimeout(function () {
        try {
          if (peer && !peer.destroyed && peer.disconnected && !brokerQuiet()) peer.reconnect();
          if (peer && !peer.destroyed && !peer.disconnected) setStatus("online");
        } catch (x) { }
      }, 9000);
    });
  }
  function pubLeave(silent) {
    Object.keys(connections).forEach(function (id) { try { connections[id].close(); } catch (e) { } });
    connections = {}; peerDetails = {};
    try { peer && peer.destroy(); } catch (e) { }
    peer = null;
    updateSidebar();
    if (!silent) sys("cwo-chat-box", "Left channel #" + realm + ".");
  }
  function setupConnection(conn) {
    if (!conn) return;
    connections[conn.peer] = conn;
    conn.on("open", function () {
      delete connecting[conn.peer];
      peerDetails[conn.peer] = { joined: new Date(), messages: 0, files: 0, active: true, username: conn.peer, avatar: "", realm: "" };
      updateSidebar();
      sys("cwo-chat-box", "Connected to " + conn.peer);
      try { conn.send({ type: "profile", username: localUsername, avatar: localAvatar, realm: realm, uid: myUid }); } catch (e) { }
      try { conn.send({ type: "hello", peers: knownPubIds(), uid: myUid }); } catch (e) { }
    });
    conn.on("data", function (data) {
      if (!data) return;
      if (data.type === "hello") {
        (data.peers || []).forEach(function (id, i) {
          setTimeout(function () { dialPub(id); }, 500 + i * 700);
        });
        return;
      }
      if (data.type === "profile") {
        var p = peerDetails[conn.peer] || (peerDetails[conn.peer] = {});
        p.username = data.username || conn.peer; p.avatar = data.avatar || ""; p.realm = data.realm || "";
        updateSidebar();
      } else {
        showMessage(data.username || conn.peer, data.message || "", data.avatar || "", data.fileType || "", data.fileData || "", data.fileName || "", conn.peer, data.replyTo || null);
        var q = peerDetails[conn.peer]; if (q) { q.messages++; if (data.fileType) q.files++; }
        updateSidebar();
      }
    });
    conn.on("close", function () {
      sys("cwo-chat-box", "Disconnected: " + conn.peer);
      var p = peerDetails[conn.peer]; if (p) p.active = false;
      delete connections[conn.peer];
      updateSidebar();
    });
  }
  function pubBroadcast(data) {
    Object.keys(connections).forEach(function (id) {
      var c = connections[id];
      if (c && c.open) {
        try { c.send(Object.assign({}, data, { username: localUsername, avatar: localAvatar, realm: realm, uid: myUid })); } catch (e) { }
      }
    });
  }
  function sendMessage() {
    var inp = $("cwo-msg-input"); if (!inp) return;
    var msg = inp.value.trim(); if (!msg) return;
    pubBroadcast({ type: "text", message: msg, replyTo: replyingTo });
    showMessage(localUsername, msg, localAvatar, "", "", "", peer ? peer.id : "me", replyingTo);
    inp.value = ""; replyingTo = null;
    var rp = $("cwo-reply-preview"); if (rp) rp.classList.add("d-none");
    if (peer && peerDetails[peer.id]) peerDetails[peer.id].messages++;
    updateSidebar();
  }
  function showMessage(sender, message, avatar, fileType, fileData, fileName, peerId, replyTo) {
    var box = $("cwo-chat-box"); if (!box) return;
    var wrap = document.createElement("div");
    wrap.className = "cwo-msg"; wrap.setAttribute("data-peer", peerId || "");
    var img = document.createElement("img");
    img.src = avatar || "https://via.placeholder.com/36"; img.className = "cwo-ava"; img.setAttribute("data-peer", peerId || "");
    var content = document.createElement("div"); content.className = "cwo-body";
    if (replyTo) {
      var rr = document.createElement("div"); rr.className = "cwo-replyref";
      rr.textContent = "Replying to " + replyTo.sender + ": " + String(replyTo.message || "").slice(0, 40);
      (function (rt) { rr.addEventListener("click", function () { replyingTo = rt; focusInput(); updateReplyPreview(); }); })(replyTo);
      content.appendChild(rr);
    }
    var head = document.createElement("div"); head.className = "cwo-head";
    var nm = document.createElement("span"); nm.className = "cwo-name"; nm.textContent = sender;
    var ts = document.createElement("span"); ts.className = "cwo-time"; ts.textContent = new Date().toLocaleTimeString();
    head.appendChild(nm); head.appendChild(ts);
    var body = document.createElement("div"); body.className = "cwo-text";
    var rx = new RegExp("@" + localUsername.replace(/[.*+?^${}()|[\]\\]/g, "\\$&") + "\\b", "gi");
    if (message && rx.test(message)) {
      wrap.classList.add("mentioned");
      body.innerHTML = esc(message).replace(rx, '<span class="bg-primary px-1 rounded">@' + esc(localUsername) + "</span>");
    } else if (message) {
      body.textContent = message;
    } else if (fileType && fileData) {
      body.appendChild(fileEl(fileType, fileData, fileName));
    }
    content.appendChild(head); content.appendChild(body);
    var hov = document.createElement("div"); hov.className = "cwo-hover"; hov.textContent = "↩ Reply";
    hov.addEventListener("click", function () {
      replyingTo = { sender: sender, message: message || ("[" + (fileName || "file") + "]"), timestamp: new Date().toLocaleTimeString() };
      focusInput(); updateReplyPreview();
    });
    content.appendChild(hov);
    wrap.appendChild(img); wrap.appendChild(content);
    box.appendChild(wrap); box.scrollTop = box.scrollHeight;
  }
  function fileEl(type, data, name) {
    var el;
    if (type.indexOf("image/") === 0) { el = document.createElement("img"); el.src = data; el.style.maxWidth = "240px"; el.className = "rounded mt-1"; }
    else if (type.indexOf("video/") === 0) { el = document.createElement("video"); el.src = data; el.controls = true; el.style.maxWidth = "240px"; }
    else if (type.indexOf("audio/") === 0) { el = document.createElement("audio"); el.src = data; el.controls = true; }
    else {
      var card = document.createElement("div"); card.className = "cwo-filecard";
      var t = document.createElement("div"); t.style.fontWeight = "600"; t.style.color = "#60a5fa"; t.style.wordBreak = "break-all"; t.textContent = name || "file";
      var m = document.createElement("div"); m.className = "text-muted small"; m.textContent = type || "file";
      var a = document.createElement("a"); a.href = data; a.textContent = "Download"; a.download = name || "file"; a.className = "link-warning small";
      card.appendChild(t); card.appendChild(m); card.appendChild(a);
      el = card;
    }
    return el;
  }
  function updateSidebar() {
    var list = $("cwo-peer-list"), cnt = $("cwo-peer-count"); if (!list || !cnt) return;
    list.innerHTML = "";
    var ids = Object.keys(peerDetails);
    var active = ids.filter(function (id) { return peerDetails[id].active; }).length;
    cnt.textContent = "Online — " + active;
    ids.sort(function (a, b) {
      var pa = peerDetails[a], pb = peerDetails[b];
      var sa = (pa.realm === realm) ? 0 : 1, sb = (pb.realm === realm) ? 0 : 1;
      return sa - sb || String(pa.username).localeCompare(String(pb.username));
    });
    ids.forEach(function (id) {
      var p = peerDetails[id];
      var row = document.createElement("div"); row.className = "cwo-peerrow"; row.setAttribute("data-peer", id);
      var im = document.createElement("img"); im.src = p.avatar || "https://via.placeholder.com/20"; im.style.cssText = "width:20px;height:20px;border-radius:50%";
      var nm2 = document.createElement("span"); nm2.style.color = "#e7f2ff";
      nm2.textContent = (p.username && p.username !== id) ? p.username : ("…" + String(id).slice(-6));
      nm2.title = id;
      var st = document.createElement("span"); st.className = "text-muted small ms-auto";
      st.textContent = (p.active ? "●" : "○") + (p.realm && p.realm !== realm ? " " + p.realm : "");
      row.appendChild(im); row.appendChild(nm2); row.appendChild(st);
      list.appendChild(row);
    });
  }
  function focusInput() { var i = $("cwo-msg-input"); if (i) i.focus(); }
  function updateReplyPreview() {
    var rp = $("cwo-reply-preview"); if (!rp) return;
    if (replyingTo) {
      rp.textContent = "Replying to " + replyingTo.sender + ": " + String(replyingTo.message || "").slice(0, 40);
      rp.classList.remove("d-none");
    } else rp.classList.add("d-none");
  }

  /* ---------- friends DM pane (automatic) ---------- */
  var peerDm = null, dmConns = {}, dmPeers = {}, dmHist = {}, dmLastTry = {}, activeDm = null, dmUnread = {};

  function dmBoot() {
    if (typeof Peer === "undefined" || !myUid || shortUid(myUid) === "") return;
    if (peerDm) return;
    try {
      peerDm = new Peer(dmIdFor(myUid));
      peerDm.on("open", function () { renderDmList(); dmTick(); });
      peerDm.on("connection", dmSetup);
      peerDm.on("error", function () { /* quiet: retries cover it */ });
    } catch (e) { peerDm = null; }
  }
  function dmSetup(conn) {
    if (!conn) return;
    var uid = (conn.peer || "").indexOf("cwo-dm-") === 0 ? conn.peer.slice(7) : "";
    var key = conn.peer;
    dmConns[key] = conn;
    conn.on("open", function () {
      try { conn.send({ type: "profile", username: localUsername, avatar: localAvatar, uid: myUid }); } catch (e) { }
      renderDmList();
    });
    conn.on("data", function (data) {
      if (!data) return;
      if (data.type === "profile") {
        if (data.uid && shortUid(data.uid)) {
          key = data.uid;
          dmConns[key] = conn;
          delete dmConns[conn.peer];
        }
        dmPeers[key] = { username: data.username || key, avatar: data.avatar || "", active: true };
        renderDmList();
      } else {
        var from = (data.uid && shortUid(data.uid)) ? data.uid : key;
        (dmHist[from] = dmHist[from] || []).push({ me: false, text: data.message || "", time: new Date().toLocaleTimeString() });
        if (activeDm !== from) { dmUnread[from] = (dmUnread[from] || 0) + 1; updateDmBadge(); }
        else renderDmThread();
        renderDmList();
      }
    });
    conn.on("close", function () {
      Object.keys(dmConns).forEach(function (k) { if (dmConns[k] === conn) delete dmConns[k]; });
      renderDmList();
    });
  }
  function dmTick() {
    if (!peerDm || brokerQuiet()) return;
    var now = Date.now();
    friends.forEach(function (f, idx) {
      if (!f.u || f.u === myUid) return;
      var id = dmIdFor(f.u);
      var c = dmConns[f.u] || dmConns[id];
      if (c && c.open) return;
      if (now - (dmLastTry[f.u] || 0) < 20000) return;
      dmLastTry[f.u] = now;
      setTimeout(function () {
        var cc = dmConns[f.u] || dmConns[id];
        if (!peerDm || (cc && cc.open)) return;
        try { dmSetup(peerDm.connect(id)); } catch (e) { }
      }, idx * 1500);
    });
  }
  function dmSend() {
    var inp = $("cwo-dm-input"); if (!inp || !activeDm) return;
    var msg = inp.value.trim(); if (!msg) return;
    var id = dmIdFor(activeDm);
    var c = dmConns[activeDm] || dmConns[id];
    if (!c || !c.open) { sys("cwo-dm-box", "Not connected — retrying…"); dmLastTry[activeDm] = 0; dmTick(); return; }
    try { c.send({ type: "text", message: msg, uid: myUid, username: localUsername, avatar: localAvatar }); } catch (e) { return; }
    (dmHist[activeDm] = dmHist[activeDm] || []).push({ me: true, text: msg, time: new Date().toLocaleTimeString() });
    inp.value = "";
    renderDmThread();
  }
  function renderDmList() {
    var list = $("cwo-dm-list"); if (!list) return;
    list.innerHTML = "";
    if (!myUid) {
      list.innerHTML = '<div class="cwo-sys">Sign in for friend DMs.</div>';
      return;
    }
    if (!friends.length) {
      list.innerHTML = '<div class="cwo-sys">No friends yet.</div>';
      return;
    }
    friends.forEach(function (f) {
      if (!f.u || f.u === myUid) return;
      var id = dmIdFor(f.u);
      var on = (dmConns[f.u] && dmConns[f.u].open) || (dmConns[id] && dmConns[id].open);
      var row = document.createElement("div"); row.className = "cwo-dmrow";
      var dot = document.createElement("span");
      dot.style.cssText = "width:8px;height:8px;border-radius:50%;background:" + (on ? "#22c55e" : "#6b7280");
      var nm = document.createElement("span"); nm.textContent = f.n || f.u;
      row.appendChild(dot); row.appendChild(nm);
      if (dmUnread[f.u]) { var u = document.createElement("span"); u.className = "cwo-unreaddot"; row.appendChild(u); }
      (function (uid) {
        row.addEventListener("click", function () {
          activeDm = uid; dmUnread[uid] = 0; updateDmBadge();
          renderDmThread(); renderDmList();
        });
      })(f.u);
      list.appendChild(row);
    });
    updateDmBadge();
  }
  function renderDmThread() {
    var th = $("cwo-dm-thread"), box = $("cwo-dm-box"), nm = $("cwo-dm-name");
    if (!th || !box) return;
    if (!activeDm) { th.classList.add("d-none"); return; }
    th.classList.remove("d-none");
    if (nm) nm.textContent = friendName(activeDm);
    box.innerHTML = "";
    (dmHist[activeDm] || []).forEach(function (m) {
      var d = document.createElement("div");
      d.className = "cwo-msg";
      d.innerHTML = '<div class="cwo-body"><div class="cwo-head"><span class="cwo-name">' +
        esc(m.me ? localUsername : friendName(activeDm)) + '</span><span class="cwo-time">' + esc(m.time) + '</span></div>' +
        '<div class="cwo-text"></div></div>';
      d.querySelector(".cwo-text").textContent = m.text;
      box.appendChild(d);
    });
    box.scrollTop = box.scrollHeight;
  }
  function updateDmBadge() {
    var b = $("cwo-dm-unread"); if (!b) return;
    var n = Object.keys(dmUnread).reduce(function (a, k) { return a + (dmUnread[k] || 0); }, 0);
    b.textContent = String(n);
    b.classList.toggle("d-none", n === 0);
  }
  function showPane(which) {
    var pr = $("cwo-pane-realm"), pf = $("cwo-pane-friends");
    var sr = $("cwo-sub-realm"), sf = $("cwo-sub-friends");
    if (!pr || !pf) return;
    var isRealm = which !== "friends";
    pr.style.display = isRealm ? "" : "none";
    pf.style.display = isRealm ? "none" : "";
    if (sr) sr.className = "btn btn-sm " + (isRealm ? "btn-primary" : "btn-outline-secondary");
    if (sf) sf.className = "btn btn-sm " + (isRealm ? "btn-outline-secondary" : "btn-primary");
    if (!isRealm) { renderDmList(); if (activeDm) renderDmThread(); }
  }

  /* ---------- wire + boot ---------- */
  function wire() {
    var sb = $("cwo-send-btn"); if (sb) sb.onclick = sendMessage;
    var mi = $("cwo-msg-input");
    if (mi) mi.addEventListener("keypress", function (e) { if (e.key === "Enter") sendMessage(); });
    var cb = $("cwo-connect-btn");
    if (cb) cb.onclick = function () {
      var v = ($("cwo-peer-id-input") || {}).value || "";
      v = v.trim();
      if (v && peer && !connections[v]) { try { setupConnection(peer.connect(v)); } catch (e) { sys("cwo-chat-box", "Connect failed."); } }
    };
    var cp = $("cwo-copy-id");
    if (cp) cp.onclick = function () {
      if (!peer) return;
      try { navigator.clipboard.writeText(peer.id).then(function () { toast("Peer ID copied"); }); } catch (e) { }
    };
    var ci = $("cwo-copy-invite");
    if (ci) ci.onclick = function () {
      if (!peer) return;
      var url = window.location.origin + window.location.pathname + "?id=" + encodeURIComponent(peer.id) + "&realm=" + encodeURIComponent(realm);
      try { navigator.clipboard.writeText(url).then(function () { toast("Invite link copied"); }); } catch (e) { }
    };
    var eb = $("cwo-emoji-btn"), er = $("cwo-emoji-row");
    if (eb && er) eb.onclick = function () { er.classList.toggle("d-none"); };
    if (er) er.querySelectorAll("span").forEach(function (s) {
      s.addEventListener("click", function () { var i = $("cwo-msg-input"); if (i) { i.value += s.textContent; i.focus(); } er.classList.add("d-none"); });
    });
    var nick = $("cwo-nick-display");
    if (nick) nick.onclick = function () { var p = $("cwo-profile-panel"); if (p) p.classList.toggle("d-none"); };
    var sv = $("cwo-profile-save");
    if (sv) sv.onclick = function () {
      var v = ($("cwo-nick-input") || {}).value || "";
      v = v.trim();
      if (v && v !== wollayName) {
        wollayName = "";
        localUsername = v;
        var nd = $("cwo-nick-display"); if (nd) nd.textContent = v;
        pubBroadcast({ type: "profile", username: v, avatar: localAvatar, realm: realm, uid: myUid });
        dmBroadcast({ type: "profile", username: v, avatar: localAvatar, uid: myUid });
        if (peer && peerDetails[peer.id]) peerDetails[peer.id].username = v;
        updateSidebar();
      }
      var f = ($("cwo-avatar-upload") || {}).files;
      if (f && f[0] && f[0].type.indexOf("image/") === 0) {
        var r = new FileReader();
        r.onload = function () {
          localAvatar = r.result;
          var ap = $("cwo-avatar-preview"); if (ap) ap.src = localAvatar;
          pubBroadcast({ type: "profile", username: localUsername, avatar: localAvatar, realm: realm, uid: myUid });
          dmBroadcast({ type: "profile", username: localUsername, avatar: localAvatar, uid: myUid });
          if (peer && peerDetails[peer.id]) peerDetails[peer.id].avatar = localAvatar;
          updateSidebar();
        };
        r.readAsDataURL(f[0]);
      }
      var p = $("cwo-profile-panel"); if (p) p.classList.add("d-none");
    };
    var sr = $("cwo-sub-realm"), sf = $("cwo-sub-friends");
    if (sr) sr.onclick = function () { showPane("realm"); };
    if (sf) sf.onclick = function () { showPane("friends"); };
    var ds = $("cwo-dm-send"); if (ds) ds.onclick = dmSend;
    var di = $("cwo-dm-input");
    if (di) di.addEventListener("keypress", function (e) { if (e.key === "Enter") dmSend(); });
    var bb = $("cwo-dm-back");
    if (bb) bb.onclick = function () { activeDm = null; renderDmThread(); renderDmList(); };
    document.addEventListener("click", function (e) {
      document.querySelectorAll(".cwo-profile-card").forEach(function (el) { el.remove(); });
      var av = e.target && e.target.closest ? (e.target.closest(".cwo-ava") || e.target.closest("[data-peer].cwo-peerrow")) : null;
      if (!av) return;
      var pid = av.getAttribute("data-peer");
      var p = peerDetails[pid]; if (!p) return;
      var card = document.createElement("div");
      card.className = "cwo-profile-card";
      var r = av.getBoundingClientRect();
      card.style.left = Math.min(window.innerWidth - 250, r.right + 10) + "px";
      card.style.top = Math.max(8, r.top - 40) + "px";
      var ago = Math.floor((new Date() - p.joined) / 60000) + "m ago";
      card.innerHTML = '<div class="d-flex align-items-center gap-2 mb-2">' +
        '<img src="' + esc(p.avatar || "https://via.placeholder.com/40") + '" style="width:44px;height:44px;border-radius:50%"/>' +
        "<div><div style='font-weight:700'>" + esc(p.username || pid) + "</div>" +
        "<div class='text-muted small'>" + esc(pid) + "</div></div></div>" +
        "<div class='small'>Messages: " + p.messages + " · Files: " + p.files + "<br>Joined: " + ago + "<br>Status: " + (p.active ? "Connected" : "Disconnected") + (p.realm ? "<br>Realm: " + esc(p.realm) : "") + "</div>" +
        '<button class="btn btn-primary btn-sm w-100 mt-2">Mention @</button>';
      document.body.appendChild(card);
      card.querySelector("button").addEventListener("click", function (ev) {
        ev.stopPropagation();
        var i = $("cwo-msg-input"); if (i) { i.value += "@" + (p.username || pid) + " "; i.focus(); }
        card.remove();
      });
      setTimeout(function () {
        document.addEventListener("click", function closer(ev) {
          if (!card.contains(ev.target)) { card.remove(); document.removeEventListener("click", closer); }
        });
      }, 0);
    });
  }
  function dmBroadcast(data) {
    Object.keys(dmConns).forEach(function (k) {
      var c = dmConns[k];
      if (c && c.open) { try { c.send(Object.assign({}, data, { uid: myUid })); } catch (e) { } }
    });
  }

  function ready(fn) {
    if (document.readyState !== "loading") fn();
    else document.addEventListener("DOMContentLoaded", fn);
  }

  ready(function () {
    var tries = 0;
    var iv = setInterval(function () {
      if (!$("cwo-chat-root")) { if (++tries > 120) clearInterval(iv); return; }
      clearInterval(iv);
      try {
        var st0 = $("cwo-chat-status"); if (st0) st0.textContent = "booting…";
        readFeeds();
      var w = wollayNow();
      if (w) wollayName = w;
      localUsername = w || ("Stranger #" + Math.floor(1000 + Math.random() * 9000));
      var nd = $("cwo-nick-display"); if (nd) nd.textContent = localUsername;
      var ni = $("cwo-nick-input"); if (ni) ni.value = localUsername;
      var av = $("cwo-avatar-preview"); if (av) localAvatar = av.src || "";
      wire();
      pubBoot();
      dmBoot();
      renderDmList();
      booted = true;
      } catch (err) {
        var stE = $("cwo-chat-status");
        if (stE) stE.textContent = "boot error: " + ((err && err.message) || err);
        return;
      }
      setInterval(function () {
        if (!booted) return;
        var prev = realmSlug;
        readFeeds();
        var r = realm || "lobby";
        setChannel();
        if (prev && prev !== slug(r) && peer) {
          pubLeave(true);
          sys("cwo-chat-box", "Channel switched to #" + r + " — mesh rejoining automatically.");
          pubBoot();
        }
        if (peer && shortUid(myUid) && baseId(pubId()) !== baseId(peerWanted)) {
          pubLeave(true);
          sys("cwo-chat-box", "Signed in — chat identity is now " + pubId() + ".");
          pubBoot();
        }
        if (!peerDm && myUid) dmBoot();
        renderDmList();
      }, 1000);
      setInterval(function () { pubTick(); dmTick(); }, 15000);
    }, 250);
  });
})();
