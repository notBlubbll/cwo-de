/* Build on Windows: gcc -O2 map_reveal.c -o map_reveal_test.exe */
#include "../plus.c"
#include <assert.h>

static map_exploration025 server_mask, displayed;
static unsigned long long draw_revision;
static float camera025[3], expected_zoom = 2.5f;
static unsigned expected_lod = 64, expected_full = 1;
static unsigned draws;
static const unsigned *expected_entities;

static void capture(void *map, int w, int h, int x, int y, float scale, const void *rot, float angle,
    double cx, double cy, float zoom, unsigned lod, unsigned char full, const map_exploration025 *mask,
    unsigned long long rev, const void *inventory, const void *party, const void *accounts, const void *entities,
    unsigned char option, int icon, unsigned char marked, unsigned mx, unsigned my, void *pool)
{
    assert(map == &server_mask && w == 101 && h == 102 && x == 103 && y == 104 && scale == 1.5f);
    assert(rot == camera025 && angle == 3.5f && zoom == expected_zoom && lod == expected_lod && full == expected_full);
    assert(inventory == &draw_revision && party == &server_mask && accounts == &displayed && entities == expected_entities);
    assert(option == 1 && icon == 77 && marked == 1 && mx == 10 && my == 20 && pool == &server_mask);
    assert(cx == cy);
    displayed = *mask;
    draw_revision = rev;
    draws++;
}

static void render(double center)
{
    draw_revealed_map(&server_mask,101,102,103,104,1.5f,camera025,3.5f,center,center,expected_zoom,expected_lod,expected_full,
        &server_mask,123,&draw_revision,&server_mask,&displayed,expected_entities,1,77,1,10,20,&server_mask);
}

int main(void)
{
    stock_map_draw = capture;
    server_mask.rows[3] = 8;
    render(2147483648.0);
    for (unsigned i = 0; i < 64; i++) assert(displayed.rows[i] == ~0ULL);
    unsigned long long previous = draw_revision;
    render(2147483649.0); assert(draw_revision == previous);
    render(4000000000.0); assert(draw_revision != previous && displayed.origin_x == displayed.origin_y);
    render(-1.0); assert(draw_revision == 123 && displayed.rows[3] == 8 && displayed.rows[4] == 0);
    assert(server_mask.origin_x == 0 && server_mask.rows[3] == 8 && server_mask.rows[4] == 0);

    /* The gallery now always enters the native renderer. A fresh map revision
     * invalidates pre-provider tiles; HUD/full map, camera and pin arguments
     * still pass through, including when exploration reveal is switched off. */
    unsigned before = draws;
    gallery_map_ready = 1; g_creature_test_launch = 1; g_pm_mode = CREATURE_TEST_MODE;
    reveal_map025 = 0;
    for (expected_full = 0; expected_full <= 1; ++expected_full)
    for (expected_lod = 1; expected_lod <= 64; expected_lod *= 2)
    for (int yaw = -180; yaw <= 180; yaw += 45) {
        camera025[0] = expected_full ? 150 : 125; camera025[2] = (float)yaw;
        expected_zoom = expected_lod + 0.25f;
        render(2147483648.0 + yaw * 24.0);
        assert(draw_revision == (123ULL ^ (1ULL << 61)) && !memcmp(&displayed, &server_mask, sizeof displayed));
        assert(camera025[2] == yaw);
    }
    assert(draws - before == 126);
    expected_lod=1; expected_full=0; expected_zoom=1;
    unsigned places[32]={0};
    expected_entities=places;
    /* Every typed marker is stock-owned, including slot seven. Moving a
     * normal marker must not invalidate or recolor the gallery terrain. */
    for (unsigned j=0;j<8;++j) {
        unsigned *marker = &places[j*4];
        unsigned expected[] = {0x80000005 + j, 0x80000002, 601, 42};
        memcpy(marker, expected, sizeof expected);
        render(2147483664.0);
        assert(draw_revision == (123ULL ^ (1ULL << 61)) && !memcmp(marker, expected, sizeof expected));
    }
    g_creature_test_launch=0; render(2147483664.0);
    assert(draw_revision==123);

    const unsigned points[] = {0, 1, 255, 2047, 2048, 32001, 0x7fffffff, 0x80000000, 0xfffffdff, 0xffffffff};
    for (unsigned lod = 1; lod <= 64; lod++) for (unsigned full = 0; full < 2; full++) {
        unsigned span = 32 * lod;
        for (unsigned i = 0; i < sizeof points / sizeof *points; i++) {
            unsigned origin = revealed_origin(points[i], lod, full);
            unsigned long long center = (unsigned long long)points[i] + (full ? 0 : span / 2);
            if (center > 0xffffffffULL) center = 0xffffffffULL;
            long long tile = center / span;
            for (int offset = -3; offset <= 3; offset++) {
                long long left = (tile + offset) * span, right = left + span - 1;
                if (left > 0xffffffffLL || right < 0) continue;
                if (right > 0xffffffffLL) right = 0xffffffffLL;
                assert((left >> 8) >= origin && (right >> 8) - origin < 64);
            }
        }
    }
    puts("PASS: native view mask, panning, world edges, cache revisions, 126 gallery HUD/full-map camera and marker handoffs");
    return 0;
}
