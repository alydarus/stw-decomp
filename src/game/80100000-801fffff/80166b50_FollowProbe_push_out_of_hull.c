/* 80166b50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_push_out_of_hull */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; V4 *n; char p14[4]; short hull; char p1a[6]; } H;
typedef struct { char p[0x18]; float radius; char p1c[0x6d - 0x1c]; u8 is_stuck; char p6e[2]; V4 hit_normal; char p80[0xb4 - 0x80]; short hit_hull; } O;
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
    if (HullSet_FindContainingSkip8000(cell(p), p, &h, o->radius)) {
    d = (h.n->z * p->z + (h.n->x * p->x + h.n->y * p->y)) - (h.n->w + (0.001f + o->radius));
    a = fabsf_ptr(&d);
    add3(p, h.n->x * a, h.n->y * a, h.n->z * a);
    {
        V4 *n = h.n;
        o->hit_normal.x = n->x;
        o->hit_normal.y = n->y;
        o->hit_normal.z = n->z;
        o->hit_normal.w = n->w;
    }
    o->hit_hull = h.hull;
    if (HullSet_FindContainingSkip8000(cell(p), p, &h, o->radius)) o->is_stuck = 1;
    return 1;
    }
    return 0;
}
