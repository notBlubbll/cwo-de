import sqlite3, os, json

DB = os.path.expandvars(r"%USERPROFILE%\.local\share\opencode\opencode.db")
con = sqlite3.connect(f"file:{DB}?mode=ro", uri=True)
cur = con.cursor()

print("=== TABLES ===")
for (name, sql) in cur.execute(
    "SELECT name, sql FROM sqlite_master WHERE type='table' ORDER BY name"
):
    print(f"\n-- {name}\n{sql}")

con.close()
