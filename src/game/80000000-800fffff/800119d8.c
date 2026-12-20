/* 800119d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800119d8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct A {
    char p[0x14];
    float x14;
    char p18[4];
    float x1c;
    char p20[4];
    V4 x24;
    char p34[0x50 - 0x34];
    float x50;
    char p54[0x1c4 - 0x54];
    u8 x1c4;
} A;
typedef struct O {
    char p[4];
    A *x4;
    char p8[8];
    float x10;
    char p14[4];
    float x18;
    char p1c[0x30 - 0x1c];
    u8 x30;
    u8 x31;
    char p32[2];
    float x34;
} O;
extern double fn_802d1ea0(double, double);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
void fn_800119d8(O *o) {
    float ang, c, z0;
    float r, w, s, t;
    A *a;
    if (!o->x30) return;
    ang = fn_802d1ea0(o->x10 - o->x4->x14, o->x18 - o->x4->x1c);
    a = o->x4;
    if (a->x50 != ang) a->x1c4 = 1;
    a->x50 = ang;
    r = o->x34;
    if (o->x31) {
        t = WRAP(ang - 1.5707964f);
    } else {
        t = WRAP(1.5707964f + ang);
    }
    s = fn_802d17a8(t);
    c = fn_802d1d10(t);
    z0 = 0.0f;
    a = o->x4;
    a->x24.x = z0 * s + r * c;
    a->x24.y = z0;
    a->x24.z = z0 * -c + r * s;
    a->x24.w = w;
}
