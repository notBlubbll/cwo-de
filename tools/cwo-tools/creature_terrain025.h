/* Local CUSTOM model test, c5c08b24. Coordinates are unsigned native voxel
 * cells, not signed map offsets or 32.16 actor coordinates. */
#define CREATURE_TEST_PLAIN 600
#define CREATURE_TEST_COUNT 203u
#define CREATURE_TEST_COLUMNS 16u
#define CREATURE_TEST_PITCH 24u
#define CT_MAP_WIDTH (CREATURE_TEST_COLUMNS * CREATURE_TEST_PITCH)
#define CT_MAP_HEIGHT (((CREATURE_TEST_COUNT+CREATURE_TEST_COLUMNS-1)/CREATURE_TEST_COLUMNS)*CREATURE_TEST_PITCH)
#define CT_ORIGIN 0x80000000u

static int creature_test_cell(unsigned x, unsigned y, unsigned *id, int *dx, int *dy)
{
    unsigned u = x - 0x80000000u, v = y - 0x80000000u;
    unsigned rows = (CREATURE_TEST_COUNT + CREATURE_TEST_COLUMNS - 1) / CREATURE_TEST_COLUMNS;
    if (u >= CREATURE_TEST_COLUMNS * CREATURE_TEST_PITCH || v >= rows * CREATURE_TEST_PITCH) return 0;
    *id = (v / CREATURE_TEST_PITCH) * CREATURE_TEST_COLUMNS + u / CREATURE_TEST_PITCH;
    if (*id >= CREATURE_TEST_COUNT) return 0; /* unused columns of the last row */
    *dx = (int)(u % CREATURE_TEST_PITCH) - 12;
    *dy = (int)(v % CREATURE_TEST_PITCH) - 12;
    return 1;
}

/* Three bodies abreast, including full native scale, with 1/8 voxel of
 * clearance on each side of each lane. Mirrors CreatureTestWorld025.CapWidth025. */
static int creature_cap_radius_x025(unsigned id)
{
    if (id == 106) return 12; /* Hell Demon reaches the stock width limit of 8 */
    if (id == 112 || id == 140) return 11; /* adult mammoth and elephant */
    if (id == 25 || (id >= 107 && id <= 111) || id == 202) return 9;
    if (id == 142) return 7; /* rhino */
    return 6;
}

static unsigned creature_test_step(unsigned x, unsigned y, int above_plain)
{
    unsigned id;
    int dx, dy;
    if (above_plain == 1) {
        if (x >= CT_ORIGIN-1 && x <= CT_ORIGIN+CT_MAP_WIDTH && y >= CT_ORIGIN-1 && y <= CT_ORIGIN+CT_MAP_HEIGHT &&
            (x == CT_ORIGIN-1 || x == CT_ORIGIN+CT_MAP_WIDTH || y == CT_ORIGIN-1 || y == CT_ORIGIN+CT_MAP_HEIGHT))
            return pm_vox(146,98,53,3);
    }
    if (above_plain < 1 || above_plain > 2 || !creature_test_cell(x, y, &id, &dx, &dy)) return 0;
    int radius_y = 8 - above_plain;
    int cap = creature_cap_radius_x025(id);
    /* A 25-wide cap extends one voxel into the next 24-pitch cell. Sample
     * that last column too, without shifting any centers, numbers or aisles. */
    if (dx == -12 && id % CREATURE_TEST_COLUMNS && creature_cap_radius_x025(id-1) == 12) cap = 12;
    int radius_x = cap + (above_plain == 1 && cap < 11);
    if (dx < -radius_x || dx > radius_x || dy < -radius_y || dy > radius_y) return 0;
    if (above_plain == 1) return pm_vox(86, 101, 117, 2);
    const int *grass = g_pm_pal[3];
    return pm_vox(grass[0], grass[1], grass[2], 2); /* grass color on a solid, walkable cap */
}

/* The ID is a flush 3x5 inlay in the aisle immediately before each step.
 * Use the existing digit font, without placing anything in the actor's airspace. */
static int creature_test_digit(unsigned x, unsigned y)
{
    unsigned id;
    int dx, dy;
    if (!creature_test_cell(x, y, &id, &dx, &dy) || dy > -8) return 0;
    int digits = id >= 100 ? 3 : id >= 10 ? 2 : 1;
    int width = digits * 4 - 1;
    int column = dx + width / 2;
    if (column < 0 || column >= width || column % 4 == 3) return 0;
    int from_right = digits - 1 - column / 4;
    unsigned divisor = from_right == 2 ? 100u : from_right == 1 ? 10u : 1u;
    /* From the numbered approach aisle (+Y toward the pad), the farthest
     * row of ink is the TOP of the glyph. Keep +X reading left-to-right. */
    int font_row = -8 - dy;
    return (g_pm_font[id / divisor % 10][font_row] & (4 >> (column % 4))) != 0;
}

static unsigned creature_test_floor(unsigned x, unsigned y)
{
    return creature_test_digit(x, y) ? pm_vox(230, 198, 92, 2) : pm_vox(56, 66, 73, 2);
}

/* Sample the same solid material seen by the physical column writer. */
static unsigned creature_test_top(unsigned x, unsigned y, unsigned *height)
{
    for (unsigned dz = 2; dz != 0; --dz) {
        unsigned voxel = creature_test_step(x, y, dz);
        if (voxel) { *height = CREATURE_TEST_PLAIN + dz; return voxel; }
    }
    *height = CREATURE_TEST_PLAIN;
    return creature_test_floor(x, y);
}
