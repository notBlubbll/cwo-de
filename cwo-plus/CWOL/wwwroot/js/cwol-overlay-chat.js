/* CWOL overlay chat: realm mesh only (joins the same channel as CWOL+).
   Identity + friends via same-origin /api/plus/social (CWOL+ proxy).
   ENTER anywhere opens/focuses chat; ENTER in the box sends. */
(function () {
  if (window.__ovChat) return;
  window.__ovChat = true;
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

  var realm = "omega-local-test", myUid = "", myName = "", friends = [];
  var peer = null, conns = {}, names = {}, connecting = {};

  function setStatus(s) { var el = $("ov-chat-status"); if (el) el.textContent = s; }
  function sys(m) {
    var box = $("ov-chat-box"); if (!box) return;
    var d = document.createElement("div");
    d.style.cssText = "text-align:center;color:#a0b9d6;font-size:12px;margin:4px 0";
    d.textContent = m; box.appendChild(d); box.scrollTop = box.scrollHeight;
  }
  function feeds() {
    var r = $("ov-realm"); if (r) realm = r.getAttribute("data-realm") || realm;
  }
  async function loadIdentity() {
    try {
      var r = await fetch("/api/plus/social", { cache: "no-store" });
      if (!r.ok) return false;
      var j = await r.json();
      myUid = j.uid || "";
      friends = j.friends || [];
      var me = null;
      for (var i = 0; i < friends.length; i++) {
        if (friends[i].uid === myUid) { me = friends[i]; break; }
      }
      myName = (me && me.name) || myUid.slice(0, 8) || "Stranger";
      var nd = $("ov-nick"); if (nd) nd.textContent = myName;
      return !!myUid;
    } catch (e) { return false; }
  }
  function myId() {
    var s = shortUid(myUid);
    return s ? ("cwo-" + slug(realm) + "-" + s)
             : ("cwo-" + slug(realm) + "-" + Math.random().toString(36).slice(2, 6));
  }
  function dial(id) {
    if (!peer || !id || id === peer.id || conns[id] || connecting[id]) return;
    if (id.indexOf("cwo-") !== 0 || id.indexOf("cwo-dm-") === 0) return;
    if (Object.keys(conns).length >= 10) return;
    connecting[id] = true;
    try { setup(peer.connect(id)); } catch (e) { delete connecting[id]; }
    setTimeout(function () { delete connecting[id]; }, 10000);
  }
  function setup(c) {
    if (!c) return;
    conns[c.peer] = c;
    c.on("open", function () {
      delete connecting[c.peer];
      try { c.send({ type: "profile", username: myName, realm: realm, uid: myUid }); } catch (e) { }
      try { c.send({ type: "hello", peers: Object.keys(conns), uid: myUid }); } catch (e) { }
      renderCount();
    });
    c.on("data", function (d) {
      if (!d) return;
      if (d.type === "hello") {
        (d.peers || []).forEach(function (id, i) { setTimeout(function () { dial(id); }, 500 + i * 700); });
        return;
      }
      if (d.type === "profile") { names[c.peer] = d.username || c.peer; renderCount(); return; }
      showMsg(d.username || names[c.peer] || c.peer, d.message || "");
    });
    c.on("close", function () { delete conns[c.peer]; renderCount(); });
  }
  function showMsg(from, text) {
    var box = $("ov-chat-box"); if (!box || !text) return;
    var w = document.createElement("div");
    w.style.marginBottom = "6px";
    var h = document.createElement("div");
    h.innerHTML = "<b style='color:#f0c378'></b> <span style='color:#a0b9d6;font-size:11px'></span>";
    h.children[0].textContent = from;
    h.children[1].textContent = new Date().toLocaleTimeString();
    var b = document.createElement("div");
    b.style.overflowWrap = "anywhere";
    b.textContent = text;
    w.appendChild(h); w.appendChild(b);
    box.appendChild(w); box.scrollTop = box.scrollHeight;
  }
  function renderCount() {
    var el = $("ov-peer-count"); if (!el) return;
    el.textContent = "Online — " + Object.keys(conns).length;
  }
  function send() {
    var inp = $("ov-chat-input"); if (!inp) return;
    var msg = inp.value.trim(); if (!msg) return;
    Object.keys(conns).forEach(function (id) {
      var c = conns[id];
      if (c && c.open) { try { c.send({ type: "text", message: msg, username: myName, realm: realm, uid: myUid }); } catch (e) { } }
    });
    showMsg(myName + " (you)", msg);
    inp.value = "";
  }
  function openChat() {
    var pane = $("ov-chat-pane");
    if (pane) pane.style.display = "";
    var inp = $("ov-chat-input");
    if (inp) inp.focus();
  }
  function boot() {
    feeds();
    if (typeof Peer === "undefined") { setStatus("no peer lib"); return; }
    setStatus("connecting…");
    try { peer && peer.destroy(); } catch (e) { }
    peer = new Peer(myId());
    peer.on("open", function () {
      setStatus("online");
      sys("Joined #" + realm + ".");
      renderCount();
      setTimeout(function () {
        friends.forEach(function (f, i) {
          if (!f.uid || f.uid === myUid) return;
          setTimeout(function () { dial("cwo-" + slug(realm) + "-" + shortUid(f.uid)); }, i * 1200);
        });
      }, 1500);
      try {
        var q = new URLSearchParams(window.location.search);
        var rid = q.get("id");
        if (rid) setup(peer.connect(rid));
      } catch (e) { }
    });
    peer.on("connection", setup);
    peer.on("error", function (e) {
      var t = (e && e.type) || "error";
      if (t === "peer-unavailable") return;
      setStatus("error: " + t);
    });
    peer.on("disconnected", function () {
      setStatus("reconnecting…");
      setTimeout(function () { try { peer && peer.reconnect(); } catch (e) { } }, 5000);
    });
  }

  function ready(fn) {
    if (document.readyState !== "loading") fn();
    else document.addEventListener("DOMContentLoaded", fn);
  }
  ready(function () {
    var tries = 0;
    var iv = setInterval(async function () {
      if (!$("ov-chat-box")) { if (++tries > 120) clearInterval(iv); return; }
      clearInterval(iv);
      try {
        wire();
        feeds();
        await loadIdentity();
        boot();
        setInterval(bootTick, 15000);
      } catch (err) {
        setStatus("boot error: " + ((err && err.message) || err));
      }
    }, 250);
  });
  function bootTick() {
    if (!peer) return;
    friends.forEach(function (f, i) {
      if (!f.uid || f.uid === myUid) return;
      var id = "cwo-" + slug(realm) + "-" + shortUid(f.uid);
      if (conns[id] || connecting[id]) return;
      setTimeout(function () { dial(id); }, i * 1200);
    });
  }
  function wire() {
    var inp = $("ov-chat-input");
    if (inp) inp.addEventListener("keypress", function (e) {
      if (e.key === "Enter") { e.preventDefault(); send(); }
    });
    var btn = $("ov-chat-send");
    if (btn) btn.onclick = send;
    document.addEventListener("keydown", function (e) {
      if (e.key !== "Enter") return;
      var t = e.target;
      if (t && (t.tagName === "INPUT" || t.tagName === "TEXTAREA")) return;
      e.preventDefault();
      openChat();
    });
  }
  window.ovChatSend = send;
  window.ovChatOpen = openChat;
  // Model-switch announcement (2026-10-26): the model picker reports a real
  // form change here - reveal the chat pane WITHOUT focusing the input
  // (focusing would steal the game keys) and render a centered sys line,
  // same style as "Joined #realm.". Local-only: realm-mates see the switch
  // via the reconnect itself, not a chat message.
  window.cwolChatAnnounce = function (text) {
    try {
      var pane = $("ov-chat-pane"); if (pane) pane.style.display = "";
      sys(text);
    } catch (e) { }
  };
})();
