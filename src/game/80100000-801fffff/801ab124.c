/* 801ab124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ab124 */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
extern unsigned D_804575a0[];
extern char D_803849c8[];
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float mag2(const V4 *v) {
    float xx = v->x * v->x;
    float yy = v->y * v->y;
    float zz = v->z * v->z;
    return xx + yy + zz;
}
unsigned char fn_801ab124(int u, const V3 *p) {
    unsigned char r = 1;
    if (D_804575a0[0] == 0) {
        V4 d;
        V3 *c = (V3 *)(D_803849c8 + 0x1c);
        V4 *pd = &d;
        set3(pd, p->x - c->x, p->y - c->y, p->z - c->z);
        if (!(mag2(pd) < 900.0f)) r = 0;
    }
    return r;
}
