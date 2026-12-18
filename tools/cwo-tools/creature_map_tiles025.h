/* c5c08b24 map worker data, before the stock CPU mesher. The two map jobs
 * own their destination tile and mesh lifetime; this provider never draws. */
enum { MAP_GRID025 = 37, MAP_DEPTH025 = 80 };
typedef struct {
    BYTE worker_state[0x10];
    int mesh;
    BYTE rgb[MAP_DEPTH025][MAP_GRID025][MAP_GRID025][3]; /* zero RGB = air */
    unsigned height[MAP_GRID025][MAP_GRID025]; /* layer 0 per column, in LOD cells */
    unsigned base_z, max_height;
    unsigned discovery_left, discovery_right, discovery_top, discovery_bottom;
    BYTE terrain_icons[64][24];
    unsigned long long terrain_icon_count;
    BYTE regions[32][36];
    unsigned long long region_count;
    map_exploration025 explored;
} map_tile025;
_Static_assert(offsetof(map_tile025, height) == 0x50384 && offsetof(map_tile025, base_z) == 0x518e8 &&
    offsetof(map_tile025, terrain_icon_count) == 0x51f00 && offsetof(map_tile025, explored) == 0x52390,
    "0.2.5 map bake/mesh ABI");

/* Integral of the actual physical top RGB and height, relative to the plain.
 * A distant LOD sample covers a square of voxels (including partial edges),
 * so a narrow number or stand cannot flicker in/out with the sampling phase. */
static INIT_ONCE gallery_sums_once = INIT_ONCE_STATIC_INIT;
/* Include the one-voxel ring OUTSIDE the original catalogue on all sides. */
static int gallery_sums[CT_MAP_HEIGHT+3][CT_MAP_WIDTH+3][4];
static BOOL CALLBACK init_gallery_sums(PINIT_ONCE once, PVOID parameter, PVOID *context)
{
    (void)once; (void)parameter; (void)context;
    unsigned plain = creature_test_floor(0, 0);
    for (unsigned y = 0; y < CT_MAP_HEIGHT+2; ++y) {
        int row[4] = {0};
        for (unsigned x = 0; x < CT_MAP_WIDTH+2; ++x) {
            unsigned h, top = creature_test_top(CT_ORIGIN-1+x, CT_ORIGIN-1+y, &h);
            for (unsigned c = 0; c < 3; ++c)
                row[c] += (int)((top >> (8*c)) & 255) - (int)((plain >> (8*c)) & 255);
            row[3] += (int)h - CREATURE_TEST_PLAIN;
            for (unsigned c = 0; c < 4; ++c)
                gallery_sums[y+1][x+1][c] = gallery_sums[y][x+1][c] + row[c];
        }
    }
    return TRUE;
}

static unsigned gallery_extent(long long coord, unsigned limit)
{
    long long local = coord - (CT_ORIGIN-1LL);
    return local <= 0 ? 0 : local >= limit ? limit : (unsigned)local;
}

static unsigned gallery_map_sample(long long x, long long y, unsigned lod, BYTE rgb[3])
{
    unsigned left = gallery_extent(x, CT_MAP_WIDTH+2), right = gallery_extent(x+lod, CT_MAP_WIDTH+2);
    unsigned top = gallery_extent(y, CT_MAP_HEIGHT+2), bottom = gallery_extent(y+lod, CT_MAP_HEIGHT+2);
    int sum[4];
    for (unsigned c = 0; c < 4; ++c)
        sum[c] = gallery_sums[bottom][right][c] - gallery_sums[bottom][left][c]
               - gallery_sums[top][right][c] + gallery_sums[top][left][c];
    int area = (int)(lod*lod);
    unsigned plain = creature_test_floor(0, 0);
    for (unsigned c = 0; c < 3; ++c)
        rgb[c] = (BYTE)(((int)((plain >> (8*c)) & 255)*area + sum[c] + area/2) / area);
    int volume = area * (int)lod;
    return (unsigned)((sum[3] + volume/2) / volume);
}

/* The original baker owns this staging object and has already prepared its
 * exploration, bounds, job/mesh handles and normal resources. Substitute only
 * the generated terrain payload immediately before its native mesh submission. */
