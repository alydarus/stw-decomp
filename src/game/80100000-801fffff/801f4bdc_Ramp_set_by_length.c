/* 801f4bdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ramp_set_by_length; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f23f8 passes the same Ramp to 801f4858 and 801f4bdc. See 801f48d4 for endpoints and slope,
 * 801f3bb0 for dir_z/dir_x. sin (802d1d10) and cos (802d17a8) give slope and its reciprocal. */
#include "match/ctx.h"

#include "include/game/inl_shared.h"

typedef struct Ramp {
    f32 x0, x1, z0, z1;
    f32 len0, len1;
    f32 dir_z, dir_x;
    f32 slope, inverse_slope;
    f32 angle, length;
} Ramp;

static inline f32 len_sq(f32 z, f32 x)
{
    x *= x;
    z *= z;
    return x + z;
}

static inline f32 len(f32 z, f32 x)
{
    return My_sqrtf(len_sq(z, x));
}

void Ramp_set_by_length(Ramp *r, f32 x0, f32 z0, f32 length) {
    r->x0 = x0;
    r->z0 = z0;
    r->len0 = len(r->z0, r->x0);
    {
        f32 dx = length * r->dir_x;
        f32 dz = length * r->dir_z;
        r->x1 = x0 + dx;
        r->z1 = z0 + dz;
    }
    r->len1 = My_sqrtf(len_sq(r->z1, r->x1));
    r->length = length;
}
