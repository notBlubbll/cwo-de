/* gcc -O2 creature_terrain025.c -o creature_terrain025_test.exe
 * Local voxel fixture: no game binaries, processes, or network needed. */
#include "../plus.c"
#include <assert.h>

static void fixture_surface(void *out, int x, int y, int z,
                            float a, float b, float c, float d, float e, float f)
{
    memset(out, 0, 16);
    ((unsigned char *)out)[12] = 5; /* visibly different from either solid test stone or air */
}

static unsigned surface(int x, int y, int z)
{
    float out[4];
    pm_wrap_surface(out, x, y, z, 0, 0, 0, 0, 0, 0);
    return pm_vox(pm_byte(out[0]), pm_byte(out[1]), pm_byte(out[2]), ((unsigned char *)out)[12]);
}

struct column { int x, y; unsigned voxel[3]; };

static uintptr_t outer_store(void *context, int x, int y, int z, void *voxel)
{
    struct column *col = context;
    assert(col->x == x && col->y == y && z >= 601 && z <= 602);
    col->voxel[z - 600] = *(unsigned *)voxel;
    return 0;
}

static unsigned char inner_store(void *context, long long x, long long y, int z, void *voxel, void **tile)
{
    outer_store(context, *(int *)tile[1] + (int)x, *(int *)tile[3] + (int)y, *(int *)tile[5] + z, voxel);
    return 0;
}

static void check_writes(int x, int y, int occupied)
{
    struct column outer = {x, y}, inner = {x, y};
    int base_x = x & ~31, base_y = y & ~31, base_z = 592;
    void *tile[6] = {NULL, &base_x, NULL, &base_y, NULL, &base_z};
    pm_mode_write_outer(&outer, x, y);
    for (int trigger = 0; trigger <= 1; ++trigger) {
        memset(inner.voxel, 0, sizeof inner.voxel);
        pm_mode_write_inner(&inner, x & 31, y & 31, 600 - base_z + trigger, tile, trigger);
        for (int dz = 1; dz <= 2; ++dz) {
            assert((outer.voxel[dz] >> 24) == (occupied ? 2u : 0u));
            assert(outer.voxel[dz] == inner.voxel[dz]);
        }
    }
}

static void arm(const char *settings, int local, int expected_mode)
{
    FILE *file = fopen(g_pmpath, "w");
    assert(file);
    fputs(settings, file);
    assert(fclose(file) == 0);
    g_creature_test_launch = local;
    plotme_arm();
    assert(g_pm_mode == expected_mode);
}

static int mesh_calls, stock_calls, passthrough_calls;
static int in_stock_baker;
static unsigned char mesh_result = 1;
static unsigned char capture_mesh(void *map, map_tile025 *tile, unsigned x, unsigned y, int width)
{
    assert(in_stock_baker && map == &mesh_calls && x == 2 && y == 2 && width == 32);
    assert(tile->mesh == 42 && tile->worker_state[0] == 0x7b);
    ++mesh_calls;
    return mesh_result;
}
static unsigned char capture_stock(void *map, map_tile025 *tile, unsigned x, unsigned y, unsigned lod, const map_exploration025 *mask)
{
    ++stock_calls;
    if (!gallery_bake_job.tile) { ++passthrough_calls; return 3; }
    assert(gallery_bake_job.tile == tile && gallery_bake_job.x == x && gallery_bake_job.y == y && gallery_bake_job.lod == lod);
    /* Deliberately wrong terrain, plus data owned by the original baker. Its
     * own finalization invokes the production staging callback. */
    tile->rgb[17][3][3][0] = 171;
    tile->terrain_icon_count = tile->region_count = 2;
    tile->explored = *mask;
    tile->discovery_left = tile->discovery_top = (CT_ORIGIN >> 8) - 1;
    tile->discovery_right = tile->discovery_bottom = (CT_ORIGIN >> 8) + 1;
    assert(!in_stock_baker);
    in_stock_baker = 1;
    unsigned char result = mesh_gallery_stage025(map, tile, 2, 2, 32);
    in_stock_baker = 0;
    return result;
}

/* Save just the first RGB layer and heights for the independent offline
 * stock mesher fixture; every higher layer was checked empty. */
static void save_tile(FILE *out, const map_tile025 *tile, unsigned x, unsigned y, unsigned lod)
{
    unsigned header[] = {x, y, lod, tile->base_z};
    assert(fwrite(header, sizeof(unsigned), 4, out) == 4);
    assert(fwrite(tile->height, 1, sizeof tile->height, out) == sizeof tile->height);
    assert(fwrite(tile->rgb[0], 1, sizeof tile->rgb[0], out) == sizeof tile->rgb[0]);
}

