/* 802239f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldEffects_StartMagicBulletHit */
#include "match/ctx.h"
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
extern char *sda_m69c0;
extern char D_8038d9e0[];
extern void LightList_StartExplosionFlash(void *, V3 *, f32);
extern int WorldSparks_Start(void *, V3 *, int, int, void *, V3 *);
static inline void add3(V4 *q, const V3 *p, f32 ox, f32 oy, f32 oz) {
    f32 qx = p->x + ox;
    f32 qz = p->z + oz;
    f32 qy = p->y + oy;
    q->x = qx;
    q->y = qy;
    q->z = qz;
}
void WorldEffects_StartMagicBulletHit(void *a, const V3 *p, f32 unused, int unused2) {
    V4 q;
    V4 z;
    add3(&q, p, 0.0f, 0.0f, 0.0f);
    LightList_StartExplosionFlash(D_8038d9e0, (V3 *)&q, 0.0f);
    z.x = 0.0f;
    z.y = 0.0f;
    z.z = 0.0f;
    WorldSparks_Start(sda_m69c0 + 0x1f8, (V3 *)p, 0x10, 1, 0, (V3 *)&z);
}
