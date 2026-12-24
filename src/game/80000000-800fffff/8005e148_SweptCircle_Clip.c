/* 8005e148 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SweptCircle_Clip */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
extern float D_804782E0[16];
extern double __frsqrte(double);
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
static inline void Sq(float *px) {
    float x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (f32)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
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
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline void set2(V3 *v, float x, float y) { v->x = x; v->y = y; }
static inline void mov2(V3 *c, const V3 *a, float x, float y) { c->x = a->x + x; c->y = a->y + y; }
u8 SweptCircle_Clip(const V3 *a, const V3 *b, V3 *c, const float *r) {
    float dx, dy, ax, ay, aa, rr;
    float A, B, r2, d;
    float t0, s, t;
    float px, py;
    dy = c->y - b->y;
    dx = c->x - b->x;
    ay = b->y - a->y;
    ax = b->x - a->x;
    rr = *r + a->z;
    A = 2.0f * (dx * dx + dy * dy);
    aa = ax * ax + ay * ay;
    B = 2.0f * (ax * dx + ay * dy);
    r2 = rr * rr;
    d = B * B - 2.0f * A * (aa - r2);
    if (d <= 0.0f) return 0;
    t0 = -B / A;
    s = My_sqrtf(d) / A;
    t = t0 - s;
    if (t >= 1.0f) return 0;
    if (t0 + s <= 0.0f) return 0;
    if (t > 0.0f) {
        c->x = t * dx + b->x;
        c->y = t * dy + b->y;
        return 1;
    }
    {
        Sq(&aa);
        aa = (0.001f + rr) / aa;
        ax *= aa;
        ay *= aa;
        c->x = a->x + ax;
        c->y = a->y + ay;
    }
    return 1;
}
