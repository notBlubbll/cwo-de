/* 0.2.5 material room. All geometry uses absolute voxel coordinates, never
 * map-centred floats (they lose individual blocks near 2^31). */
typedef struct { unsigned x, y; int floor; } matdebug_anchor025;
static SRWLOCK matdebug_lock = SRWLOCK_INIT;
static matdebug_anchor025 matdebug_anchor;
static volatile LONG matdebug_revision;

/* The terrain workers only take the lock when the entry changes. Each column
 * is generated from one coherent XYZ, including when the card changes. */
static matdebug_anchor025 matdebug_current(void)
{
    static __thread LONG seen;
    static __thread matdebug_anchor025 cached;
    if (seen != __atomic_load_n(&matdebug_revision, __ATOMIC_ACQUIRE)) {
        AcquireSRWLockShared(&matdebug_lock);
        cached = matdebug_anchor;
        seen = matdebug_revision;
        ReleaseSRWLockShared(&matdebug_lock);
    }
    return cached;
}

static void matdebug_place(unsigned x, unsigned y, int floor)
{
    matdebug_anchor025 old = matdebug_current();
    if (old.x == x && old.y == y && old.floor == floor) return;
    AcquireSRWLockExclusive(&matdebug_lock);
    matdebug_anchor = (matdebug_anchor025){x, y, floor};
    InterlockedIncrement(&matdebug_revision);
    ReleaseSRWLockExclusive(&matdebug_lock);
    if (x) {
        char line[160];
        snprintf(line, sizeof line, "matdebug: room at character entry (%u,%u), floor voxel %d", x, y, floor);
        slog(line);
    }
}

/* v24.91 (user, 2026-12-01): "move the entry of the material generator a bit
 * more to the right so i wont get hit by shadows again" - the room is carved
 * at the character's LIVE replicated (x,y), so whatever terrain happens to
 * sit there can shadow the entrance. Nudge the anchor along +x ("right", per
 * this file's own MD_RIGHT/MD_LEFT sense) by a fixed world-unit offset AFTER
 * validating the raw sheet position, so the room still tracks the character
 * but is carved clear of whatever was casting the shadow. Bump this if 64
 * units still isn't enough. */
#define MD_ENTRY_OFFSET_X 64u

/* The selected self sheet contains the actual spawn/correction sent to this
 * game, including a different card chosen after launch or on a hosted realm.
 * XYZ starts two bytes into word 0x1b (three little-endian 32.16 values).
 * Walking updates the actor, not this entry position. */
static void matdebug_from_sheet(const unsigned *sheet, float body_height)
{
    const unsigned char *xyz = (const unsigned char *)(sheet + 0x1b) + 2;
    unsigned x, y, z;
    unsigned short fraction;
    if ((sheet[0] & 0xffff) >= 8 || sheet[2] != 0xffffffffu || sheet[3] != 0xffffffffu || !sheet[5]) {
        matdebug_place(0, 0, 0);
        return;
    }
    memcpy(&x, xyz + 2, 4); memcpy(&y, xyz + 8, 4);
    memcpy(&fraction, xyz + 12, 2); memcpy(&z, xyz + 14, 4);
    if (x <= 1024 || y <= 1024 || x >= 0xfffffbffu || y >= 0xfffffbffu || z >= (1u << 20)) {
        matdebug_place(0, 0, 0);
        return;
    }
    x += MD_ENTRY_OFFSET_X; /* v24.91: shift the carved room, not the validated live position */
    int floor = g_pm_ztop; /* Z=0 means the new card is awaiting its native terrain solve. */
    if (z && body_height > 0 && body_height < 128) {
        double feet = z + fraction / 65536.0 - body_height * 0.5;
        if (feet >= 1) floor = (int)(feet + 0.5) - 1;
    }
    matdebug_place(x, y, floor);
}

/* Every packed word below was returned by the unmodified c5c08b24 zone
 * builder: high byte = native voxel material, low bytes = original R,G,B.
 * Four real colors make each 2x2 swatch; a uniform material repeats. In order
 * of actual ID, not an invented 1..64 palette. */
