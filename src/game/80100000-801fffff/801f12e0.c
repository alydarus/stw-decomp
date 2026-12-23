/* 801f12e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f12e0; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct P { f32 x0, x4, x8, xc, x10; } P;
typedef struct O {
    char p0[4]; f32 x4; u8 x8, x9, xa, xb, xc, xd, xe, xf;
    f32 x10, x14, x18, x1c; u8 x24_pad[4]; u8 x24, x25, x26, x27;
    V4 d; f32 x38, x3c;
    f32 x40, x44, x48, x4c, x50, x54;
    int x58; f32 x5c, x60, x64; char p68[5]; u8 x6d; char p6e[0x91 - 0x6e]; u8 x91; char p92[6];
    u8 x98, x99; char p9a[2]; f32 x9c, xa0, xa4, xa8; char pac[0xec - 0xac]; char xec[4];
} O;
extern void fn_801f15a0(O *, f32, void *, const P *);
extern double sin(double);
extern double cos(double);
extern void fn_80167e4c(u8 *, int);
extern void Reset__5ProbeFv(void *);

static inline void set4(V4 *d, f32 x, f32 y, f32 z, f32 w) { d->x = x; d->y = y; d->z = z; d->w = w; }
void fn_801f12e0(O *o, void *a, const P *p, f32 t) {
    f32 len;
    fn_801f15a0(o, t, a, p);
    {
        f32 w;
        set4(&o->d, o->x10 - p->x0, o->x14 - p->x4, o->x18 - p->x8, w);
    }
    o->d.y = 0.0f;
    o->x38 = My_sqrtf(o->d.x * o->d.x + o->d.z * o->d.z);
    if (0.0f == o->x38) {
        o->d.x = sin(p->x10);
        o->d.z = cos(p->x10);
        o->x38 = 1.0f;
        o->x3c = o->x14 - p->x4;
    } else {
        len = 1.0f / o->x38;
        o->d.x *= len;
        o->d.z *= len;
        o->x3c = o->x14 - p->x4;
    }
    o->x40 = o->d.x;
    o->x44 = o->d.y;
    o->x48 = o->d.z;
    o->x4c = o->d.w;
    o->x50 = o->x38;
    o->x54 = o->x3c;
    o->x98 = 1;
    o->x99 = 0;
    o->x9c = o->x10;
    o->xa0 = o->x14;
    o->xa4 = o->x18;
    o->xa8 = o->x1c;
    fn_80167e4c(&o->x98, 2);
    o->x58 = 0;
    o->x5c = 1000.0f;
    o->x60 = 0.0f;
    o->x64 = 0.0f;
    o->x6d = 1;
    o->x91 = 0;
    Reset__5ProbeFv(o->xec);
    o->xf = 0;
    o->xe = 0;
    o->xd = 0;
    o->xc = 0;
    o->xb = 0;
    o->xa = 0;
    o->x9 = 0;
    o->x8 = 0;
    o->x4 = 1.0f;
    o->x24 = 0;
    o->x25 = 0;
    o->x26 = 0;
    o->x27 = 1;
}
