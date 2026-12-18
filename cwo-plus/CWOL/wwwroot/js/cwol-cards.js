/* CWOL floating cards over the proxied room: position + friends + room chip.
   Same-origin fetches (page is served by CWOL). No dependencies. */
(function () {
  if (window.__cwolCards) return;
  window.__cwolCards = true;
  // Framed (e.g. inside the overlay chat card): the outer page provides the
  // cards — don't duplicate them inside the frame.
  if (window.self !== window.top) return;
  function esc(s) {
    return String(s == null ? "" : s).replace(/[&<>"']/g, function (c) {
      return { "&": "&amp;", "<": "&lt;", ">": "&gt;", '"': "&quot;", "'": "&#39;" }[c];
    });
  }
  function fmt(x, y, z) {
    return "X: " + Math.trunc(x) + " Z: " + Math.trunc(y) + " Y: " + Math.trunc(z);
  }
  async function fillPos() {
    try {
      var r = await fetch("/api/plus/teleport", { cache: "no-store" });
      if (!r.ok) return;
      var j = await r.json();
      var el = document.getElementById("ov-xyz");
      if (el && j.cfg) el.textContent = fmt(j.cfg.x, j.cfg.y, j.cfg.z);
    } catch (e) { }
  }
  function roomTag() {
    try {
      var seg = location.pathname.split("/").filter(function (s) { return !!s; });
      var last = seg.length ? seg[seg.length - 1] : "";
      if (!last || last === "chat") last = "cwo_eu-chat";
      // Realm from the room name: cwo_eu-chat / cwo_us-chat / cwo_test-chat (demo).
      var m = /(^|[-_])(us|test)([-_]|$)/i.exec(last);
      return { id: last, tag: m ? (m[2].toUpperCase() === "US" ? "US" : "TEST") : "EU" };
    } catch (e) { return { id: "cwo_eu-chat", tag: "EU" }; }
  }
  function boot() {
    if (location.pathname.indexOf("/public/") !== 0) return; // pre-redirect doc: skip
    var room = roomTag();
    var pos = document.createElement("div");
    pos.id = "ov-pos-card";
    pos.innerHTML = '<div class="ovt"><span id="ov-xyz">…</span></div>';
    document.body.appendChild(pos);
    fillPos();
    setInterval(fillPos, 5000);
    fetch("/api/plus/social", { cache: "no-store" }).then(function (r) {
      if (!r.ok) return null; return r.json();
    }).then(function (s) {
      if (!s) return;
      var fl = (s.friends || []).filter(function (f) { return f.realm; });
      var bar = document.createElement("div");
      bar.id = "ov-fr-card";
      var htm = '<div class="ovt">FRIENDS IN WORLD (' + room.tag + ')</div><div class="ovrow">';
      if (!fl.length) htm += '<span>Nobody online.</span>';
      for (var i = 0; i < fl.length; i++) htm += "<span>" + esc(fl[i].name) + "</span>";
      bar.innerHTML = htm + "</div>";
      document.body.appendChild(bar);
    }).catch(function () { });
    var chip = document.createElement("div");
    chip.id = "ov-chat-chip";
    chip.textContent = "CHAT (" + room.tag + ")";
    document.body.appendChild(chip);
  }
  if (document.readyState !== "loading") boot();
  else document.addEventListener("DOMContentLoaded", boot);
})();