static const unsigned matdebug_samples[][4] = {
#define MAT_PAD(id, name, a, b, c, d) {a, b, c, d},
#include "../Shared/MatDebugPads025.inc"
#undef MAT_PAD
};
enum { MD_COUNT = sizeof matdebug_samples / sizeof matdebug_samples[0], MD_COLUMNS = 8,
       MD_PITCH = 8, MD_LEFT = -52, MD_RIGHT = 52, MD_NEAR = -5,
       MD_FAR = 7 + MD_PITCH * ((MD_COUNT + MD_COLUMNS - 1) / MD_COLUMNS), MD_TOP = 24 };

static int matdebug_column(matdebug_anchor025 a, unsigned x, unsigned y, int *dx, int *dy)
{
    unsigned ix = x - a.x - (unsigned)MD_LEFT, iy = y - a.y - (unsigned)MD_NEAR;
    if (!a.x || ix > MD_RIGHT - MD_LEFT || iy > MD_FAR - MD_NEAR) return 0;
    *dx = (int)ix + MD_LEFT; *dy = (int)iy + MD_NEAR;
    return 1;
}

/* The entrance is at (0,0); the first row starts three blocks ahead. The
 * familiar HSV chart is decoration on the far wall, not a material sample. */
static unsigned matdebug_voxel(int dx, int dy, int dz)
{
    const unsigned stone = 0x06484947u;
    if (dz <= 0) return stone;
    if (dz > MD_TOP) return 0;
    if (dx == MD_LEFT || dx == MD_RIGHT || dy == MD_FAR || (dy == MD_NEAR && (dx < -3 || dx > 3))) {
        if (dy == MD_FAR && dx >= -48 && dx < 48) {
            unsigned char r, g, b;
            float t = (float)(dz - 1) / (MD_TOP - 1);
            pm_hsv_rgb((float)(dx + 48) / 96, t, 0.5f + 0.5f * t, &r, &g, &b);
            return pm_vox(r,g,b,6);
        }
        return stone;
    }
    int sx = dx + MD_COLUMNS * MD_PITCH / 2, sy = dy - 3;
    if (sx < 0 || sx >= MD_COLUMNS * MD_PITCH || sy < 0) return 0;
    int index = sy / MD_PITCH * MD_COLUMNS + sx / MD_PITCH;
    if (index >= MD_COUNT) return 0;
    int ix = sx % MD_PITCH, iy = sy % MD_PITCH;
    if (dz == 1 && ix >= 2 && ix <= 3 && iy <= 1)
        return matdebug_samples[index][2 * iy + ix - 2];
    return 0; /* Water Bubble nameplates live in the actor stream. */
}

#define MD_PLAIN_VOXEL 0x063d3d3bu /* opaque stock stone, including before the first placement */
static unsigned matdebug_background(int z)
{
    return z <= g_pm_ztop ? MD_PLAIN_VOXEL : 0u;
}

static unsigned matdebug_at(unsigned x, unsigned y, int z)
{
    matdebug_anchor025 a = matdebug_current();
    int dx, dy;
    if (!matdebug_column(a, x, y, &dx, &dy)) return matdebug_background(z);
    return matdebug_voxel(dx, dy, z - a.floor);
}

/* Some above-ground slots never receive a stock write. At the surface or
 * sky-clear pass, materialize the column; ordinary rebuilds use exactly the
 * same voxel rule. Always call through so the stock tile completes. */
static int matdebug_fill_trigger(int z, int floor)
{
    return z == floor || z == g_pm_ztop || z == g_pm_ztop + 1;
}

static uintptr_t matdebug_write_outer(void *ctx, int x, int y, int z)
{
    matdebug_anchor025 a = matdebug_current();
    int dx, dy;
    unsigned v = matdebug_background(z);
    g_pm_self = 1;
    if (matdebug_column(a, (unsigned)x, (unsigned)y, &dx, &dy)) {
        if (matdebug_fill_trigger(z, a.floor)) {
            for (int dz = 0; dz <= MD_TOP; ++dz) {
                unsigned extra = matdebug_voxel(dx, dy, dz);
                if (extra && a.floor + dz != z) g_pm_writer(ctx, x, y, a.floor + dz, &extra);
            }
        }
        v = matdebug_voxel(dx, dy, z - a.floor);
    }
    uintptr_t result = g_pm_writer(ctx, x, y, z, &v);
    g_pm_self = 0;
    return result;
}

