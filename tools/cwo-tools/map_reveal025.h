/* world_map::draw takes replicated::area_exploration_buffer by const reference.
 * A discovery cell spans 256 world units; rows[y & 63] holds the x bits.
 * The tile jobs copy this entire argument (AVX2 0x4b637e). Never touch the
 * character's replicated buffer or either of the terrain baker's queues. */
typedef struct {
    unsigned long long rows[64];
    unsigned origin_x, origin_y;
} map_exploration025;
_Static_assert(sizeof(map_exploration025) == 0x208, "native map exploration layout");
#include "creature_map_tiles025.h"
static int reveal_map025 = 1;

static unsigned revealed_origin(double coordinate, unsigned lod, unsigned char fullscreen)
{
    /* The renderer rounds to a 32*LOD tile, then requests offsets -3..3.
     * The HUD adds a half-tile before rounding; the open map does not.
     * Even at maximum LOD, this spans at most 57 discovery cells. Rounding
     * the left edge down by up to 7 cells still fits all 64, and reduces
     * cache invalidations while panning. */
    const unsigned last = 0x1000000u - 64u;
    unsigned span = 32u * (lod < 1 ? 1 : lod > 64 ? 64 : lod);
    unsigned long long center = (unsigned)coordinate + (fullscreen ? 0ULL : span / 2ULL);
    if (center > 0xffffffffULL) center = 0xffffffffULL;
    center -= center % span;
    unsigned first = center > 3u * span ? (unsigned)((center - 3u * span) >> 8) : 0;
    unsigned origin = first & ~7u;
    return origin < last ? origin : last;
}

typedef void (*map_draw025_fn)(void *, int, int, int, int, float, const void *, float,
    double, double, float, unsigned, unsigned char, const map_exploration025 *, unsigned long long,
    const void *, const void *, const void *, const void *, unsigned char, int, unsigned char,
    unsigned, unsigned, void *);
static map_draw025_fn stock_map_draw;

static void draw_revealed_map(void *map, int width, int height, int x, int y, float scale,
    const void *rotation, float angle, double view_x, double view_y, float zoom, unsigned tile_scale,
    unsigned char fullscreen, const map_exploration025 *explored, unsigned long long revision,
    const void *inventory, const void *party, const void *accounts, const void *entities,
    unsigned char option, int icon, unsigned char marked, unsigned mark_x, unsigned mark_y, void *pool)
{
    map_exploration025 visible;
    if (reveal_map025 && view_x >= 0 && view_x < 4294967296.0 && view_y >= 0 && view_y < 4294967296.0) {
        memset(visible.rows, 0xff, sizeof visible.rows);
        visible.origin_x = revealed_origin(view_x, tile_scale, fullscreen);
        visible.origin_y = revealed_origin(view_y, tile_scale, fullscreen);
        explored = &visible;
        /* A cache revision changes with the displayed window, not every frame. */
        revision = (1ULL << 62) | ((unsigned long long)visible.origin_y << 24) | visible.origin_x;
        static LONG logged;
        if (!logged && !InterlockedExchange(&logged, 1)) {
            char line[160];
            snprintf(line, sizeof line, "minimap: revealed draw at %.0f,%.0f (origin %u,%u, LOD %u)",
                     view_x, view_y, visible.origin_x, visible.origin_y, tile_scale);
            slog(line);
        }
    }
    if (InterlockedCompareExchange(&gallery_map_ready, 0, 0)) {
        int mode=custom_map_mode025();
        if (mode == CREATURE_TEST_MODE) revision ^= 1ULL << 61;
        if (mode == 4) revision ^= (1ULL<<60) ^ ((unsigned long long)(unsigned)matdebug_revision * 0x9e3779b97f4a7c15ULL);
    }
    stock_map_draw(map, width, height, x, y, scale, rotation, angle, view_x, view_y, zoom, tile_scale,
                   fullscreen, explored, revision, inventory, party, accounts, entities, option,
                   icon, marked, mark_x, mark_y, pool);
}

static void enable_map_reveal(void)
{
    static int checked;
    if (checked) return;
    char enabled[2];
    reveal_map025 = GetEnvironmentVariableA("CWO_MAP_REVEAL", enabled, sizeof enabled) == 1 && enabled[0] == '1';
    if (!reveal_map025 && !g_creature_test_launch) {
        checked = 1;
        return;
    }
    HMODULE avx = GetModuleHandleA("cubeworld-avx2.dll"), baseline = GetModuleHandleA("cubeworld-baseline.dll");
    BYTE *game = (BYTE *)(avx ? avx : baseline);
    if (!game) return;
    checked = 1;
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(game + ((IMAGE_DOS_HEADER *)game)->e_lfanew);
    if ((avx && baseline) || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->FileHeader.TimeDateStamp != (avx ? 0x6afa22abu : 0x6afa22aau) ||
        nt->OptionalHeader.SizeOfImage != (avx ? 0x751000u : 0x71f000u)) {
        slog("minimap: unsupported renderer; keeping native exploration");
        return;
    }
    unsigned site = avx ? 0x181067u : 0x16662bu, target = avx ? 0x4b3fe0u : 0x482220u;
    const BYTE *call = game + site;
    int displacement;
    memcpy(&displacement, call + 1, sizeof displacement);
    if (*call != 0xe8 || call + 5 + displacement != game + target) { slog("minimap: map draw did not match"); return; }
    BYTE *slot = pm_alloc_near(game, 0x1000);
    if (!slot) { slog("minimap: could not register map draw"); return; }
    stock_map_draw = (map_draw025_fn)(game + target);
    pm_relay_init(slot, (void *)draw_revealed_map);
    if (!pm_patch_one(game, site, target, slot)) slog("minimap: could not attach map draw");
}
