/* CWOL chat network shim — runs before the ChitChatter bundle.
 *
 * Three upstream assumptions break in the overlay:
 *  1. The room's Trystero appId is derived from window.location.origin, so
 *     http://127.0.0.1:5290 and http://localhost:5290 (or another port) are
 *     different rooms even with the same room name. Canonicalize the appId.
 *  2. Two of the five default WebTorrent trackers are unreachable on many
 *     networks (tracker.btorrent.xyz resolves to a sinkhole; files.fm 403s),
 *     which leaves some clients with no shared relay.
 *  3. The app ships an empty iceServers list, so peers behind NAT only ever
 *     exchange host candidates. Add public STUN.
 */
(function () {
  if (window.__cwolNet) return;
  window.__cwolNet = true;

  // 1) One chat identity for every install: the app derives its Trystero appId
  //    from window.location.origin, so 127.0.0.1 vs localhost vs :5299 put
  //    users in different rooms even with the same room name. Pin it to the
  //    official origin so proxied overlay clients join the real room on
  //    chitchatter.im instead of a private topic of their own.
  try {
    var encodeURI_ = window.encodeURI;
    var CANONICAL_ORIGIN = "https://chitchatter.im";
    window.encodeURI = function (s) {
      try {
        if (typeof s === "string" && s === window.location.origin) return CANONICAL_ORIGIN;
      } catch (e) {}
      return encodeURI_.apply(this, arguments);
    };
  } catch (e) {}

  // 2) Remap the dead WebTorrent trackers onto reachable ones.
  try {
    var OWS = window.WebSocket;
    var GOOD = [
      "wss://tracker.openwebtorrent.com",
      "wss://open.ftorrent.com",
      "wss://tracker.webtorrent.dev"
    ];
    function remap(u) {
      if (/tracker\.btorrent\.xyz/i.test(u)) return GOOD[0];
      if (/tracker\.files\.fm/i.test(u)) return GOOD[1];
      return u;
    }
    function WS(url, protocols) {
      var u = remap(String(url || ""));
      return protocols ? new OWS(u, protocols) : new OWS(u);
    }
    WS.prototype = OWS.prototype;
    ["CONNECTING", "OPEN", "CLOSING", "CLOSED"].forEach(function (k) {
      try { WS[k] = OWS[k]; } catch (e) {}
    });
    window.WebSocket = WS;
  } catch (e) {}

  // 3) STUN so non-LAN peers can find a path.
  try {
    var ORTC = window.RTCPeerConnection;
    if (ORTC) {
      var STUN = [
        { urls: ["stun:stun.l.google.com:19302", "stun:stun1.l.google.com:19302"] }
      ];
      function RTC(cfg, opts) {
        cfg = cfg || {};
        var ice = (cfg.iceServers || []).slice();
        for (var i = 0; i < STUN.length; i++) ice.push(STUN[i]);
        var c = {};
        for (var k in cfg) c[k] = cfg[k];
        c.iceServers = ice;
        return new ORTC(c, opts);
      }
      RTC.prototype = ORTC.prototype;
      window.RTCPeerConnection = RTC;
      window.webkitRTCPeerConnection = RTC;
    }
  } catch (e) {}
})();
