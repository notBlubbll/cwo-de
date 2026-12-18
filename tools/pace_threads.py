import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

CHUNK_OLD = """            int radius = (std::max)(3, 30 * m_options.renderDistance / 100);
            for (int i = 0; i < 8; i++) {
                m_world->removeFarZone(radius + 1);
            }"""
CHUNK_NEW = """            int radius = (std::max)(3, 30 * m_options.renderDistance / 100);
            // The far-zone sweep is an O(loaded-zones) scan under the zones lock; pace it as
            // housekeeping (2 Hz) instead of eight sweeps per iteration. Its result only
            // changes when zones load or the player crosses a zone border.
            static unsigned int lastRemoval = timeGetTime();
            if (timeGetTime() - lastRemoval > 500) {
                lastRemoval = timeGetTime();
                for (int i = 0; i < 8; i++) {
                    m_world->removeFarZone(radius + 1);
                }
            }"""

GEN_OLD = """            if (missing.empty()) {
                Sleep(5);
            } else {"""
GEN_NEW = """            if (missing.empty()) {
                // Nothing to generate: the scan is O(radius^2) lookups, so poll at 10 Hz
                // instead of 200 Hz - a new zone request is served within 100 ms.
                Sleep(100);
            } else {"""

TAIL_OLD = """                    zone->m_chunk.newChunkBuffers.clear();
                }
            }
        }
        m_world->removeZones();
    });"""
TAIL_NEW = """                    zone->m_chunk.newChunkBuffers.clear();
                }
            }
            // No meshing work this round: pace the loop instead of spinning through the
            // radius scan and sort at full speed.
            if (remeshed.empty()) {
                Sleep(10);
            }
        }
        m_world->removeZones();
    });"""

for tree in ("release", "delta"):
    p = os.path.join(ic, tree, "src", "cube", "Game.cpp")
    txt = open(p, encoding="utf-8", errors="replace").read()
    ok = []
    for label, old, new in (("removeFarZone gate", CHUNK_OLD, CHUNK_NEW),
                            ("generation idle pace", GEN_OLD, GEN_NEW),
                            ("chunk idle pace", TAIL_OLD, TAIL_NEW)):
        if old in txt:
            txt = txt.replace(old, new, 1)
            ok.append(label)
        elif new.split("\n")[0] in txt:
            ok.append(label + " (already)")
        else:
            ok.append(label + " NOT FOUND")
    open(p, "w", encoding="utf-8", newline="\n").write(txt)
    print("[%s] %s" % (tree, ", ".join(ok)))
