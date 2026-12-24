/* Ramp_set_by_x @ 801f48d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: approved My_sqrtf from
   include/game/inl_shared.h, no unused helper.
   Sets a ramp's two end points (x, z) and stores both radii and the ramp length.
   Evidence: separate fmuls + fadds (no fmadds) in each length = squares taken on helper copies (len_sq).
   Evidence (grey): the three fpclassify temps sit at 8/0x10/0xc(r1); only the first length through the
   len() wrapper and the other two as My_sqrtf(len_sq(..)) give that order (all three via len(): 6 OP). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

typedef struct Ramp {
    f32 x0;
    f32 x1;
    f32 z0;
    f32 z1;
    f32 len0;
    f32 len1;
    f32 x18;
    f32 x1c;
    f32 slope;
    char p24[0x2c - 0x24];
    f32 length;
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

void Ramp_set_by_x(Ramp *r, f32 x0, f32 z0, f32 x1)
{
    r->x0 = x0;
    r->z0 = z0;
    r->len0 = len(r->z0, r->x0);
    r->x1 = x1;
    r->z1 = z0 + r->slope * (x1 - x0);
    r->len1 = My_sqrtf(len_sq(r->z1, r->x1));
    {
        f32 dx = r->x1 - r->x0;
        f32 dz = r->z1 - r->z0;
        r->length = My_sqrtf(len_sq(dz, dx));
    }
}
