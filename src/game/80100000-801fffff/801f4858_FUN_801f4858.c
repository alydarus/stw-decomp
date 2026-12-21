/* FUN_801f4858 @ 801f4858  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f23f8 passes the same Ramp to 801f4858 and 801f4bdc. See 801f48d4 for endpoints and slope,
 * 801f3bb0 for dir_z/dir_x. sin (802d1d10) and cos (802d17a8) give slope and its reciprocal. */
#include "match/ctx.h"

typedef struct Ramp {
    f32 x0, x1, z0, z1;
    f32 len0, len1;
    f32 dir_z, dir_x;
    f32 slope, inverse_slope;
    f32 angle, length;
} Ramp;

double sin(double);
double cos(double);

void fn_801f4858(Ramp *r, f32 angle) {
    r->angle = angle;
    r->dir_z = sin(angle);
    r->dir_x = cos(angle);
    r->slope = r->dir_z / r->dir_x;
    r->inverse_slope = 1.0f / r->slope;
}
