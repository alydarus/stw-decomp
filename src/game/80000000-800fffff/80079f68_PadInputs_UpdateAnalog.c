/* 80079f68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PadInputs_UpdateAnalog */
#include "match/ctx.h"
typedef float f32;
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
typedef signed char s8;
typedef struct P { int x0; int x4; } P;
typedef struct O { P *x0; f32 x4, x8, xc, main_x, unread_14, unread_18; } O;
extern struct { s8 x0, x1, x2, x3, x4, x5; char p6[6]; } D_80385970;
static inline f32 dz(f32 len) {
    f32 s;
    if (0.0f == len) return 0.0f;
    s = len > 1.0f ? 1.0f : len;
    if (s > 0.35f) { s -= 0.35f; s *= 1.5384616f; }
    else s = 0.0f;
    return s / len;
}
void PadInputs_UpdateAnalog(O *o) {
    f32 k;
    if (o->x0->x4 < 0) {
        o->x8 = 0.0f;
        o->x4 = 0.0f;
        o->unread_18 = 0.0f;
        o->unread_14 = 0.0f;
        return;
    }
    o->x8 = 0.022727273f * (f32)D_80385970.x4;
    o->x4 = 0.022727273f * (f32)D_80385970.x5;
    o->xc = 0.017857144f * (f32)D_80385970.x3;
    o->main_x = 0.017857144f * (f32)D_80385970.x2;
    {
        f32 a = o->x8, b = o->x4;
        k = dz(My_sqrtf(b * b + a * a));
    }
    o->x4 *= k;
    o->x8 *= k;
    {
        f32 a = o->main_x, b = o->xc;
        k = dz(My_sqrtf(b * b + a * a));
    }
    o->xc *= k;
    o->main_x *= k;
}
