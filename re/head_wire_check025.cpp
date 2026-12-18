// HeadPainter step-3 wiring check (2026-12-06): paints dwarf (race 5) and orc
// (race 15) heads with the port's HeadPainter and asserts the wired eye cells
// and orc dark-run cells land where the binary places them. Fails loudly on
// OOB or empty cells (a silently-skipped write would otherwise pass unnoticed).
// Covers the frame question directly: if the port's per-race box cannot hold
// the binary y values (14 / 15), this check reports it instead of dropping
// pixels.
#include "painters/head.h"
#include "painters/body_base.h"
#include <cstdio>

using namespace cwo::creature;

static int fails = 0;

static void expectCell(VoxelGrid& g, int x, int y, int z, const char* what) {
    if (!g.inBounds(x, y, z)) {
        std::printf("FAIL(oob) %s\n", what);
        ++fails;
        return;
    }
    if (g.getVoxel(x, y, z).isEmpty()) {
        std::printf("FAIL(empty) %s\n", what);
        ++fails;
        return;
    }
    std::printf("ok %s\n", what);
}

// Informational: prints the cell state without failing. Used for the RETONE-branch
// eye cells (undead variant 1/5, orc variant 5): the binary re-tone reads the cell
// UNDER the eye and writes in place — when the port's structure box does not fill
// that source row, the re-tone legitimately writes byte 0 (trunc(0.4)) = empty.
// The binary fills its box to that row, so the final visual differs until the
// structure silhouettes are ported (documented divergence, status file).
static void noteCell(VoxelGrid& g, int x, int y, int z, const char* what) {
    if (!g.inBounds(x, y, z)) {
        std::printf("note(oob) %s\n", what);
        return;
    }
    std::printf("note(%s) %s\n", g.getVoxel(x, y, z).isEmpty() ? "empty" : "painted", what);
}

