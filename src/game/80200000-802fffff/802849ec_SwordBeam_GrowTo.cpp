/* 802849ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func SwordBeam_GrowTo */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

// variant 2: dy = b->y - a->y;     dx = b->
extern "C" double __frsqrte(double);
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
struct M44 {
    f32 m[16];
    M44() {}
    M44(int) {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
    }
};
struct V3 { f32 x, y, z; };
struct TM { f32 a, dt, pad[2]; };
extern TM D_80360434;
struct T { char pad[0x14]; M44 m14; f32 f54; u8 b58; };
extern "C" u8 SwordBeam_GrowTo(T *t, V3 *a, V3 *b) {
    u8 r;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 step;
    f32 d;
    r = 0;
    dy = b->y - a->y;
    dx = b->x - a->x;
    dz = b->z - a->z;
    step = 40.0f * D_80360434.dt;
    d = My_sqrtf(dx * dx + dy * dy + dz * dz);
    if (d - t->f54 < step) {
        t->f54 = d;
        r = 1;
    } else {
        t->f54 = t->f54 + step;
    }
    {
        M44 m = ((const M44 &)IdentityMatrix());
        m.m[0] = 0.008f * t->f54; m.m[5] = t->f54; m.m[10] = 0.008f * t->f54; m.m[15] = 1.0f;
        m.m[4] = m.m[8] = m.m[12] = 0.0f;
        m.m[1] = m.m[9] = m.m[13] = 0.0f;
        m.m[2] = m.m[6] = m.m[14] = 0.0f;
        m.m[3] = m.m[7] = m.m[11] = 0.0f;
        m.m[3] = a->x; m.m[7] = a->y; m.m[11] = a->z;
        t->m14 = m;
    }
    t->b58 = 1;
    return r;
}

