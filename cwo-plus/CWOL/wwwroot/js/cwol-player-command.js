// Both the WebSocket overlay and the legacy chat input consume these locally.
window.cwolPlayerCommand = function (text, report) {
  var command = text.trim();
  var path, success;
  if (/^(?:\/?max|\/?cwoe\s+max)$/i.test(command)) {
    path = "max";
    success = function (j) { return "All 18 skills maximized for " + j.name + "."; };
  } else if (/^\/?cwoe\s+items(?:\s|$)/i.test(command)) {
    var args = /^\/?cwoe\s+items\s+([1-9]\d*)$/i.exec(command);
    if (!args || Number(args[1]) > 2147483647) { report("usage: /cwoe items <page> (starting at 1)", false); return true; }
    path = "items/" + args[1];
    success = function (j) { return j.name; }; // server reports the selected page and actual page count
  } else if (/^\/?cwoe\s+class(?:\s|$)/i.test(command)) {
    var classes = ["warrior", "rogue", "mage", "ranger"];
    var choice = /^\/?cwoe\s+class\s+([1-4]|warrior|rogue|mage|ranger)$/i.exec(command);
    if (!choice) { report("usage: /cwoe class <warrior|rogue|mage|ranger> (or 1..4)", false); return true; }
    var cls = Number(choice[1]) || classes.indexOf(choice[1].toLowerCase()) + 1;
    path = "class/" + cls;
    success = function () { return "SuperSave class: " + classes[cls - 1] + "."; };
  } else if (/^(?:\/max|\/?cwoe\s+max)\s/i.test(command)) {
    report("usage: /max (your current CUSTOM character)", false);
    return true;
  } else return false;

  fetch("/api/plus/" + path, { method: "POST", headers: { "X-CWO-Command": "1" } })
    .then(function (r) { return r.json(); }).then(function (j) {
      report(j.ok ? success(j) : (j.error || "character command failed"), !!j.ok);
    }).catch(function () { report("Local CUSTOM character server unavailable.", false); });
  return true;
};
