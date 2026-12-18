/* Windows: gcc -O2 matdebug025.c -o matdebug025.exe. No game session or saves. */
#include "../plus.c"
#include <assert.h>

typedef struct { int x, y, floor; unsigned vox[MD_TOP+1]; } column025;
static uintptr_t outer(void *ctx, int x, int y, int z, void *v)
{
    column025 *col = ctx;
    assert(col->x == x && col->y == y);
    int dz = z - col->floor;
    if (dz >= 0 && dz <= MD_TOP) col->vox[dz] = *(unsigned *)v;
    return 0;
}
static unsigned char inner(void *ctx, long long x, long long y, int z, void *v, void **tile)
{
    outer(ctx, (int)(*(unsigned *)tile[1]+(unsigned)x), (int)(*(unsigned *)tile[3]+(unsigned)y), z+*(int *)tile[5], v);
    return 0;
}
static void stock_surface(void *out, int x, int y, int z, float a, float b, float c, float d, float e, float f)
{
    memset(out, 0, 16);
}
static void entry(unsigned *sheet, unsigned slot, unsigned x, unsigned y, unsigned z, unsigned frac)
{
    unsigned long long xyz[] = {((unsigned long long)x<<16)|0x8123, ((unsigned long long)y<<16)|0x4567,
                                ((unsigned long long)z<<16)|frac};
    sheet[0] = slot; sheet[2] = sheet[3] = ~0u; ++sheet[5];
    unsigned char *dst = (unsigned char *)(sheet+0x1b)+2;
    for (int i=0; i<3; ++i) memcpy(dst+6*i, &xyz[i], 6);
    matdebug_from_sheet(sheet, 1.8f);
}
static void verify_room(unsigned x, unsigned y, int floor)
{
    unsigned incoming = 0x0affffff;
    assert(matdebug_at(x, y, floor) >> 24 == 6 && !matdebug_at(x,y,floor+1));
    assert(!matdebug_at(x,y+MD_NEAR,floor+1));
    assert(matdebug_at(x+4,y+MD_NEAR,floor+1) >> 24 == 6);
    for (int dy=MD_NEAR; dy<=MD_FAR; ++dy) for(int dx=MD_LEFT; dx<=MD_RIGHT; ++dx) {
        unsigned wx=x+(unsigned)dx, wy=y+(unsigned)dy;
        column025 a={(int)wx,(int)wy,floor}, b=a;
        unsigned bx=wx&~31u, by=wy&~31u; int base=floor-32;
        void *tile[]={NULL,&bx,NULL,&by,NULL,&base};
        pm_wrap_writer(&a,(int)wx,(int)wy,floor,&incoming);
        pm_wrap_inner(&b,wx&31,wy&31,floor-base,&incoming,tile);
        for (int dz=0; dz<=MD_TOP; ++dz) {
            unsigned v=matdebug_at(wx,wy,floor+dz);float rgb[4];
            pm_wrap_surface(rgb,(int)wx,(int)wy,floor+dz,0,0,0,0,0,0);
            unsigned surface=pm_vox(pm_byte(rgb[0]),pm_byte(rgb[1]),pm_byte(rgb[2]),((unsigned char *)rgb)[12]);
            unsigned sampled=~0u;spawn_sample(NULL,&sampled,wx,wy,(unsigned)(floor+dz));
            assert(a.vox[dz]==v && b.vox[dz]==v && surface==v && sampled==v);
        }
    }
    for (unsigned i=0; i<MD_COUNT; ++i) {
        unsigned sx=x-MD_COLUMNS*MD_PITCH/2+i%MD_COLUMNS*MD_PITCH, sy=y+3+i/MD_COLUMNS*MD_PITCH;
        for(unsigned n=0;n<4;++n) assert(matdebug_at(sx+2+(n%2),sy+n/2,floor+1)==matdebug_samples[i][n]);
        unsigned id=matdebug_samples[i][0]>>24;
        if(i) assert(id>(matdebug_samples[i-1][0]>>24));
        for(int dz=1;dz<=5;++dz) for(int c=0;c<7;++c)
            assert(!matdebug_at(sx+c,sy+4,floor+dz)); /* no leftover physical digits */
    }
}
static int map_mesh_calls;
static unsigned char native_mesh(void *map, map_tile025 *tile, unsigned x, unsigned y, int width)
{
    assert(map && x==2 && y==2 && width==32 && tile->terrain_icon_count==0 && tile->region_count==0);
    ++map_mesh_calls;
    return 1;
}
static unsigned char native_bake(void *map, map_tile025 *tile, unsigned cx, unsigned cy, unsigned lod, const map_exploration025 *mask)
{
    tile->terrain_icon_count=tile->region_count=5;
    tile->explored=*mask;
    return mesh_gallery_stage025(map,tile,2,2,32);
}
static void verify_map(FILE *out)
{
    static map_tile025 tile;
    map_exploration025 mask={0};
    const unsigned x=2147482788u, y=2147483509u; /* reported chunk/grid alignment */
    unsigned sheet[32]={0}; entry(sheet,0,x,y,0,0);
    stock_map_bake025=native_bake;stock_map_mesh025=native_mesh;gallery_map_ready=1;g_creature_test_launch=0;
    for(unsigned lod=1;lod<=64;lod*=2) {
        unsigned span=32*lod;
        for(unsigned zy=(y+MD_NEAR-32)/span;zy<=(y+MD_FAR+32)/span;++zy)
        for(unsigned zx=(x+MD_LEFT-32)/span;zx<=(x+MD_RIGHT+32)/span;++zx) {
            unsigned cx=zx*span+span/2, cy=zy*span+span/2;
            assert(bake_gallery_map025(&tile,&tile,cx,cy,lod,&mask)==1);
            for(int iy=0;iy<37;++iy) for(int ix=0;ix<37;++ix) {
                long long wx=(long long)cx+(ix-20)*(long long)lod, wy=(long long)cy+(iy-20)*(long long)lod;
                if(lod!=1 && (ix%13 || iy%11)) continue;
                unsigned sums[4]={0};
                for(unsigned yy=0;yy<lod;++yy) for(unsigned xx=0;xx<lod;++xx) {
                    int dz=MD_TOP;
                    unsigned v;
                    do {v=matdebug_at((unsigned)(wx+xx),(unsigned)(wy+yy),600+dz);} while(dz>0 && (!(v&0xffffffu) || (v>>24)==1) && --dz>=0);
                    assert((v>>24)!=0);
                    for(int c=0;c<3;++c)sums[c]+=(v>>(8*c))&255;
                    sums[3]+=dz;
                }
                unsigned area=lod*lod;
                for(int c=0;c<3;++c)assert(tile.rgb[0][iy][ix][c]==(sums[c]+area/2)/area);
                assert(tile.base_z+(tile.height[iy][ix]+1)*lod==601+lod*((sums[3]+area*lod/2)/(area*lod)));
            }
            if(out) {
                unsigned header[]={cx,cy,lod,tile.base_z};
                assert(fwrite(header,sizeof(unsigned),4,out)==4 && fwrite(tile.height,1,sizeof tile.height,out)==sizeof tile.height &&
                       fwrite(tile.rgb[0],1,sizeof tile.rgb[0],out)==sizeof tile.rgb[0]);
            }
        }
    }
    assert(map_mesh_calls>0 && !gallery_bake_job.tile);
}
static int retired;
static void retire_fixture(void *world, unsigned x, unsigned y)
{
    BYTE *zone=*(BYTE **)((BYTE *)world+0xb0)+((x%3)+(y%3)*3)*0x90d20;
    assert((zone[0]&1) && !zone[2] && !zone[3] && *(unsigned *)(zone+0x40)==x && *(unsigned *)(zone+0x44)==y);
    zone[0]=0; ++retired;
}
static void verify_stale_zones(void)
{
    BYTE world[0x260]={0}; SRWLOCK locks[9]={0}; BYTE *zones=calloc(9,0x90d20);assert(zones);
    *(unsigned *)(world+4)=3;*(BYTE **)(world+0xb0)=zones;*(size_t *)(world+0xb8)=3;
    *(SRWLOCK **)(world+0xc8)=locks;*(size_t *)(world+0xd0)=3;
    matdebug_anchor025 a={2147482788u,2147483509u,600}; unsigned x=a.x>>5,y=a.y>>5;
    *(unsigned *)(world+0x188)=x-1;*(unsigned *)(world+0x18c)=y-1;
    size_t i=x%3+y%3*3; BYTE *zone=zones+i*0x90d20;
    zone[0]=1;zone[3]=1;*(unsigned *)(zone+0x40)=x;*(unsigned *)(zone+0x44)=y;
    md_retire_zone=retire_fixture;refresh_material_zones025(world,(matdebug_anchor025){0},a);
    assert(!retired && md_dirty_count==1);zone[3]=0;AcquireSRWLockExclusive(&locks[i]);
    refresh_material_zones025(world,a,a);assert(!retired && md_dirty_count==1);ReleaseSRWLockExclusive(&locks[i]);
    refresh_material_zones025(world,a,a);assert(retired==1 && !md_dirty_count);
    zone[0]=1;*(unsigned *)(zone+0x40)=x+3;refresh_material_zones025(world,a,(matdebug_anchor025){0});
    assert(retired==1 && !md_dirty_count && zone[0]==1); /* the ring slot was recycled */
    free(zones);
}
int main(int argc,char **argv)
{
    g_pm_writer=outer;g_pm_inner=inner;g_pm_surface=stock_surface;g_pm_ztop=600;g_pm_mode=4;g_pmed=1;
    unsigned sheet[32]={0};matdebug_from_sheet(sheet,1.8f);assert(!matdebug_current().x);
    entry(sheet,1,1000,1000,1000,0);assert(!matdebug_current().x);
    entry(sheet,3,3012345678u,1401234567u,732,59638);verify_room(3012345678u,1401234567u,731);
    assert(matdebug_at(0x80000050u,0x80000050u,600)==MD_PLAIN_VOXEL); /* opaque even far from the room */
    entry(sheet,2,0x80000003u,0x7ffffffcu,0,0);verify_room(0x80000003u,0x7ffffffcu,600);
    assert(!matdebug_at(3012345678u,1401234567u,731));
    sheet[0]=0xffff;matdebug_from_sheet(sheet,1.8f);assert(!matdebug_current().x);
    FILE *out=argc==2?fopen(argv[1],"wb"):NULL;assert(argc==1 || out);verify_map(out);if(out)assert(fclose(out)==0);
    verify_stale_zones();
    printf("PASS: %d native pads, clear label airspace, opaque ground, saved and new entries, wrap seam, surface/sampler/both writers\n", MD_COUNT);
}
