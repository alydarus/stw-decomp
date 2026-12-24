/* 801cd768 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FE9C_get_goal; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the entity uid as in character_generated.h; the character fields are named as in character_generated.h and
   health_generated.h; owner and id of the activity as in gc_types.h. */
/* ORIGINAL READS UNSET VALUE: f28 at 801cd828: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p0[0x14]; float pos_x, pos_y, pos_z; char p20[0x30c - 0x20]; F8 state30c; } T;
typedef struct { char p0[0x50]; float yaw; } A;
typedef struct { char p0[4]; A *owner; char p8[8]; V4 x10; T *x20; char p24[0x18]; float x3c; char p40[8]; F8 x48; } O;
extern double cos(double);
extern double sin(double);
static inline void set4(V4 *d, float x, float y, float z, float w) {
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}
static inline void calc(O *o, T *t, float r, float k, float s, float c, float w) {
    set4(&o->x10, t->pos_x + (r * s + k * c), t->pos_y + k, t->pos_z + (r * -c + k * s), w);
}
static inline void cp(V4 *d, O *o) {
    d->x = o->x10.x;
    d->y = o->x10.y;
    d->z = o->x10.z;
    d->w = o->x10.w;
}
void Activity_8032FE9C_get_goal(O *o, V4 *out) {
    if (o->x48.a) {
        T *t = o->x20;
        if (t != 0 && !t->state30c.c) {
            float r = o->x3c;
            float a = o->owner->yaw;
            float s = cos(a);
            float c = sin(a);
            float w;
            calc(o, o->x20, r, 0.0f, s, c, w);
        }
        cp(out, o);
        return;
    }
    cp(out, o);
}
