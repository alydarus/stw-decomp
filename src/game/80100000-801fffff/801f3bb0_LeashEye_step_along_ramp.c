/* LeashEye_step_along_ramp @ 801f3bb0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: approved My_sqrtf from
   include/game/inl_shared.h, named fields and helpers.
   Moves an orbiting point toward its guide line around the pivot by one clamped step.
   Evidence: lfs 0.005 before the two compares = named `f32 eps` (float const local); both coordinates
   loaded before the two stores at the end = inline setter arguments (direct stores: 4 words). */
/* 801f4e48..bc reads bounds at pivot+0/+4/+8/+0xc and direction at +0x18/+0x1c. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

typedef struct Pivot { f32 x, max_x, z, max_z; char p10[8]; f32 dir_z, dir_x; } Pivot;
typedef struct LeashEye {
    char p0[0x50];
    f32 x;
    f32 z;
    char p58[0xbc - 0x58];
    Pivot pivot;
} LeashEye;

f32 CameraStick_CubicCurve(f32 p, f32 k);
f32 Ramp_step(const Pivot *pv, f32 *x, f32 *z, f32 step);

static inline void set_pos(LeashEye *o, f32 x, f32 z)
{
    o->x = x;
    o->z = z;
}

static inline f32 approach(f32 cur, f32 target, f32 step, f32 *rest)
{
    f32 d = target - cur - step;
    u8 hit = 0;
    if (step < 0.0f && d > 0.0f) {
        *rest = -d;
        hit = 1;
    } else if (step > 0.0f && d < 0.0f) {
        *rest = -d;
        hit = 1;
    } else {
        *rest = 0.0f;
    }
    if (hit) return target;
    return cur + step;
}

void LeashEye_step_along_ramp(LeashEye *o, f32 p)
{
    f32 step = CameraStick_CubicCurve(p, 7.5f);
    f32 x = o->x;
    f32 z = o->z;
    f32 dx, dz;
    f32 len;
    f32 tx, tz;
    f32 rest;
    u8 on_line;
    dx = x - o->pivot.x;
    dz = z - o->pivot.z;
    len = My_sqrtf(dx * dx + dz * dz);
    tx = len * o->pivot.dir_x;
    tz = len * o->pivot.dir_z;
    on_line = 0;
    {
        f32 eps = 0.005f;
        if (dz <= tz + eps && tz - eps <= dz) on_line = 1;
    }
    if (on_line) {
        Ramp_step(&o->pivot, &x, &z, step);
    } else {
        if (dz > tz) {
            if (step < 0.0f) dz = approach(dz, tz, step, &rest);
            else dx = approach(dx, tx, step, &rest);
        } else {
            if (step < 0.0f) dx = approach(dx, tx, step, &rest);
            else dz = approach(dz, tz, step, &rest);
        }
        x = dx + o->pivot.x;
        z = dz + o->pivot.z;
        Ramp_step(&o->pivot, &x, &z, rest);
    }
    set_pos(o, x, z);
}
