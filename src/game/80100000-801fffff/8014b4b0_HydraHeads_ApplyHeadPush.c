/* 8014b4b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_ApplyHeadPush */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
typedef struct { char p[0x236]; struct B8 f236; char q[0x5a4 - 0x237]; V4 v; } T;
typedef struct { char p[0x24c]; V4 e[10]; T *t[10]; } O;
float sda_m7e1c = 0.36f;
extern const float sda2_m5dc0;
static inline void cp(T *t, V4 *e) { t->v.x = e->x; t->v.y = e->y; t->v.z = e->z; t->v.w = e->w; }
static inline void add(V4 *e, V4 *d, float s) {
    float x, y, z;
    x = d->x * s; z = d->z * s; y = d->y * s;
    e->x += x;
    e->y += y;
    e->z += z;
}
void HydraHeads_ApplyHeadPush(O *o, s8 i, V4 *d) {
    T *t;
    add(&o->e[i], &d[i], sda_m7e1c);
    cp(o->t[i], &o->e[i]);
    t = o->t[i];
    t->v.x += sda2_m5dc0;
    t->v.z += sda2_m5dc0;
    t->f236.b3 = 1;
}