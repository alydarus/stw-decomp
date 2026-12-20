/* 801cd8a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801cd8a4 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V3;
typedef struct { char p[0x14]; float x, y, z; char p20[0x50 - 0x20]; float x50; char p54[0xc4 - 0x54]; int xc4; char pc8[0x1c4 - 0xc8]; u8 x1c4; } A;
typedef struct { char p[0x30c]; F8 x30c; } B;
typedef struct { char p[4]; A *x4; char p8[0x20 - 8]; B *x20; char p24[0x38 - 0x24]; int x38; char p3c[4]; float x40; char p44[4]; F8 x48; } O;
extern float D_80360434[];
extern void fn_801cd768(O *, V3 *);
extern double fn_802d1ea0(double, double);
extern float fn_80012ad0(float *);
static inline int rnd(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float x) { return x - 6.2831855f * (float)rnd(x / 6.2831855f); }
static inline float ang(A *a) { return a->x50; }
static inline void setAng(A *a, float w) {
    if (a->x50 != w) a->x1c4 = 1;
    a->x50 = w;
}
void fn_801cd8a4(O *o) {
    float dx, dy, dz, maxr;
    V3 t;
    float d;
    B *b;
    maxr = o->x40 * D_80360434[1];
    fn_801cd768(o, &t);
    dz = t.z - o->x4->z;
    dy = t.y - o->x4->y;
    dx = t.x - o->x4->x;
    d = wrap((float)fn_802d1ea0(dx, dz) - o->x4->x50);
    if (o->x48.a0) {
        float xx = dx * dx;
        float zz = dz * dz;
        if (xx + zz < 9.0f) maxr *= 0.5f;
        b = o->x20;
        if ((b && b->x30c.a0) || (fn_80012ad0(&d) > 0.7853982f && zz + (xx + dy * dy) < 36.0f)) o->x38 = 2;
    } else {
        if (dx * dx + dz * dz < 4.0f) o->x38 = 2;
    }
    if (d < -maxr) {
        d = -maxr;
    } else if (d > maxr) {
        d = maxr;
    } else if (o->x48.a3) {
        o->x48.a3 = 0;
        if (o->x4->xc4 == 9) o->x40 = 25.132742f;
        else o->x40 = 6.2831855f;
    }
    setAng(o->x4, wrap(d + ang(o->x4)));
}
