/* 80165388 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80165388 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x64]; int x64; } O;
u8 fn_80163540(O *, const V3 *, const V3 *);
int fn_80165388(O *o, const V3 *a, const V3 *b) {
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
    if (xx + zz > 2.25f && !fn_80163540(o, a, b)) return 1;
    o->x64++;
    return 0;
}

