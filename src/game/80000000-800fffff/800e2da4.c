/* 800e2da4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e2da4 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 c; float x10; struct F8 x14; } O;
typedef struct { float x0; float x4; char p[8]; } DT;
typedef struct { char p[0x2c]; V4 x2c; } G;
extern DT D_80360434;
extern G D_8035a138;
extern void *sda_m7e64;
extern void fn_8020c4f8(void *, V4 *);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void lerp(V4 *d, V4 *a, V4 *b, float t) {
    float w, z, y, x;
    w = b->w - a->w;
    z = b->z - a->z;
    y = b->y - a->y;
    x = b->x - a->x;
    d->x = x * t + a->x;
    d->y = y * t + a->y;
    d->z = z * t + a->z;
    d->w = w * t + a->w;
}
static inline void lerp2(V4 *d, V4 *a, V4 *b, float t) {
    set4(d, (b->x - a->x) * t + a->x, (b->y - a->y) * t + a->y, (b->z - a->z) * t + a->z, (b->w - a->w) * t + a->w);
}
float fn_800e2da4(O *o) {
    float t;
    V4 c;
    if (o->x14.a1) {
        o->x10 += D_80360434.x4;
        if (o->x10 >= 1.0f) {
            o->x10 = 1.0f;
            o->x14.a1 = 0;
        }
        t = o->x10;
        c.x = D_8035a138.x2c.x;
        c.y = D_8035a138.x2c.y;
        c.z = D_8035a138.x2c.z;
        c.w = D_8035a138.x2c.w;
        lerp(&c, &c, &o->c, t);
    } else {
        t = 1.0f;
        c.x = o->c.x;
        c.y = o->c.y;
        c.z = o->c.z;
        c.w = o->c.w;
    }
    fn_8020c4f8(sda_m7e64, &c);
    return 1.0f - 0.8f * t;
}
