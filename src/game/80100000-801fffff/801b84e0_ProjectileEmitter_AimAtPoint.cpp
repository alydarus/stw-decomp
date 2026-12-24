/* ProjectileEmitter_AimAtPoint @ 801b84e0  EXACT GC/2.7 - AI-generated (Claude Opus 5.5)
 * Throw velocity: jitter the target by +-r and use target minus origin (801b858c..a8). The horizontal speed is th->speed and the
 * vertical part cancels gravity over the flight time t = len / speed.
 * Evidence:
 * - fn_80206100(&sda_m6630) is the shared random float (same call as 800991d4); 2.0 at r2-0x5000.
 * - sqrtf is MSL cmath's inline (frsqrte + three Newton steps + fpclassify tail, as in 800991d4).
 * - `lo` is a real local: the DOL negates r after the first random call and keeps it in f28, below x/y/z (f31..f29).
 * - the two horizontal quotients are named locals: the DOL multiplies (d/len) * speed with the quotient first.
 * - constants read in the DOL .sdata2: 0.0 (r2-0x5050), 2.0 (-0x5000), 0.5 (-0x5048). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};

struct Thrower {
    char p0[0x24];
    f32 speed;
    f32 gravity;
};

extern "C" {
extern int sda_m6630;
f32 Rng_float(int *seed);
}

extern "C" void ProjectileEmitter_AimAtPoint(Thrower *th, const V3 *target, const V3 *origin, V3 *vel, f32 r) {
    f32 x = target->x;
    f32 y = target->y;
    f32 z = target->z;
    if (r > 0.0f) {
        f32 lo;
        x += (lo = -r) + r * (2.0f * Rng_float(&sda_m6630));
        y += lo + r * (2.0f * Rng_float(&sda_m6630));
        z += lo + r * (2.0f * Rng_float(&sda_m6630));
    }
    V3 d(x - origin->x, y - origin->y, z - origin->z);
    f32 len = sqrtf(d.x * d.x + d.z * d.z);
    f32 t = len / th->speed;
    f32 nx = d.x / len;
    f32 nz = d.z / len;
    *vel = V3(nx * th->speed, d.y / t - 0.5f * th->gravity * t, nz * th->speed);
}
