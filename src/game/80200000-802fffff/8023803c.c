/* 8023803c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023803c */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x40]; float x40; } L;
typedef struct { char p[0xc]; L *xc[1]; } T;
typedef struct { char p[0x188]; T *skeleton; } C;
typedef struct { char p[0x54]; V4 x54; V4 x64; char p74[0x88 - 0x74]; float x88; float x8c; } S;
typedef struct { char p[4]; C *x4; char p8[8]; S *x10; char p14[0x28 - 0x14]; V4 x28; int x38; } O;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void rotY(V3 *v, float c, float s) {
    float x;
    x = v->x;
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline void addrot(V4 *d, V3 *v, float c, float s) {
    d->x += v->x * c + v->z * s;
    d->y += v->y;
    d->z += v->x * -s + v->z * c;
}
static inline void cp4(V4 *d, const V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
void fn_8023803c(O *o) {
    V3 v;
    float c, s;
    float a;
    if (o->x38 == 0x11f) {
        cp4(&o->x28, &o->x10->x64);
        a = wrap(3.1415927f + o->x10->x88, 6.2831855f);
    } else {
        cp4(&o->x28, &o->x10->x54);
        a = wrap(3.1415927f + o->x10->x8c, 6.2831855f);
    }
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = o->x4->skeleton->xc[o->x38]->x40;
    c = (float)fn_802d17a8(a);
    s = (float)fn_802d1d10(a);
    addrot(&o->x28, &v, c, s);
}
