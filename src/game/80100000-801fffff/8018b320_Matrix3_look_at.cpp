/* 8018b320 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Matrix3_look_at */
//CPP
#include "match/ctx.h"

/* 8018b320: builds a look-at basis (side, up, forward as three rows of m) from eye to target. When the direction is nearly
   parallel to up (dot >= 0.9962) the second up vector is used instead.
   - The difference and the four cross products are V4 objects built by the three-value constructor: the DOL keeps side and up on
     the stack and reads up2 in the order y, x, z (0x8018b704 on), which the constructor arguments give without extra locals.
   - fx, fy, fz / sx.. / ux.. hold the normalised vector: the DOL keeps it in registers for the next product and for the stores
     into m, with no reload after the second normalisation. */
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
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
static inline f32 mag2(const V4 *v) { return v->x * v->x + v->y * v->y + v->z * v->z; }
static inline void norm(V4 *v) {
    f32 k = 1.0f / My_sqrtf(mag2(v));
    v->x *= k;
    v->y *= k;
    v->z *= k;
}
static inline f32 dot3(f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz) { return ax * bx + ay * by + az * bz; }
extern "C" void Matrix3_look_at(const V4 *eye, const V4 *at, const V4 *up, const V4 *up2, f32 *m) {
    V4 d(at->x - eye->x, at->y - eye->y, at->z - eye->z);
    f32 k = 1.0f / My_sqrtf(mag2(&d));
    d *= k;
    f32 fx = d.x, fy = d.y, fz = d.z;
    m[6] = fx;
    m[7] = fy;
    m[8] = fz;
    if (0.9962f > dot3(fx, fy, fz, up->x, up->y, up->z)) {
        V4 s(up->y * fz - up->z * fy, up->z * fx - up->x * fz, up->x * fy - up->y * fx);
        norm(&s);
        f32 sx = s.x, sy = s.y, sz = s.z;
        V4 u(fy * sz - fz * sy, fz * sx - fx * sz, fx * sy - fy * sx);
        norm(&u);
        m[0] = sx; m[1] = sy; m[2] = sz;
        m[3] = u.x; m[4] = u.y; m[5] = u.z;
    } else {
        V4 u(fy * up2->z - fz * up2->y, fz * up2->x - fx * up2->z, fx * up2->y - fy * up2->x);
        norm(&u);
        f32 ux = u.x, uy = u.y, uz = u.z;
        V4 s(uy * fz - uz * fy, uz * fx - ux * fz, ux * fy - uy * fx);
        norm(&s);
        m[0] = s.x; m[1] = s.y; m[2] = s.z;
        m[3] = ux; m[4] = uy; m[5] = uz;
    }
}
