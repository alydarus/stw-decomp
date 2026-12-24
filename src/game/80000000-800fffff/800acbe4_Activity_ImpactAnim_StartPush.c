/* 800acbe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactAnim_StartPush */
/* ORIGINAL READS UNSET VALUE: f27 at 800accb4: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x24]; V4 x24; char p34[0x44 - 0x34]; u8 x44; char p45[0x50 - 0x45]; float x50; char p54[0x233 - 0x54]; struct F8 x233; } A;
typedef struct { char p[4]; A *x4; char p8[0x20 - 8]; struct F8 x20; char p21[3]; float x24; } O;
extern double cos(double);
extern double sin(double);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void Activity_ImpactAnim_StartPush(O *o, float v) {
    float ang, c, k, a, s, w;
    o->x20.a1 = 1;
    o->x20.a2 = 0;
    o->x24 = v;
    if (o->x20.a0) {
        k = 0.0f;
        a = -o->x24;
    } else {
        k = 0.0f;
        a = o->x24;
    }
    ang = o->x4->x50;
    c = cos(ang);
    s = sin(ang);
    set4(&o->x4->x24, k * c + a * s, k, k * -s + a * c, w);
    o->x4->x233.a7 = 1;
    o->x4->x44 = 0;
}

