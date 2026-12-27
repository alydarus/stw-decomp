/* LeashEye_set_ramp_position @ 801f1e04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f3bb0 passes LeashEye.pivot (+0xbc) and its x/z coordinates to 801f4e48.
 * 801f1e04 passes the same bounds to 801f4df4. */
#include "match/ctx.h"

typedef struct Pivot {
    f32 x, max_x, z, max_z;
    char p10[8];
    f32 dir_z, dir_x;
} Pivot;

typedef struct LeashEye {
    char p0[0x50];
    f32 x, z;
    char p58[0xbc - 0x58];
    Pivot pivot;
} LeashEye;

void Ramp_clamp(const Pivot *, f32 *, f32 *);

void SetRampPosition__8LeashEyeFf(LeashEye *orbit, f32 step) {
    f32 x = step * orbit->pivot.dir_x;
    f32 z = step * orbit->pivot.dir_z;

    x += orbit->pivot.x;
    z += orbit->pivot.z;
    Ramp_clamp(&orbit->pivot, &x, &z);
    orbit->x = x;
    orbit->z = z;
}
