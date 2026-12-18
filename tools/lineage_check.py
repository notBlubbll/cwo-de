import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()

# class names that exist ONLY in one tree (from the tree diff)
release_only = [
    "ArtifactGenerator", "CaveBuilder", "LandmarkBuilder", "PlantBuilder", "StructureBuilder",
    "D3D11Renderer", "D3D11Engine", "WorldMap", "Missions", "Realm", "Race",
    "SpeechText", "ZoneNeighborhood", "WorldPlaces", "BuildingTypes",
]
alpha_only = [
    "GameController", "NpcAi", "Scripting", "SMTA", "GenerativeMusic", "ServerConfig",
    "CombatBehavior", "CompanionBehavior", "RandomWalkBehavior", "WalkPathBehavior",
    "SpawnLocationBehavior", "SequentialBehavior", "LookAtPlayerBehavior",
    "RandomInteractionBehavior", "CubeShader", "D3D9Engine", "D3D9Drawing",
    "BlueprintPreviewWidget", "SkillWidget", "StatisticsWidget", "ObjectiveWidget",
    "Machine", "Method", "Function",
]

def find_name(name):
    # MSVC mangled names embed the class name verbatim; also UTF-16 for other uses
    for enc in (name.encode("ascii"), name.encode("utf-16-le")):
        i = d.find(enc)
        if i >= 0:
            ctx = d[max(0, i - 24):i + len(enc) + 24].decode("ascii", "replace")
            return ctx
    return None

print("=== RELEASE-ONLY tree classes in the real Omega binary ===")
for n in release_only:
    c = find_name(n)
    print("  %-24s %s" % (n, ("FOUND: ..." + c.replace("\x00", ".")[:70]) if c else "absent"))
print()
print("=== ALPHA-ONLY tree classes in the real Omega binary ===")
for n in alpha_only:
    c = find_name(n)
    print("  %-24s %s" % (n, ("FOUND: ..." + c.replace("\x00", ".")[:70]) if c else "absent"))