static unsigned char matdebug_write_inner(void *grid, long long xl, long long yl, int zl, void **tile)
{
    matdebug_anchor025 a = matdebug_current();
    unsigned x = *(unsigned *)tile[1] + ((unsigned)xl & 31u);
    unsigned y = *(unsigned *)tile[3] + ((unsigned)yl & 31u);
    int base = *(int *)tile[5], z = base + zl, dx, dy;
    unsigned v = matdebug_background(z);
    if (matdebug_column(a, x, y, &dx, &dy)) {
        if (matdebug_fill_trigger(z, a.floor)) {
            for (int dz = 0; dz <= MD_TOP; ++dz) {
                unsigned extra = matdebug_voxel(dx, dy, dz);
                if (extra && a.floor + dz != z) g_pm_inner(grid, xl, yl, a.floor + dz - base, &extra, tile);
            }
        }
        v = matdebug_voxel(dx, dy, z - a.floor);
    }
    return g_pm_inner(grid, xl, yl, zl, &v, tile);
}

/* A worker can have completed its zone in the character preview, before the
 * selected self position arrives. Ask the native streamer to rebuild those
 * resident zones, including the old footprint when a card is changed. Do not
 * repaint individual pool slots or discard a mesh while a worker owns it. */
typedef struct { unsigned x, y; } matdebug_zone025;
static matdebug_zone025 *md_dirty;
static size_t md_dirty_count, md_dirty_capacity;
static void (*md_retire_zone)(void *, unsigned, unsigned);

static void queue_material_footprint025(matdebug_anchor025 a)
{
    if (!a.x) return;
    /* A neighbour needs its exposed face rebuilt if a wall sits on a seam. */
    unsigned left=(a.x+MD_LEFT-1)>>5, right=(a.x+MD_RIGHT+1)>>5;
    unsigned near_y=(a.y+MD_NEAR-1)>>5, far_y=(a.y+MD_FAR+1)>>5;
    for (unsigned y=near_y; y<=far_y; ++y) for (unsigned x=left; x<=right; ++x) {
        size_t i=0;
        while (i<md_dirty_count && (md_dirty[i].x!=x || md_dirty[i].y!=y)) ++i;
        if (i<md_dirty_count) continue;
        if (md_dirty_count==md_dirty_capacity) {
            size_t capacity=md_dirty_capacity ? 2*md_dirty_capacity : 32;
            matdebug_zone025 *more=realloc(md_dirty,capacity*sizeof(*more));
            if (!more) return;
            md_dirty=more; md_dirty_capacity=capacity;
        }
        md_dirty[md_dirty_count++]=(matdebug_zone025){x,y};
    }
}

static void refresh_material_zones025(BYTE *world, matdebug_anchor025 old, matdebug_anchor025 current)
{
    if (!md_retire_zone) return;
    if (old.x!=current.x || old.y!=current.y || old.floor!=current.floor) {
        queue_material_footprint025(old);
        queue_material_footprint025(current);
    }
    if (!md_dirty_count) return;
    unsigned side=*(unsigned *)(world+4);
    BYTE *zones=*(BYTE **)(world+0xb0);
    SRWLOCK *locks=*(SRWLOCK **)(world+0xc8);
    if (!side || side>4096 || !zones || !locks || *(size_t *)(world+0xb8)!=side || *(size_t *)(world+0xd0)!=side) return;
    unsigned sx=*(unsigned *)(world+0x188), sy=*(unsigned *)(world+0x18c);
    static ULONGLONG next_retire;
    ULONGLONG now=GetTickCount64();
    for (size_t i=0; i<md_dirty_count;) {
        unsigned x=md_dirty[i].x,y=md_dirty[i].y;
        if (x-sx<side && y-sy<side) {
            size_t slot=x%side+(size_t)side*(y%side);
            SRWLOCK *lock=locks+slot;
            if (!TryAcquireSRWLockExclusive(lock)) { ++i; continue; }
            BYTE *zone=zones+slot*0x90d20;
            int busy=(zone[2]|zone[3])&1;
            int resident=(zone[0]&1) && *(unsigned *)(zone+0x40)==x && *(unsigned *)(zone+0x44)==y;
            if (!busy && resident && now>=next_retire) {
                /* Stock scroll-out routine: releases its own voxels/meshes and
                 * bumps the same version that reschedules normal generation. */
                md_retire_zone(world,x,y);
                next_retire=now+80;
            } else if (busy || resident) {
                ReleaseSRWLockExclusive(lock); ++i; continue;
            }
            ReleaseSRWLockExclusive(lock);
        }
        md_dirty[i]=md_dirty[--md_dirty_count];
    }
}
