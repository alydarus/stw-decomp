/* 8007b79c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007b79c */
//CPP
#include "match/ctx.h"

/* 8007b79c: slerp from *a to b; b is negated first when -b is the nearer of the two */
typedef float f32;
struct Q {
    f32 x, y, z, w;
    Q() {}
    Q(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
};
extern "C" double fn_802d1e60(double);
extern "C" double fn_802d1d10(double);

/* |a - b|^2 - |a + b|^2 > 0: the other sign of b is closer to a */
static inline void takeNearer(const Q *a, Q &b) {
    f32 d, m, s;
    m = a->w - b.w;
    s = a->w + b.w;
    d = m * m - s * s;
    m = a->x - b.x;
    s = a->x + b.x;
    d += m * m - s * s;
    m = a->y - b.y;
    s = a->y + b.y;
    d += m * m - s * s;
    m = a->z - b.z;
    s = a->z + b.z;
    d += m * m - s * s;
    if (d > 0.0f) {
        b.w = -b.w;
        b.x = -b.x;
        b.y = -b.y;
        b.z = -b.z;
    }
}

extern "C" Q fn_8007b79c(const Q *a, Q b, f32 t)
{
    takeNearer(a, b);
    f32 dot = a->w * b.w + a->x * b.x + a->y * b.y + a->z * b.z;
    if (1.0f - dot < 0.007f) {
        return Q(t * (b.x - a->x) + a->x, t * (b.y - a->y) + a->y, t * (b.z - a->z) + a->z, t * (b.w - a->w) + a->w);
    }
    f32 th = fn_802d1e60(dot);
    f32 inv = 1.0f / (f32)fn_802d1d10(th);
    f32 s0 = inv * (f32)fn_802d1d10((1.0f - t) * th);
    f32 s1 = inv * (f32)fn_802d1d10(t * th);
    return Q(s0 * a->x + s1 * b.x, s0 * a->y + s1 * b.y, s0 * a->z + s1 * b.z, s0 * a->w + s1 * b.w);
}
