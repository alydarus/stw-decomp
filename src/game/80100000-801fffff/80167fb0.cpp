/* 80167fb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80167fb0 */
//CPP
#include "match/ctx.h"

/* Damped spring step: moves C toward the target T, out = new position, moved = signed length of the step.
   T is a non-const __restrict pointer: *out = *T stores out->x at 80168034 and then loads T->y and T->z again (8016803c, 80168040),
   although both were loaded for the difference; the loads for the difference move over its stores.
   The length is taken twice with Len(), which calls the float overload of sqrt from <cmath> (frsqrte at 801680a0 and again for the unit direction). */
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator*(f32 s) const { return V4(x * s, y * s, z * s); }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const;
};
inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }

struct Sp {
    char pad[0x14];
    f32 k, c, eps;
};
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
extern "C" f32 fabsf_ptr(f32 *);
static inline f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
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
/* The float overload of sqrt in the Metrowerks <cmath>: include/refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath lines 170-172 */
inline f32 sqrt(f32 x) { return My_sqrtf(x); }
inline f32 V4::Len() const { return sqrt(LenSq()); }
inline bool Close(const V4 *a, const V4 *b, f32 e)
{
    if (a->x < b->x - e || a->x > b->x + e) return false;
    if (a->y < b->y - e || a->y > b->y + e) return false;
    if (a->z < b->z - e || a->z > b->z + e) return false;
    return true;
}
extern "C" bool Integrate__6SpringFffPC12SpringParamsRC4Vec4P4Vec4P4Vec4Pf(Sp *s, f32 dt, f32 maxstep, const V4 *C, V4 *__restrict T, const V4 *Tp, V4 *out, f32 *moved)
{
    V4 d(C->x - T->x, C->y - T->y, C->z - T->z);
    if (0.0f == d.x && 0.0f == d.y && 0.0f == d.z) {
        *out = *T;
        return false;
    }
    V4 t = (*Tp - *T) * dt;
    f32 dist = d.Len();
    if (dist < s->eps) {
        *out = *T;
        return false;
    }
    f32 force = s->k * -dist - s->c * ((d.x * t.x + d.y * t.y + d.z * t.z) / dist);
    f32 inv = 1.0f / d.Len();
    f32 step = force * dt;
    f32 ux = d.x * inv;
    f32 uy = d.y * inv;
    f32 uz = d.z * inv;
    if (fabsf_ptr(&step) < s->eps) {
        if (step < 0.0f) step = -s->eps;
        else step = s->eps;
    }
    if (maxstep > 0.0f && fabsf_ptr(&step) > maxstep) {
        if (step < 0.0f) {
            f32 m = -maxstep;
            ux *= m; uy *= m; uz *= m;
        } else {
            ux *= maxstep; uy *= maxstep; uz *= maxstep;
        }
        *moved = fabsf_ptr(&maxstep);
    } else {
        ux *= step; uy *= step; uz *= step;
        *moved = fabsf_ptr(&step);
    }
    V4 r(C->x + ux, C->y + uy, C->z + uz);
    /* ORIGINAL READS UNSET VALUE: r.w is never set and is stored into out->w (DOL 80168398; fix for PC port) */
    *out = r;
    return !Close(out, C, s->eps);
}
