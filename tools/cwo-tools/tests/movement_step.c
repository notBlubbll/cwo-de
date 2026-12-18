/* Build on Windows: gcc -O2 movement_step.c -o movement_step_test.exe */
#include "../plus.c"
#include <assert.h>
#include <math.h>

static float motion[3];
static unsigned steps;

static unsigned char fixture_flyer(unsigned race) { return race == 98; }

static void damped_step(BYTE *world, BYTE *actor, float dt)
{
    (void)world;
    assert(dt == 16);
    float *velocity = (float *)(actor + 0x58);
    float *extra = (float *)(actor + 0x64);
    for (int i = 0; i < 3; i++) {
        motion[i] = velocity[i] + extra[i]; /* after native walking cap */
        extra[i] *= 0.91f;                 /* native drag leaves a residual */
    }
    steps++;
}

int main(void)
{
    BYTE *world = calloc(1, 2048);
    assert(world);
    BYTE *actor = world + 0x260;
    float *velocity = (float *)(actor + 0x58), *extra = (float *)(actor + 0x64), *wish = (float *)(actor + 0x74);
    stock_actor_step = damped_step;
    stock_flying_form = fixture_flyer;
    velocity[0] = 12; wish[0] = 80; actor[0x98] = 2;
    for (int level = 1; level <= 5; level++) {
        InterlockedExchange(&g_walk_level, level);
        for (int frame = 0; frame < 90; frame++) {
            walking_step(world, actor, 16);
            assert(fabsf(motion[0] - 12 * level) < 0.0001f && extra[0] == 0 && motion[2] == 0);
        }
    }
    assert(steps == 450); /* exactly one ordinary physics step per call */
    actor[0x98] = 0; velocity[2] = -4;
    walking_step(world, actor, 16);
    assert(motion[0] == 12 && motion[2] == -4); /* ordinary jump/fall */
    *(unsigned *)(actor + 0x24) = 98;
    walking_step(world, actor, 16);
    assert(motion[0] == 60 && motion[2] == -4); /* steering a vampire, no boost to gravity */
    wish[2] = 4; velocity[2] = 3;
    walking_step(world, actor, 16);
    assert(motion[2] == 15 && extra[2] == 0); /* directed climb */
    *(unsigned *)(actor + 0x24) = 0; /* ordinary non-flying swimmer */
    actor[0x98] = 4;
    for (int level = 1; level <= 5; level++) {
        InterlockedExchange(&g_walk_level, level);
        for (int frame = 0; frame < 90; frame++) {
            walking_step(world, actor, 16);
            assert(motion[0] == 12 * level && motion[2] == 3 * level && extra[0] == 0 && extra[2] == 0);
        }
    }
    wish[2] = 0;
    walking_step(world, actor, 16);
    assert(motion[0] == 60 && motion[2] == 3); /* uncommanded buoyancy */
    actor[0x98] = 6; wish[2] = -4; velocity[2] = -3;
    walking_step(world, actor, 16);
    assert(motion[0] == 60 && motion[2] == -15); /* directed dive, including bottom contact */
    *(unsigned short *)(actor + 0xa8) = 0x79; /* a boat uses another movement mode */
    walking_step(world, actor, 16);
    assert(motion[0] == 12 && motion[2] == -3);
    *(unsigned short *)(actor + 0xa8) = 0; wish[2] = 4; velocity[2] = 3;
    actor[0x98] = 0; extra[1] = 3;
    walking_step(world, actor, 16);
    assert(motion[0] == 12 && motion[1] == 3 && extra[1] > 0); /* real knockback survives */
    extra[1] = 0;
    walking_step(world + 4, actor, 16);
    assert(motion[0] == 12 && motion[2] == 3); /* other actors */
    free(world);

    /* A real resting center of 622.0816 on the normal 2.16-block body:
     * the solid cell is 620, not the center cell or the old lifted cell. */
    SetEnvironmentVariableA("CWO_MARKER_POSITION", "2147485275.24 2147486311.56 622.0816");
    SetEnvironmentVariableA("CWO_MARKER_CARD", NULL);
    spawn_struct_arm();
    assert(g_spawn_ready && g_spawn_cz == 620);
    unsigned char rgba[4];
    unsigned x = g_spawn_cx, y = g_spawn_cy, z = (unsigned)g_spawn_cz;
    assert(spawn_voxel(x, y, z, rgba) && rgba[3] == 2);
    for (int radius = 3; radius <= 7; radius += 4) {
        g_spawn_r = radius;
        int letters = 0;
        for (int dz = 1; dz <= 5; dz++) {
            for (int dx = -6; dx <= 6; dx++) {
                for (int dy = 1 - radius; dy < radius - 1; dy++)
                    assert(!spawn_voxel(x + dx, y + dy, z + dz, rgba));
                if (spawn_voxel(x + dx, y + radius - 1, z + dz, rgba)) {
                    letters++;
                    assert(spawn_voxel(x + dx, y + radius - 1, z, rgba));
                }
            }
        }
        assert(letters > 30);
    }
    puts("PASS: sustained walking, swimming and flight, stock buoyancy and gravity, actor isolation and clear underfoot marker");
    return 0;
}
