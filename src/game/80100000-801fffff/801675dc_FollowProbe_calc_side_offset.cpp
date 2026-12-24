/* 801675dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_calc_side_offset */
//CPP
#include "match/ctx.h"

typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
struct V4 {
    f32 x, y, z, w; /* ORIGINAL READS UNSET VALUE: never written, the fourth component of the vector */
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct P { char p[0xa9]; unsigned char use_side_offset; };
struct O { char p[0x1c]; P *state; char p20[0x70 - 0x20]; V4 v; };
extern f32 sda2_m5adc;
extern f32 sda2_m5ad8;
static inline bool small(f32 x) {
    bool r = false;
    if (x <= 0.01f && -0.01f <= x) r = true;
    return r;
}
extern "C" void FollowProbe_fit_side_offset(O *, f32, const V4 *, const V4 *, V4 *);
extern "C" void FollowProbe_calc_side_offset(O *o, f32 t, const V4 *a, const V4 *b, V4 *out) {
    if (t > 0.0f && !(small(o->v.x) && small(o->v.z))) {
        out->x = o->v.x;
        out->y = o->v.y;
        out->z = o->v.z;
        out->w = o->v.w;
        out->y = 0.0f;
        f32 len = My_sqrtf(out->x * out->x + out->y * out->y + out->z * out->z);
        f32 inv = 1.0f / len;
        out->x *= inv;
        out->y *= inv;
        out->z *= inv;
        f32 s = 0.2f * t;
        if (s > 0.3f) s = 0.3f;
        out->x *= s;
        out->y *= s;
        out->z *= s;
        if (o->state->use_side_offset) FollowProbe_fit_side_offset(o, t, a, b, out);
    } else {
        *out = V4(0.0f, 0.0f, 0.0f);
    }
}
