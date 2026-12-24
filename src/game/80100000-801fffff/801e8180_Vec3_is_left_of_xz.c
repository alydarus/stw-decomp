/* Vec3_is_left_of_xz @ 801e8180  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80165030 passes two xyz vectors and uses their dot product as a cosine. GC 801e8198 includes the y times zero term. */
#include "match/ctx.h"
#include "include/gc_types.h"

s32 Vec3_is_left_of_xz(const Vec3 *a, const Vec3 *b, f32 *dot) {
    f32 zero, ay, bx, ax, bz, az;
    s32 nonnegative;

    bz = b->z;
    nonnegative = 0;
    ay = a->y;
    zero = 0.0f;
    ax = a->x;
    bx = b->x;
    az = a->z;

    if (az * bx + (ax * -bz + ay * zero) >= zero) {
        nonnegative = 1;
    }
    if (dot) {
        *dot = az * bz + (ax * bx + ay * b->y);
    }
    return nonnegative;
}
