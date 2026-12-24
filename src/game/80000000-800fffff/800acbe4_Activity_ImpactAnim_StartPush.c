/* 800acbe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactAnim_StartPush */
/* ORIGINAL READS UNSET VALUE: f27 at 800accb4: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[4]; Character *x4; char p8[0x20 - 8]; struct Bits8 x20; char p21[3]; float x24; } O;
extern double cos(double);
extern double sin(double);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void Activity_ImpactAnim_StartPush(O *o, float v) {
    float ang, c, k, a, s, w;
    o->x20.b1 = 1;
    o->x20.b2 = 0;
    o->x24 = v;
    if (o->x20.b0) {
        k = 0.0f;
        a = -o->x24;
    } else {
        k = 0.0f;
        a = o->x24;
    }
    ang = o->x4->yaw;
    c = cos(ang);
    s = sin(ang);
    set4(&o->x4->vel, k * c + a * s, k, k * -s + a * c, w);
    o->x4->flags233.b7 = 1;
    o->x4->phys_enabled = 0;
}

