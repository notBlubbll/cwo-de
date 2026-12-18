/* CWOL chat commands: /tp x y z teleports instead of sending a chat message.
   Coords are last-character.cfg file order (same as the CWOL+ teleport fields,
   same order the XYZ chip prints: X, Y, Z).

   Command output is written to a PERSISTENT on-screen log (#cwol-cmdlog) instead
   of a 2 s toast, so an error stays readable while you type the next command. */
(function () {
  if (window.__cwolChatCmd) return;
  window.__cwolChatCmd = true;

  var RE = /^\/tp\s+(-?\d+(?:\.\d+)?)\s+(-?\d+(?:\.\d+)?)\s+(-?\d+(?:\.\d+)?)\s*$/i;
  var RE_SEED = /^\/seed(?:\s+(\S+))?\s*$/i;
  var RE_UP = /^\/(up|down)(?:\s+(-?\d+(?:\.\d+)?))?\s*$/i;

  function logLine(text, ok) {
    try {
      var d = document.getElementById("cwol-cmdlog");
      if (!d) {
        d = document.createElement("div");
        d.id = "cwol-cmdlog";
        d.style.cssText =
          "position:fixed;left:0;top:0;right:0;z-index:2147483646;pointer-events:none;" +
          "background:rgba(6,13,24,.72);padding:3px 6px;border-radius:6px;" +
          "font-family:'CWO Small','CWO Cube',monospace;font-size:18px;line-height:1.3;" +
          "white-space:pre-wrap;word-break:break-word;" +
          "text-shadow:-2px 0 0 #000,2px 0 0 #000,0 -2px 0 #000,0 2px 0 #000," +
          "-2px -2px 0 #000,2px 2px 0 #000,-2px 2px 0 #000,2px -2px 0 #000;";
        document.body.appendChild(d);
      }
      var row = document.createElement("div");
      row.textContent = text;
      row.style.color = ok ? "#e7f2ff" : "#ff9b9b";
      d.appendChild(row);
      // Persistent: keep the last commands until Esc clears them.
      while (d.children.length > 6) d.removeChild(d.firstChild);
      place(d);
    } catch (e) { }
  }

  function place(d) {
    try {
      if (window.top !== window) return;               // inside the chat frame: pinned top
      var card = document.getElementById("ov-chatpane");
      var top = card ? card.getBoundingClientRect().top : (window.innerHeight - 464);
      d.style.top = Math.max(8, Math.round(top) - (d.offsetHeight || 0) - 6) + "px";
      d.style.left = "8px"; d.style.right = "auto"; d.style.width = "296px";
    } catch (e) { }
  }

  // keep the log glued above the chat card while the layout moves
  setInterval(function () {
    var d = document.getElementById("cwol-cmdlog");
    if (d) place(d);
  }, 1000);

  function clearLog() {
    try { var d = document.getElementById("cwol-cmdlog"); if (d) d.textContent = ""; } catch (e) { }
  }

  function toast(text, ok) {
    try {
      var d = document.getElementById("cwol-cmd-toast");
      if (!d) {
        d = document.createElement("div");
        d.id = "cwol-cmd-toast";
        d.style.cssText =
          "position:fixed;left:50%;top:10px;transform:translateX(-50%);z-index:2147483647;" +
          "background:rgba(6,13,24,.94);border:2px solid #30dad8;color:#e7f2ff;" +
          "font:16px monospace;padding:6px 12px;pointer-events:none;white-space:nowrap;";
        document.body.appendChild(d);
      }
      d.style.borderColor = ok ? "#30dad8" : "#ff6b6b";
      d.textContent = text;
      clearTimeout(d._cwolT);
      d._cwolT = setTimeout(function () { try { d.remove(); } catch (e) { } }, 2200);
    } catch (e) { }
  }

  function clearBox(t) {
    try {
      var setter = Object.getOwnPropertyDescriptor(HTMLTextAreaElement.prototype, "value").set;
      setter.call(t, "");
      t.dispatchEvent(new Event("input", { bubbles: true }));
    } catch (e) { try { t.value = ""; } catch (e2) { } }
  }

  document.addEventListener("keydown", function (e) {
    if (e.key === "Escape") { clearLog(); return; }
    if (e.key !== "Enter" || e.shiftKey) return;
    var t = e.target;
    if (!t || (t.tagName !== "TEXTAREA" && t.tagName !== "INPUT")) return;
    var txt = (t.value || "").trim();
    if (window.cwolPlayerCommand && window.cwolPlayerCommand(txt, logLine)) {
      e.preventDefault(); e.stopImmediatePropagation(); clearBox(t);
      return;
    }
    var light = /^\/(day|night)\b(.*)$/i.exec(txt);
    if (light) {
      e.preventDefault(); e.stopImmediatePropagation(); clearBox(t);
      var phase = light[1].toLowerCase();
      if (light[2].trim()) { logLine("usage: /" + phase, false); return; }
      fetch("/api/plus/daylight/" + phase, { method: "POST" }).then(function (r) { return r.json(); }).then(function (j) {
        logLine(j.ok ? (j.applied ? "Daylight held at " : "Daylight change queued: ") + phase : phase + ": " + j.error, !!j.ok);
      }).catch(function () { logLine(phase + ": panel unavailable", false); });
      return;
    }
    if (/^\/name(?:\s|$)/i.test(txt)) {
      e.preventDefault(); e.stopImmediatePropagation(); clearBox(t);
      var name = txt.slice(5).trim();
      if (!name) { logLine("usage: /name <new name>", false); return; }
      fetch("/api/plus/name", {
        method: "POST", headers: { "Content-Type": "application/json" }, body: JSON.stringify({ name: name })
      }).then(function (r) { return r.json(); }).then(function (j) {
        logLine(j.ok ? (j.draft ? "Creation name: " : "Character renamed to ") + j.name : "name: " + j.error, !!j.ok);
      }).catch(function () { logLine("name: character server unavailable", false); });
      return;
    }
    var m = RE.exec(txt);
    var sm = m ? null : RE_SEED.exec(txt);
    var um = (m || sm) ? null : RE_UP.exec(txt);
    if (!m && !sm && !um) return;
    e.preventDefault();
    e.stopPropagation();
    if (sm) {
      // /seed [value] - reseed the world. Terrain is fixed at world
      // generation, so the panel writes seed.txt and relaunches the game;
      // this command only queues the reseed and reports it here. Bare
      // /seed reports the seed the session is actually running.
      var sv = (sm[1] || "").trim();
      if (!sv) {
        clearBox(t);
        fetch("/api/seed", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
          if (j && j.ok)
            logLine("seed " + j.seed + " (" + j.hex + ") from " + j.source +
                    (j.armed ? "  - armed this session" : "  - next launch applies it"), true);
          else logLine("seed: " + ((j && j.error) || "unavailable"), false);
        }).catch(function () { logLine("seed: request error", false); });
        return;
      }
      fetch("/api/seed", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ seed: sv })
      }).then(function (r) { return r.json(); }).then(function (j) {
        clearBox(t);
        if (j && j.ok) {
          logLine("seed " + sv + " -> reseed queued, the game relaunches (~10s)", true);
          toast("seed ok", true);
        } else {
          logLine("seed failed: " + ((j && j.error) || "unknown"), false);
        }
        try { t.blur(); } catch (e) { }
      }).catch(function () {
        logLine("seed failed: request error", false);
      });
      return;
    }
    if (um) {
      // /up [n] and /down [n]: relative height moves on the CURRENT column.
      // Defaults 100 / 50, internal units (same unit /tp uses; /tph is the
      // HUD-unit variant).
      var isUp = um[1].toLowerCase() === "up";
      var amt = um[2] ? Math.abs(parseFloat(um[2])) : (isUp ? 100 : 50);
      if (!isFinite(amt) || amt === 0) amt = isUp ? 100 : 50;
      fetch("/api/plus/pos", { cache: "no-store" }).then(function (r) { return r.json(); }).then(function (j) {
        if (!j || !j.ok) { logLine((isUp ? "up" : "down") + ": position unavailable", false); return; }
        var nz = (j.z || 0) + (isUp ? amt : -amt);
        return fetch("/api/plus/teleport", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ x: j.x, y: j.y, z: nz, freeze: false })
        }).then(function (r) { return r.json(); }).then(function (jt) {
          clearBox(t);
          if (jt && jt.ok && jt.accepted !== false) {
            logLine((isUp ? "up " : "down ") + amt + " -> z " + Math.round(nz) +
                    " (" + (jt.wrote || 0) + " writes)", true);
            toast((isUp ? "up " : "down ") + amt + " ok", true);
          } else {
            logLine((isUp ? "up" : "down") + " failed: " + ((jt && jt.error) || "reverted"), false);
          }
          try { t.blur(); } catch (e) { }
        });
      }).catch(function () {
        logLine((isUp ? "up" : "down") + " failed: request error", false);
      });
      return;
    }
    var x = +m[1], y = +m[2], z = +m[3];
    fetch("/api/plus/teleport", {
      method: "POST",
      headers: { "Content-Type": "application/json" },
      body: JSON.stringify({ x: x, y: y, z: z, freeze: false })
    }).then(function (r) { return r.json(); }).then(function (j) {
      clearBox(t);
      if (j && j.ok && j.accepted !== false) {
        logLine("tp " + x + " " + y + " " + z + " -> " +
                (j.wrote || 0) + " writes (ints " + (j.ints || 0) + ", dbl " + (j.dbl || 0) + ")", true);
        toast("tp ok", true);
      } else if (j && j.ok) {
        logLine("tp " + x + " " + y + " " + z + ": " + (j.error || "the game reverted the position"), false);
      } else {
        logLine("tp failed: " + ((j && j.error) || "unknown"), false);
      }
      try { t.blur(); } catch (e) { }
    }).catch(function () {
      logLine("tp failed: request error", false);
    });
  }, true);
})();
