/* Ramp_set_angle @ 801f4858  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
f64 cos(f64);
f64 sin(f64);
/* the ramp of 801f48d4: direction from an angle; dir_z / dir_x as in the pivot of 801f3bb0, slope = dir_z / dir_x */
typedef struct Ramp {
    char p0[0x18];
    f32 dir_z, dir_x;
    f32 slope;
    f32 inv_slope;
    f32 angle;
} Ramp;

void Ramp_set_angle(Ramp *ramp, f32 angle) {
    ramp->angle = angle;
    ramp->dir_z = (f32) sin(angle);
    ramp->dir_x = (f32) cos(angle);
    ramp->slope = ramp->dir_z / ramp->dir_x;
    ramp->inv_slope = 1.0f / ramp->slope;
}
