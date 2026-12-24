/* 800729fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_CanCameraSee */
#include "match/ctx.h"
static inline void s3p_(float *x, float *y, float *z, float a, float b, float c) { *x = a; *y = b; *z = c; }
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct W { char p[0x6a400]; f32 lim; } W;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern W *sda_m7538;
extern f32 fabsf_ptr(f32 *);
extern u8 Grid_SegmentIsBlocked(W *, V3 *, V4 *, int, void *, f32);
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
int Grid_CanCameraSee(void * __restrict unused, V3 * __restrict a, const V3 * __restrict b) {
    V4 d;
    V4 *pd = &d;
    f32 w; /* ORIGINAL READS UNSET VALUE: never written, the fourth component of the vector */
    f32 inv, nx, ny, nz, lim, t;
    f32 t1, t2, t3;
    f32 dy, dz, dx;
    s3p_(&dx, &dy, &dz, b->x - a->x, b->y - a->y, b->z - a->z);
    pd->x = dx;
    pd->y = dy;
    pd->z = dz;
    pd->w = w;
    inv = 1.0f / My_sqrtf(dx * dx + dy * dy + dz * dz);
    lim = sda_m7538->lim;
    nx = dx * inv;
    ny = dy * inv;
    nz = dz * inv;
    if (b->y > lim) {
        t = (lim - a->y) / pd->y;
        pd->x = pd->x * t;
        pd->y = pd->y * t;
        pd->z = pd->z * t;
    }
    if (a->x + pd->x > 310.0f) {
        t = (310.0f - a->x) / pd->x;
        pd->x = pd->x * t;
        pd->y = pd->y * t;
        pd->z = pd->z * t;
    } else if (a->x + pd->x < -310.0f) {
        t = (-310.0f - a->x) / pd->x;
        pd->x = pd->x * t;
        pd->y = pd->y * t;
        pd->z = pd->z * t;
    }
    if (a->z + pd->z > 310.0f) {
        t = (310.0f - a->z) / pd->z;
        pd->x = pd->x * t;
        pd->y = pd->y * t;
        pd->z = pd->z * t;
    } else if (a->z + pd->z < -310.0f) {
        t = (-310.0f - a->z) / pd->z;
        pd->x = pd->x * t;
        pd->y = pd->y * t;
        pd->z = pd->z * t;
    }
    {
        f32 x = pd->x, y = pd->y, z = pd->z;
        f32 xs;
        inv = 1.0f / My_sqrtf(x * x + y * y + z * z);
        xs = x;
        xs *= inv;
        y *= inv;
        z *= inv;
        t1 = xs - nx;
        if (fabsf_ptr(&t1) > 0.0001f) goto done;
        t2 = y - ny;
        if (fabsf_ptr(&t2) > 0.0001f) goto done;
        t3 = z - nz;
        fabsf_ptr(&t3);
    }
done:
    return !Grid_SegmentIsBlocked(sda_m7538, a, &d, 1, 0, 0.0f);
}
