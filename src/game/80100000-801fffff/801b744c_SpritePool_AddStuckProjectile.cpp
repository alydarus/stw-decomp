/* 801b744c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpritePool_AddStuckProjectile; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801b2d58 passes the 10-sprite pool built by 801bc860 and a Projectile (801bb320).
 * 801b782c sets yaw at +0x38 from atan2(x,z). The next index wraps at ten as in 801b75b4. */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

struct M44 { float m[4][4]; };
struct MI {
    M44 v;
    MI() {
        v.m[0][0] = 1.0f; v.m[0][1] = 0.0f; v.m[0][2] = 0.0f; v.m[0][3] = 0.0f;
        v.m[1][0] = 0.0f; v.m[1][1] = 1.0f; v.m[1][2] = 0.0f; v.m[1][3] = 0.0f;
        v.m[2][0] = 0.0f; v.m[2][1] = 0.0f; v.m[2][2] = 1.0f; v.m[2][3] = 0.0f;
        v.m[3][0] = 0.0f; v.m[3][1] = 0.0f; v.m[3][2] = 0.0f; v.m[3][3] = 1.0f;
    }
};
struct Sprite { char p0[8]; M44 m; };
struct SpritePool {
    u32 count;
    int kind;
    u32 used;
    Sprite *sprites;
    u32 next;
};
struct Projectile {
    float x, y, z;
    char pc[0x38 - 0xc];
    float yaw, pitch;
};

extern "C" M44 *Matrix_from_euler(M44 *, float, float, float);
extern "C" void SpritePool_AddStuckProjectile(SpritePool *pool, const Projectile *shot) {
    M44 m;
    m = ((const MI &)IdentityMatrix()).v;
    Matrix_from_euler(&m, shot->pitch, shot->yaw, 0.0f);
    {
        float x, y, z;
        x = m.m[0][3] + shot->x;
        z = m.m[2][3] + shot->z;
        y = m.m[1][3] + shot->y;
        m.m[2][3] = z;
        m.m[0][3] = x;
        m.m[1][3] = y;
    }
    pool->sprites[pool->next].m = m;
    pool->next++;
    if (pool->used < 10) {
        pool->used++;
    }
    if (pool->next == 10) {
        pool->next = 0;
    }
}
