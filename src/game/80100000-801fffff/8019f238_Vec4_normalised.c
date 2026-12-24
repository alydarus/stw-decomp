/* 8019f238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Vec4_normalised */
#include "match/ctx.h"
typedef float f32;
typedef struct { float x, y, z, w; } V4;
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
static inline float sq(float v) { return v * v; }
void Vec4_normalised(V4 *out, const V4 *v) {
    V4 t;
    V4 *pt = &t;
    float k;
    pt->x = v->x;
    pt->y = v->y;
    pt->z = v->z;
    pt->w = v->w;
    k = 1.0f / My_sqrtf(sq(v->z) + (sq(v->x) + sq(v->y)));
    pt->x *= k;
    pt->y *= k;
    pt->z *= k;
    out->x = pt->x;
    out->y = pt->y;
    out->z = pt->z;
    out->w = pt->w;
}
