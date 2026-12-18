// goblin_port_harness025.cpp -- dump harness for the goblin head port
// skeleton (cwo-cgen creaturegen/painters/goblin_head.{h,cpp}).
//
// Build (from C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-cgen, mingw g++,
// same flags the repo oracle harnesses use):
//   g++ -std=c++17 -O2 -I creaturegen creaturegen\painters\goblin_head.cpp ^
//       creaturegen\painters\head.cpp ..\re\goblin_port_harness025.cpp -o <out.exe>
// (head.cpp is linked only for the VoxelGrid methods; it is NOT edited.)
//
// Dump protocol (ASCII, one record per line), consumed by
// re\check_goblin_port025.py:
//   RULE speckle   p6=N gate=G
//   RULE stripe    p6=N base=B start=S
//   RULE rowcount  p6=N bound2=B2 bound5=B5
//   RULE rowcursor p6=N hb=H base=B out=O
//   RUN            p5=P p6=N valid=V r=R g=G b=B xFrom=XF xTo=XT vertical=VT complete=C
//   PAINT          p5=P p6=N ls=L bits=BT
//   CELL           p5=P p6=N ls=L x=X y=Y z=Z r=R g=G b=B
//
// Cell detection uses getVoxel().isEmpty(), NOT isOccupied(): the port mask
// convention starts all-clear (= "occupied" for every cell of a fresh grid),
// so the mask is useless for a dump; every run colour is non-zero (lowest
// (1,1,1)) and stub layers paint nothing, so colour-based detection is exact.
#include <cstdio>
#include <cstdint>

#include "painters/goblin_head.h"

using namespace cwo::creature;

// Shared test conventions (the oracle re-derives these independently):
//   grid 24x24x24; layout seed ls in 0..3:
//     runY = 4 + ls, runZ = 5 + 2*ls, verticalCells = 3 + ls.
static const int GW = 24, GD = 24, GH = 24;

static void dumpRules() {
    for (int p6 = 0; p6 <= 255; ++p6) {
        std::printf("RULE speckle p6=%d gate=%d\n", p6,
                    goblinSpeckleGate025(static_cast<std::uint8_t>(p6)) ? 1 : 0);
    }
    for (int p6 = 0; p6 <= 9; ++p6) {
        const std::uint8_t p6b = static_cast<std::uint8_t>(p6);
        for (int base = 0; base <= 3; ++base) {
            std::printf("RULE stripe p6=%d base=%d start=%d\n", p6, base,
                        goblinStripeStartX025(base, p6b));
        }
        std::printf("RULE rowcount p6=%d bound2=%d bound5=%d\n", p6,
                    goblinRowLoopBound025(2, p6b),
                    goblinRowLoopBound025(5, p6b));
        for (int hb = 0; hb <= 1; ++hb) {
            for (int base = -1; base <= 1; ++base) {
                std::printf("RULE rowcursor p6=%d hb=%d base=%d out=%d\n", p6, hb,
                            base, goblinRowCursor025(base, hb, p6b));
            }
        }
        for (int p5 = 0; p5 <= 1; ++p5) {
            const GoblinRunFact025 f =
                goblinSwitchRunFact025(p5 != 0, p6b);
            std::printf("RUN p5=%d p6=%d valid=%d r=%d g=%d b=%d xFrom=%d xTo=%d "
                        "vertical=%d complete=%d\n",
                        p5, p6, f.valid ? 1 : 0, f.r, f.g, f.b,
                        f.xFrom, f.xTo, f.vertical ? 1 : 0, f.extentComplete ? 1 : 0);
        }
    }
}

static void dumpPaint() {
    for (int p5 = 0; p5 <= 1; ++p5) {
        for (int p6 = 0; p6 <= 9; ++p6) {
            for (int ls = 0; ls <= 3; ++ls) {
                GoblinHeadLayout025 lay;
                lay.runY = 4 + ls;
                lay.runZ = 5 + 2 * ls;
                lay.verticalCells = 3 + ls;

                VoxelGrid grid(GW, GD, GH);
                GoblinHeadInputs025 in;
                in.bodySeed = 0x1000u + static_cast<std::uint32_t>(ls);
                in.detailSeed = 0x2000u + static_cast<std::uint64_t>(p6);
                float col[3] = { 10.0f, 20.0f, 30.0f };
                in.colour = col;
                in.param5 = (p5 != 0);
                in.param6 = static_cast<std::uint8_t>(p6);

                const std::uint32_t bits = paintGoblinHead025Skeleton(grid, in, lay);
                std::printf("PAINT p5=%d p6=%d ls=%d bits=%u\n", p5, p6, ls,
                            static_cast<unsigned>(bits));
                for (int z = 0; z < GH; ++z) {
                    for (int y = 0; y < GD; ++y) {
                        for (int x = 0; x < GW; ++x) {
                            const RGB c = grid.getVoxel(x, y, z);
                            if (!c.isEmpty()) {
                                std::printf("CELL p5=%d p6=%d ls=%d x=%d y=%d z=%d "
                                            "r=%d g=%d b=%d\n",
                                            p5, p6, ls, x, y, z, c.r, c.g, c.b);
                            }
                        }
                    }
                }
            }
        }
    }
}

// Structure-phase dump (S4): paints the ALWAYS-ON head box into the real
// 18x22x18 volume per the dims finding, for a fixed seed set, and dumps the
// derived box numbers + every painted cell. Consumed by
// re\check_goblin_port025.py's STRUCT/SCELL checks:
//   STRUCT seed=N p5=P a3=A b3=B vz=V uy=U vz0=Z
//   SCELL seed=N p5=P x=X y=Y z=Z r=R g=G b=B
static const int SDX = 18, SDY = 22, SDZ = 18;

static void dumpStructure() {
    const unsigned seeds[] = { 0u, 1u, 7u, 0x1234u, 0xDEADu, 42u };
    for (unsigned si = 0; si < sizeof(seeds) / sizeof(seeds[0]); ++si) {
        const unsigned seed = seeds[si];
        for (int p5 = 0; p5 <= 1; ++p5) {
            GoblinHeadInputs025 in;
            in.bodySeed = seed;
            in.detailSeed = 0;
            in.colour = nullptr;   // -> goblinSkinColour025 (closure :17-33)
            in.param5 = (p5 != 0);
            in.param6 = 0;

            const GoblinStructure025 st =
                goblinStructure025(seed, in.param5);
            std::printf("STRUCT seed=%u p5=%d a3=%d b3=%d vz=%d uy=%d vz0=%d\n",
                        seed, p5, st.a3, st.b3, st.vz, st.uy, st.vz0);

            VoxelGrid grid(SDX, SDY, SDZ);
            paintGoblinHead025Structure(grid, in);
            for (int z = 0; z < SDZ; ++z) {
                for (int y = 0; y < SDY; ++y) {
                    for (int x = 0; x < SDX; ++x) {
                        const RGB c = grid.getVoxel(x, y, z);
                        if (!c.isEmpty()) {
                            std::printf("SCELL seed=%u p5=%d x=%d y=%d z=%d "
                                        "r=%d g=%d b=%d\n",
                                        seed, p5, x, y, z, c.r, c.g, c.b);
                        }
                    }
                }
            }
        }
    }
}

int main() {
    dumpRules();
    dumpPaint();
    dumpStructure();
    return 0;
}