static void stage_gallery_surface025(map_tile025 *tile, unsigned cx, unsigned cy, unsigned lod)
{
    InitOnceExecuteOnce(&gallery_sums_once, init_gallery_sums, NULL, NULL);
    memset(tile->rgb, 0, sizeof tile->rgb);
    tile->base_z = CREATURE_TEST_PLAIN + 1u - lod; /* native top face is layer + 1 LOD unit */
    tile->max_height = 0;
    /* Stock bake starts at center-18*LOD, looping sample -2..34. The
     * native mesher crops 32x32 at (2,2), reading storage index (4,4). */
    for (unsigned y = 0; y < MAP_GRID025; ++y) for (unsigned x = 0; x < MAP_GRID025; ++x) {
        long long wx = (long long)cx + ((int)x-20)*(long long)lod;
        long long wy = (long long)cy + ((int)y-20)*(long long)lod;
        unsigned height = gallery_map_sample(wx, wy, lod, tile->rgb[0][y][x]);
        tile->height[y][x] = height;
        if (height > tile->max_height) tile->max_height = height;
    }
    /* The gallery has no generated village/tree icons. Party, map pins and
     * replicated actors are separate inputs to world_map::draw and stay native. */
    tile->terrain_icon_count = tile->region_count = 0;
}

typedef unsigned char (*map_bake025_fn)(void *, map_tile025 *, unsigned, unsigned, unsigned, const map_exploration025 *);
typedef unsigned char (*map_mesh025_fn)(void *, map_tile025 *, unsigned, unsigned, int);
static map_bake025_fn stock_map_bake025;
static map_mesh025_fn stock_map_mesh025;
static volatile LONG gallery_map_ready;
typedef struct { map_tile025 *tile; unsigned x, y, lod; int mode; matdebug_anchor025 room; } gallery_bake_job025;
static __thread gallery_bake_job025 gallery_bake_job;

static int custom_map_mode025(void)
{
    if (g_pm_mode == 4 && g_pmed) return 4;
    return g_creature_test_launch && g_pm_mode == CREATURE_TEST_MODE ? CREATURE_TEST_MODE : 0;
}

/* Prefix sums in room-local coordinates. One area lookup per LOD sample,
 * independent of player position; the job captures the anchor once per tile. */
enum { MD_WIDTH = MD_RIGHT - MD_LEFT + 1, MD_DEPTH = MD_FAR - MD_NEAR + 1 };
static int md_surface_sum[MD_DEPTH+1][MD_WIDTH+1][4];
static INIT_ONCE md_surface_once = INIT_ONCE_STATIC_INIT;
static BOOL CALLBACK init_material_map025(PINIT_ONCE once, PVOID param, PVOID *context)
{
    (void)once; (void)param; (void)context;
    for (int y=0; y<MD_DEPTH; ++y) {
        int row[4] = {0};
        for (int x=0; x<MD_WIDTH; ++x) {
            int dz=MD_TOP;
            unsigned v;
            do { v=matdebug_voxel(x+MD_LEFT,y+MD_NEAR,dz); }
            while ((!v || (v>>24)==1 || !(v&0xffffff)) && dz-- > 0);
            for (int c=0;c<3;++c) row[c] += (v>>(8*c))&255;
            row[3] += dz;
            for (int c=0;c<4;++c) md_surface_sum[y+1][x+1][c] = md_surface_sum[y][x+1][c]+row[c];
        }
    }
    return TRUE;
}

static int clip_material_sample(long long coord, int limit)
{
    return coord < 0 ? 0 : coord >= limit ? limit : (int)coord;
}

static void stage_material_map025(const gallery_bake_job025 *job)
{
    InitOnceExecuteOnce(&md_surface_once,init_material_map025,NULL,NULL);
    map_tile025 *tile=job->tile;
    const matdebug_anchor025 a=job->room;
    int lod=(int)job->lod, area=lod*lod, plain=g_pm_ztop;
    int datum = a.x && a.floor < plain ? a.floor : plain;
    unsigned low=UINT_MAX, high=0;
    memset(tile->rgb,0,sizeof tile->rgb);
    for(int y=0;y<MAP_GRID025;++y) for(int x=0;x<MAP_GRID025;++x) {
        long long dx=(long long)job->x + (x-20)*lod - a.x - MD_LEFT;
        long long dy=(long long)job->y + (y-20)*lod - a.y - MD_NEAR;
        int l=clip_material_sample(dx,MD_WIDTH), r=a.x ? clip_material_sample(dx+lod,MD_WIDTH) : l;
        int t=clip_material_sample(dy,MD_DEPTH), b=clip_material_sample(dy+lod,MD_DEPTH);
        int covered=(r-l)*(b-t), sum[4];
        for(int c=0;c<4;++c) sum[c]=md_surface_sum[b][r][c]-md_surface_sum[t][r][c]-md_surface_sum[b][l][c]+md_surface_sum[t][l][c];
        for(int c=0;c<3;++c) tile->rgb[0][y][x][c]=(BYTE)((sum[c]+(area-covered)*(int)((MD_PLAIN_VOXEL>>(8*c))&255)+area/2)/area);
        long long volume=(long long)(area-covered)*(plain-datum)+(long long)covered*(a.floor-datum)+sum[3];
        unsigned h=(unsigned)((volume+area*lod/2)/(area*lod));tile->height[y][x]=h;
        if(h<low) low=h;
        if(h>high) high=h;
    }
    /* Keep the native byte-sized vertex Z in range, even for a card saved
     * on a very high ledge. Adjacent ordinary-height tiles agree at the seam. */
    long long base=(long long)datum + 1 - lod + (long long)low*lod;
    tile->base_z=(unsigned)(base>0?base:0);
    tile->max_height=high-low < 255 ? high-low : 254;
    for(int y=0;y<MAP_GRID025;++y) for(int x=0;x<MAP_GRID025;++x) {
        unsigned relative=tile->height[y][x]-low;
        tile->height[y][x]=relative<255?relative:254;
    }
    tile->terrain_icon_count=tile->region_count=0;
    /* Stock refresh compares discovery cells after the draw revision changes.
     * Only dirty this tile's private comparison copy, never the player's mask. */
    unsigned cx=job->x>>8, cy=job->y>>8;
    if(cx-tile->explored.origin_x<64 && cy-tile->explored.origin_y<64)
        tile->explored.rows[cy&63] &= ~(1ULL<<(cx&63));
}

