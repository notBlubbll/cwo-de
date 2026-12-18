import sqlite3, os, json, datetime, sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DB = os.path.expandvars(r"%USERPROFILE%\.local\share\opencode\opencode.db")
con = sqlite3.connect(f"file:{DB}?mode=ro", uri=True)
cur = con.cursor()


def ts(ms):
    if not ms:
        return "?"
    return datetime.datetime.fromtimestamp(ms / 1000).strftime("%Y-%m-%d %H:%M:%S")


for tbl in ("session", "session_v2"):
    print(f"\n=== {tbl} : title match 'RDP' (case-insensitive) ===")
    try:
        rows = cur.execute(
            f"SELECT id, title, directory, parent_id, time_created, time_updated "
            f"FROM {tbl} WHERE lower(title) LIKE '%rdp%' ORDER BY time_updated DESC"
        ).fetchall()
    except Exception as e:
        print("ERR", e)
        continue
    if not rows:
        print("(none)")
    for r in rows:
        print(f"id={r[0]}\n  title   = {r[1]}\n  dir     = {r[2]}\n  parent  = {r[3]}"
              f"\n  created = {ts(r[4])}\n  updated = {ts(r[5])}")

con.close()
