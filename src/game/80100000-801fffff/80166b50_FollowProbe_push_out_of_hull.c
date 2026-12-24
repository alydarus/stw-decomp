/* 80166b50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_push_out_of_hull */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; V4 *n; char p14[4]; short x18; char p1a[6]; } H;
typedef struct { char p[0x18]; float x18; char p1c[0x6d - 0x1c]; u8 x6d; char p6e[2]; V4 v70; char p80[0xb4 - 0x80]; short xb4; } O;
extern char *sda_m7538;
extern u8 HullSet_FindContainingSkip8000(void *, V4 *, H *, float);
extern float fabsf_ptr(float *);
static inline char *cell(V4 *p) {
    return sda_m7538 + ((u32)(int)(320.0f + p->x) >> 4) * 0x2a80 + ((u32)(int)(320.0f + p->z) >> 4) * 0x110;
}
static inline void add3(V4 *d, float x, float y, float z) {
    d->x = d->x + x;
    d->y = d->y + y;
    d->z = d->z + z;
}
u8 FollowProbe_push_out_of_hull(O *o, V4 *p) {
    float d;
    H h;
    float a;
    if (HullSet_FindContainingSkip8000(cell(p), p, &h, o->x18)) {
    d = (h.n->z * p->z + (h.n->x * p->x + h.n->y * p->y)) - (h.n->w + (0.001f + o->x18));
    a = fabsf_ptr(&d);
    add3(p, h.n->x * a, h.n->y * a, h.n->z * a);
    {
        V4 *n = h.n;
        o->v70.x = n->x;
        o->v70.y = n->y;
        o->v70.z = n->z;
        o->v70.w = n->w;
    }
    o->xb4 = h.x18;
    if (HullSet_FindContainingSkip8000(cell(p), p, &h, o->x18)) o->x6d = 1;
    return 1;
    }
    return 0;
}