static unsigned char bake_gallery_map025(void *map, map_tile025 *tile, unsigned x, unsigned y, unsigned lod,
                                         const map_exploration025 *mask)
{
    int mode=custom_map_mode025();
    if (!InterlockedCompareExchange(&gallery_map_ready, 0, 0) || !mode || !mask || !lod || lod > 64)
        return stock_map_bake025(map, tile, x, y, lod, mask);
    gallery_bake_job025 previous = gallery_bake_job;
    gallery_bake_job = (gallery_bake_job025){tile, x, y, lod, mode, mode==4 ? matdebug_current() : (matdebug_anchor025){0}};
    unsigned char result = stock_map_bake025(map, tile, x, y, lod, mask);
    gallery_bake_job = previous;
    return result;
}

static unsigned char mesh_gallery_stage025(void *map, map_tile025 *tile, unsigned x, unsigned y, int width)
{
    const gallery_bake_job025 *job = &gallery_bake_job;
    if (job->tile == tile && tile && x == 2 && y == 2 && width == 32) {
        if (job->mode == 4) {
            static LONG logged;
            if (!logged && !InterlockedExchange(&logged,1)) slog("matdebug minimap: original baker submitted the material room");
            stage_material_map025(job);
        } else {
            static LONG logged;
            if (!logged && !InterlockedExchange(&logged, 1)) slog("gallery minimap: original baker reached its terrain-to-mesh stage");
            stage_gallery_surface025(tile, job->x, job->y, job->lod);
        }
    }
    return stock_map_mesh025(map, tile, x, y, width);
}

static void enable_gallery_map_tiles025(void)
{
    static int checked;
    if (checked || !custom_map_mode025()) return;
    HMODULE avx = GetModuleHandleA("cubeworld-avx2.dll"), baseline = GetModuleHandleA("cubeworld-baseline.dll");
    BYTE *game = (BYTE *)(avx ? avx : baseline);
    if (!game) return;
    checked = 1;
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(game + ((IMAGE_DOS_HEADER *)game)->e_lfanew);
    if ((avx && baseline) || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->FileHeader.TimeDateStamp != (avx ? 0x6afa22abu : 0x6afa22aau) ||
        nt->OptionalHeader.SizeOfImage != (avx ? 0x751000u : 0x71f000u)) return;
    unsigned jobs[] = {avx ? 0x4c1fc8u : 0x4905e8u, avx ? 0x4c24ddu : 0x490afdu};
    unsigned bake = avx ? 0x4a1ce0u : 0x46fb20u, mesh = avx ? 0x4b0ae0u : 0x47ed40u;
    unsigned calls[] = {jobs[0], jobs[1], avx ? 0x4af83cu : 0x47daadu};
    for (unsigned i = 0; i < 3; ++i) {
        int displacement;
        memcpy(&displacement, game+calls[i]+1, sizeof displacement);
        if (game[calls[i]] != 0xe8 || game+calls[i]+5+displacement != game+(i == 2 ? mesh : bake)) {
            slog("gallery minimap: unsupported tile/mesher ABI"); return;
        }
    }
    BYTE *relay = pm_alloc_near(game, 0x1000);
    if (!relay) return;
    stock_map_bake025 = (map_bake025_fn)(game+bake);
    stock_map_mesh025 = (map_mesh025_fn)(game+mesh);
    pm_relay_init(relay, (void *)bake_gallery_map025);
    pm_relay_init(relay+16, (void *)mesh_gallery_stage025);
    if (pm_patch_one(game, calls[2], mesh, relay+16) && pm_patch_one(game, jobs[0], bake, relay) && pm_patch_one(game, jobs[1], bake, relay)) {
        InterlockedExchange(&gallery_map_ready, 1);
        slog("gallery minimap: original native baker plus gallery surfaces (initial and refresh jobs)");
    }
}