int main() {
    const std::uint32_t body = 12345678u, detail = 89101112u;

    // --- Dwarf female (race 5), variant 2: two eyes at x=6/0xb, y=14, z=?
    {
        HeadPainter hp;
        auto r = hp.paint(5, body, detail, 2);
        const int z = dwarfEyeZ025(body);
        char b[128];
        std::snprintf(b, sizeof b, "dwarf eye x=6 y=14 z=%d", z);
        expectCell(r.grid, 6, 14, z, b);
        std::snprintf(b, sizeof b, "dwarf eye x=0xb y=14 z=%d", z);
        expectCell(r.grid, 0xb, 14, z, b);
        std::printf("dwarf z=%d\n", z);
    }

    // --- Elf/human (race 1): eyes at y=13, z=4 (committed 175baad wiring)
    {
        HeadPainter hp; auto r = hp.paint(1, body, detail, 0);
        expectCell(r.grid, 6, 13, 4, "elf eye x=6 y=13 z=4");
        expectCell(r.grid, 0xb, 13, 4, "elf eye x=0xb y=13 z=4");
    }

    // --- Undead (race 11, variant 1): RETONE-A branch (centre relocated z+1) —
    //     informational (see noteCell comment; the source row is outside the
    //     port's box fill, so the re-tone writes byte 0 = empty, matching the
    //     binary's own behaviour when its box does not cover the socket).
    {
        HeadPainter hp; auto r = hp.paint(11, body, detail, 1);
        const int z = undeadEyeZ025(body);
        noteCell(r.grid, 6, 15, z + 1, "undead retone-A centre (x=6, y=15, z+1)");
        noteCell(r.grid, 0xb, 15, z + 1, "undead retone-A centre (x=0xb, y=15, z+1)");
        noteCell(r.grid, 7, 15, z, "undead retone-A side (x=7, y=15, z)");
    }

    // --- Dwarf female (race 5) eyes + dark run; dwarf male (race 4) dark run only
    {
        HeadPainter hp; auto r = hp.paint(5, body, detail, 2);
        expectCell(r.grid, 6, 14, 8, "dwarf eye x=6 y=14 z=8");
        expectCell(r.grid, 0xb, 14, 8, "dwarf eye x=0xb y=14 z=8");
        // female general-arm dark run: r0 = eyeZ+sel = 9 (expr 2 -> sel 1), r1 = 8
        expectCell(r.grid, 5, 14, 9, "dwarf f dark (5,14,rowA=eyeZ+1)");
        expectCell(r.grid, 6, 14, 9, "dwarf f mid (6,14,rowA)");
        expectCell(r.grid, 4, 14, 8, "dwarf f dark (4,14,rowB=eyeZ)");
        expectCell(r.grid, 0xc, 14, 9, "dwarf f dark (0xc,14,rowA)");
        expectCell(r.grid, 0xb, 14, 9, "dwarf f mid (0xb,14,rowA)");
        expectCell(r.grid, 0xd, 14, 8, "dwarf f dark (0xd,14,rowB)");
    }
    {
        HeadPainter hp; auto r = hp.paint(4, body, detail, 5);
        for (int x = 5; x <= 0xc; ++x)
            expectCell(r.grid, x, 14, 8, "dwarf m V5 dark bar x=5..0xc at eyeZ");
    }
    {
        HeadPainter hp; auto r = hp.paint(4, body, detail, 1);
        const int xs_up[] = {5, 6, 7, 0xa, 0xb, 0xc};
        for (int x : xs_up) expectCell(r.grid, x, 14, 9, "dwarf m V1 upper row eyeZ+1");
        const int xs_dn[] = {5, 7, 0xa, 0xc};
        for (int x : xs_dn) expectCell(r.grid, x, 14, 8, "dwarf m V1 lower row eyeZ");
    }
    {
        HeadPainter hp; auto r = hp.paint(4, body, detail, 0);
        for (int x = 6; x <= 0xb; ++x)
            expectCell(r.grid, x, 14, 8, "dwarf m V0 grey row x=6..0xb at eyeZ");
    }

    // --- Orc female (race 15): variants 0 (else-arm dark runs) and 5 (pair run)
    for (unsigned v = 0; v <= 5; v += 5) {
        HeadPainter hp;
        auto r = hp.paint(15, body, detail, (std::uint8_t)v);
        if (v == 5) {
            expectCell(r.grid, 4, 15, 8, "orc v5 dark (4,15,8)");
            expectCell(r.grid, 13, 15, 8, "orc v5 dark (13,15,8)");
            // (5,15,8) is not a v5 binary cell — no assertion.
            // The v5 EYES are retone-B cells (in-place re-tone of the row) —
            // informational for the same box-fill reason as the undead.
            noteCell(r.grid, 6, 15, 8, "orc v5 retone-B eye (x=6, y=15, z=8)");
            noteCell(r.grid, 0xb, 15, 8, "orc v5 retone-B eye (x=0xb, y=15, z=8)");
        } else {
            expectCell(r.grid, 6, 15, 8, "orc eye x=6 y=15 z=8 (v0 = ladder solid, direct write)");
            expectCell(r.grid, 0xb, 15, 8, "orc eye x=0xb y=15 z=8 (v0 = ladder solid, direct write)");
            const auto sel = orcEyeSelect025(v);
            const int rowA = 13 + sel.cursor - 5;
            const int rowB = rowA - 1;
            char b[128];
            std::snprintf(b, sizeof b, "orc else dark (5,15,rowA=%d)", rowA);
            expectCell(r.grid, 5, 15, rowA, b);
            std::snprintf(b, sizeof b, "orc else mid (6,15,rowA=%d)", rowA);
            expectCell(r.grid, 6, 15, rowA, b);
            std::snprintf(b, sizeof b, "orc else dark (4,15,rowB=%d)", rowB);
            expectCell(r.grid, 4, 15, rowB, b);
            std::snprintf(b, sizeof b, "orc else dark (0xd,15,rowB=%d)", rowB);
            expectCell(r.grid, 0xd, 15, rowB, b);
        }
    }

    std::printf("fails=%d\n", fails);
    return fails ? 1 : 0;
}