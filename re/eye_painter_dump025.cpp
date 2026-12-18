// eye_painter_dump025.cpp -- verification harness for the faithful 0.2.5 eye
// painter port paintEyes025 (head.cpp / FUN_1803cb370). Deltas only: each case
// seeds a deterministic pseudo-flesh grid, runs paintEyes025, and dumps every
// cell whose post-paint value differs from the seed (plus the seed rule id).
// Parsed by re\check_eye_painter025.py, which re-derives every painted byte
// independently from the corpus decompile FUN_1803cb370.condensed.c.
//
// Dump format (text, one file):
//   SEED W=<w> D=<d> H=<h> rule=<id>
//   CASE expr=<e> variant=<v> x=<x> y=<y> z=<z> A=<r>,<g>,<b> B=<r>,<g>,<b>
//   DIFF x=<x> y=<y> z=<z> rgb=<r>,<g>,<b>      (repeated; absent = no diffs)
//
// Seed rule 1: occupied iff (x*7 + y*13 + z*29) % 5 == 0, with
//   r = 1 + (x*37 + y*11 + z*17) % 255, g = 1 + (x*53 + y*7 + z*3) % 255,
//   b = 1 + (x*11 + y*97 + z*41) % 255.
#include "painters/head.h"

#include <cstdint>
#include <cstdio>
#include <vector>

using namespace cwo::creature;

static const int W = 24, D = 20, H = 16;

struct Cell { std::uint8_t r, g, b; };

static void seedGrid(VoxelGrid& g, std::vector<Cell>& snap) {
    snap.assign(g.width * g.depth * g.height, Cell{0, 0, 0});
    for (int z = 0; z < H; ++z)
        for (int y = 0; y < D; ++y)
            for (int x = 0; x < W; ++x) {
                if (((x * 7 + y * 13 + z * 29) % 5) != 0) continue;
                Cell c;
                c.r = (std::uint8_t)(1 + (x * 37 + y * 11 + z * 17) % 255);
                c.g = (std::uint8_t)(1 + (x * 53 + y * 7 + z * 3) % 255);
                c.b = (std::uint8_t)(1 + (x * 11 + y * 97 + z * 41) % 255);
                g.setVoxel(x, y, z, RGB{c.r, c.g, c.b});
                snap[g.index(x, y, z)] = c;
            }
}

int main() {
    static const unsigned EXPRS[]   = {0, 1, 2, 3, 4, 5, 6, 255};
    static const unsigned VARIANTS[] = {0, 1, 2, 3, 7};
    static const int XS[] = {0, 1, 12, 22, 23};
    static const int ZS[] = {0, 8, 15};
    // Colour pairs: generic / orc param_6==2 forced set / undead closed-eye 3.0.
    static const float CA[][3] = {{200.f, 100.f, 50.f}, {255.f, 255.f, 255.f}, {3.f, 3.f, 3.f}};
    static const float CB[][3] = {{30.f, 60.f, 90.f}, {255.f, 200.f, 200.f}, {3.f, 3.f, 3.f}};

    FILE* f = nullptr;
    fopen_s(&f, R"(C:\Users\User\AppData\Local\Temp\opencode\species-verify\eye_dump025.txt)", "wb");
    if (!f) { fprintf(stderr, "cannot open eye_dump025.txt\n"); return 1; }
    fprintf(f, "SEED W=%d D=%d H=%d rule=1\n", W, D, H);

    long cases = 0, diffCells = 0;
    for (unsigned e : EXPRS)
        for (unsigned v : VARIANTS)
            for (int x : XS)
                for (int z : ZS) {
                    for (int ci = 0; ci < 3; ++ci) {
                        VoxelGrid g(W, D, H);
                        std::vector<Cell> snap;
                        seedGrid(g, snap);
                        SkinColor a(CA[ci][0], CA[ci][1], CA[ci][2]);
                        SkinColor b(CB[ci][0], CB[ci][1], CB[ci][2]);
                        paintEyes025(g, x, 10, z, a, b, e, v);
                        fprintf(f, "CASE expr=%u variant=%u x=%d y=10 z=%d A=%.1f,%.1f,%.1f B=%.1f,%.1f,%.1f\n",
                                e, v, x, z, CA[ci][0], CA[ci][1], CA[ci][2],
                                CB[ci][0], CB[ci][1], CB[ci][2]);
                        for (int zz = 0; zz < H; ++zz)
                            for (int yy = 0; yy < D; ++yy)
                                for (int xx = 0; xx < W; ++xx) {
                                    const RGB& c = g.getVoxel(xx, yy, zz);
                                    const Cell& s = snap[g.index(xx, yy, zz)];
                                    if (c.r == s.r && c.g == s.g && c.b == s.b) continue;
                                    fprintf(f, "DIFF x=%d y=%d z=%d rgb=%d,%d,%d\n",
                                            xx, yy, zz, c.r, c.g, c.b);
                                    ++diffCells;
                                }
                        ++cases;
                    }
                }
    fclose(f);
    printf("cases=%ld diffCells=%ld\n", cases, diffCells);
    return 0;
}