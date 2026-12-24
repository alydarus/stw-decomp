/* 80165388 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_accept_candidate; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80165204 treats +0x64 as the mode, resetting it on a hit and selecting 80165774 at 0x10.
 * GC 80165388 increments it and 801654a8 handles mode 0xf separately. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x64]; u32 mode; } O;
u8 CameraProbe_IsBlocked(O *, const V3 *, const V3 *);
int FollowProbe_accept_candidate(O *o, const V3 *a, const V3 *b) {
    float dd[4];
    V3 *d = (V3 *)dd;
    float xx, zz;
    {
        float dx, dy, dz;
        dz = a->z - b->z;
        dx = a->x - b->x;
        dy = a->y - b->y;
        d->x = dx;
        d->y = dy;
        d->z = dz;
        zz = dz * dz; xx = dx * dx;
    }
    if (xx + zz > 2.25f && !CameraProbe_IsBlocked(o, a, b)) return 1;
    o->mode++;
    return 0;
}