int main(int argc, char **argv)
{
    char temp[MAX_PATH];
    assert(GetTempPathA(sizeof temp, temp) && GetTempFileNameA(temp, "ctw", 0, g_pmpath));
    arm("gallery\n600\n", 0, 3);
    arm("matdebug\n600\n", 0, 4);
    arm("creaturetest\n600\n", 0, 0); /* another leg cannot select this mode */
    arm("creaturetesting\n600\n", 1, 0);
    arm("creaturetest\n497\n", 1, CREATURE_TEST_MODE);
    assert(g_pm_ztop == 600);
    assert(DeleteFileA(g_pmpath));
    g_pm_surface = fixture_surface;
    g_pm_writer = outer_store;
    g_pm_inner = inner_store;

    InitOnceExecuteOnce(&gallery_sums_once, init_gallery_sums, NULL, NULL);

    int base_count = 0, cap_count = 0, fences = 0;
    for (int y = -2; y <= 313; ++y) {
        for (int x = -2; x <= 385; ++x) {
            int wx = (int)(0x80000000u + (unsigned)x), wy = (int)(0x80000000u + (unsigned)y);
            int column = x / 24, row = y / 24, id = row * 16 + column;
            int used = x >= 0 && y >= 0 && column < 16 && id <= 202;
            int dx = abs(x % 24 - 12), dy = abs(y % 24 - 12);
            int cap_x = id == 106 ? 12 : (id == 112 || id == 140) ? 11 : id == 142 ? 7 :
                (id == 25 || (id >= 107 && id <= 111) || id == 202) ? 9 : 6;
            if (column == 11 && row == 6 && x % 24 == 0) cap_x = 12; /* last column of stand 106 */
            int base_x = cap_x + (cap_x < 11);
            int base = used && dx <= base_x && dy <= 7, cap = used && dx <= cap_x && dy <= 6;
            int fence = x>=-1 && x<=384 && y>=-1 && y<=312 && (x==-1 || x==384 || y==-1 || y==312);
            unsigned gz[PM_ZO_MAX + 1];
            assert(pm_mode_col(wx, wy, gz) == (base || fence));
            assert((gz[1] >> 24) == (fence ? 3u : base ? 2u : 0u));
            if (fence) {
                assert(gz[1] == pm_vox(146,98,53,3));
                struct column outer = {wx,wy}, inner = {wx,wy};
                int bx = wx & ~31, by = wy & ~31, bz = 592;
                void *parts[6] = {NULL,&bx,NULL,&by,NULL,&bz};
                pm_mode_write_outer(&outer,wx,wy);
                pm_mode_write_inner(&inner,wx&31,wy&31,600-bz,parts,0);
                assert(outer.voxel[1]==gz[1] && inner.voxel[1]==gz[1] && !inner.voxel[2] && !outer.voxel[2]);
            }
            fences += fence;
            assert((gz[2] >> 24) == (cap ? 2u : 0u));
            if (cap) assert(gz[2] == pm_vox(60, 150, 60, 2));
            for (int z = 3; z <= PM_ZO_MAX; ++z) assert(!gz[z]);
            assert(surface(wx, wy, 600) >> 24 == 2);
            for (int z = 1; z <= 3; ++z) assert(surface(wx, wy, 600 + z) == gz[z]);
            int top = cap ? 2 : base || fence ? 1 : 0;
            BYTE rgb[3];
            assert(gallery_map_sample((unsigned)wx, (unsigned)wy, 1, rgb) == (unsigned)top);
            assert(pm_vox(rgb[0], rgb[1], rgb[2], fence ? 3 : 2) == surface(wx, wy, 600+top));
            base_count += base;
            cap_count += cap;
        }
    }
    assert(base_count == (192 * 15 + 7 * 21 + 2 * 23 + 17 + 25) * 15);
    assert(cap_count == (192 * 13 + 7 * 19 + 2 * 23 + 15 + 25) * 13);
    assert(fences == (384+2)*2 + 312*2);
    /* Slimes and labels are server actors. Their entire former 3x3 floor
     * footprints are ordinary aisle, including both physical writer paths. */
    const unsigned entrance_x[] = {CT_ORIGIN + 5, CT_ORIGIN + 19};
    for (unsigned n = 0; n < 2; ++n) for (int dy = -1; dy <= 1; ++dy) for (int dx = -1; dx <= 1; ++dx) {
        unsigned x = entrance_x[n] + dx, y = CT_ORIGIN + 2 + dy;
        assert(surface((int)x,(int)y,600) == pm_vox(56,66,73,2));
        assert(surface((int)x,(int)y,601) == 0 && surface((int)x,(int)y,602) == 0);
        check_writes((int)x,(int)y,0);
    }
    assert(!creature_test_step(0, 0, 1) && !creature_test_step(0xffffffffu, 0xffffffffu, 2));

    for (int id = 0; id < 208; ++id)
        check_writes((int)(0x8000000cu + (id % 16) * 24u), (int)(0x8000000cu + (id / 16) * 24u), id <= 202);

    /* Decode every painted number independently from the expected ordinal,
     * including 9->10, 99->100, and the last partial row. */
    for (int id = 0; id < 203; ++id) {
        char number[4];
        int digits = snprintf(number, sizeof number, "%d", id);
        unsigned center_x = 0x8000000cu + (id % 16) * 24u;
        unsigned start_y = 0x80000000u + (id / 16) * 24u;
        int start = -(4 * digits - 1) / 2;
        for (int y = 0; y < 5; ++y) for (int x = -12; x < 12; ++x) {
            int local = x - start;
            int ink = local >= 0 && local / 4 < digits && local % 4 < 3 &&
                (g_pm_font[number[local / 4] - '0'][y] & (4 >> (local % 4)));
            unsigned expected = ink ? pm_vox(230, 198, 92, 2) : pm_vox(56, 66, 73, 2);
            assert(surface((int)(center_x + (unsigned)x), (int)(start_y + 4 - y), 600) == expected);
        }
    }
    /* #191 as a visitor sees it from the -Y aisle: the stems are at
     * the top, the wide feet at the bottom, and the tail of 9 is on the right. */
    static const char *view191[5] = { ".#..###..#.", "##..#.#.##.", ".#..###..#.", ".#....#..#.", "###.###.###" };
    for (int row = 0; row < 5; row++) for (int col = 0; col < 11; col++)
        assert(creature_test_digit(0x8000000cu + 15 * 24 - 5 + col,
            0x80000000u + 11 * 24 + 4 - row) == (view191[row][col] == '#'));
    static map_tile025 tile;
    map_exploration025 mask = {.rows={0x1234}, .origin_x=CT_ORIGIN >> 8, .origin_y=CT_ORIGIN >> 8};
    memset(&tile, 0x7b, sizeof tile); tile.mesh = 42;
    stock_map_mesh025 = capture_mesh; stock_map_bake025 = capture_stock;
    FILE *out = argc == 2 ? fopen(argv[1], "wb") : NULL;
    assert(argc == 1 || out);
    gallery_map_ready = 1;
    const unsigned origin = 0x80000000u;
    for (unsigned lod = 1; lod <= 64; ++lod) {
        unsigned span = 32*lod;
        for (unsigned yy = 0; yy < CT_MAP_HEIGHT; yy += span) for (unsigned xx = 0; xx < CT_MAP_WIDTH; xx += span) {
            unsigned cx = origin+xx+span/2, cy = origin+yy+span/2;
            assert(bake_gallery_map025(&mesh_calls, &tile, cx, cy, lod, &mask) == 1);
            assert(tile.base_z + lod == 601 && !tile.region_count && !tile.terrain_icon_count);
            assert(!memcmp(&mask, &tile.explored, sizeof mask));
            for (unsigned j = 0; j < 37; j++) for (unsigned i = 0; i < 37; i++) {
                unsigned wx = cx + (i-20)*lod, wy = cy + (j-20)*lod;
                if (lod != 1 && (i != 4 || j != 4) && (i != 6 || j != 8)) continue;
                unsigned sum[4] = {0};
                for (unsigned b = 0; b < lod; b++) for (unsigned a = 0; a < lod; a++) {
                    unsigned h, v = creature_test_top(wx+a,wy+b,&h);
                    for (int c=0; c<3; c++) sum[c] += (v >> (8*c)) & 255;
                    sum[3] += h-600;
                }
                unsigned area=lod*lod;
                for (int c=0; c<3; c++) assert(tile.rgb[0][j][i][c] == (sum[c]+area/2)/area);
                assert(tile.height[j][i] == (sum[3]+area*lod/2)/(area*lod));
            }
            if (out && (lod & (lod-1)) == 0) save_tile(out, &tile, cx, cy, lod);
        }
    }
    if (out) {
        /* Guard tiles outside the rectangle, including the lower-left corner,
         * exercise the physical fence in the actual native mesh as well. */
        unsigned border[][2] = {{origin-16,origin-16},{origin-16,origin+16},{origin+16,origin-16},
            {origin+400,origin+16},{origin+400,origin+304},{origin-16,origin+304}};
        for (size_t i=0; i<sizeof border/sizeof border[0]; ++i) {
            bake_gallery_map025(&mesh_calls,&tile,border[i][0],border[i][1],1,&mask);
            save_tile(out,&tile,border[i][0],border[i][1],1);
        }
        assert(fclose(out)==0);
    }
    for (size_t i=0; i<sizeof tile.rgb-sizeof tile.rgb[0]; ++i) assert(((BYTE *)&tile.rgb[1])[i]==0);
    mesh_result = 0;
    assert(!bake_gallery_map025(&mesh_calls, &tile, 0, UINT_MAX, 64, &mask));
    assert(tile.max_height==0 && mesh_calls>120 && stock_calls==mesh_calls && !gallery_bake_job.tile);
    g_creature_test_launch = 0;
    assert(bake_gallery_map025(&mesh_calls, &tile, origin, origin, 1, &mask)==3 && passthrough_calls==1);
    puts("PASS: original baker and native submit; 203 green stands, upright digits, 18 flush entrance cells, 1396 outside fence voxels, blank tail, LOD 1..64 and ordinary passthrough");
    return 0;
}
