/* fn_80078c0c @ 80078c0c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a padded match); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Walk: the state 8005f108, 8005ffbc, 800601dc and others keep while they visit the cells of the grid (16 units per cell, 80078e34)
 * that a segment crosses: fn_80078e34 (80078e34), then fn_80078ef0 (80078ef0) until one returns 1.
 * Called by fn_80078e34. The field names say what this function computes and what fn_80078ef0 does with them.
 * Xbox pair 0xe4540: signs of x0 - x10 and x8 - x18 into the bytes +0x30 / +0x31 (1, -1 or 0); the ratio of the larger
 * to the smaller absolute difference into +0x34 (1e6 when the divisor is 0) with +0x32 telling which axis is larger and
 * +0x38 = 16 * ratio; clamp of +0x34 to +-1e6; +0x3c / +0x40 = x0 / x8 minus 16 * the unsigned counts at +0x20 / +0x24,
 * mirrored (16 - v) for a sign of 1, and the larger axis's value scaled by the ratio. The Xbox inlines fabs (0xe459e);
 * here it is fabsf_ptr (80012ad0) on two stack temporaries (GC 0x80078ca0 and 0x80078cbc store them at +0xc and +0x8).
 * The 16 * ratio store sits in both branches as in the GC (0x80078d00, 0x80078d3c). No padding local is needed. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    V4 from, to;
    u32 x, z;            /* the cell now */
    u32 lastX, lastZ;    /* the cell of the end point */
    s8 stepX, stepZ;     /* 1, -1 or 0: added to x and z by fn_80078ef0 */
    u8 zMajor;          /* 80078c0c selects z when abs(dz) >= abs(dx) */
    char p33;
    f32 ratio;           /* longer over shorter side */
    f32 crossing;        /* a cell's 16 units on the shorter axis, measured along the longer one */
    f32 toNextX, toNextZ; /* distance left to the next cell border in x and in z, both along the longer axis */
} Walk;

f32 fabsf_ptr(f32 *arg0); /* 80012ad0, as data/signatures_800.csv */

void fn_80078c0c(Walk *w)
{
    f32 d0, d8, a0, a8;

    if (w->from.x < w->to.x)
        w->stepX = 1;
    else if (w->from.x > w->to.x)
        w->stepX = -1;
    else
        w->stepX = 0;
    if (w->from.z < w->to.z)
        w->stepZ = 1;
    else if (w->from.z > w->to.z)
        w->stepZ = -1;
    else
        w->stepZ = 0;
    d0 = w->from.x - w->to.x;
    a0 = fabsf_ptr(&d0);
    d8 = w->from.z - w->to.z;
    a8 = fabsf_ptr(&d8);
    if (a0 > a8) {
        if (a8 == 0.0f)
            w->ratio = 1000000.0f;
        else
            w->ratio = a0 / a8;
        w->zMajor = 0;
        w->crossing = 16.0f * w->ratio;
    } else {
        if (a0 == 0.0f)
            w->ratio = 1000000.0f;
        else
            w->ratio = a8 / a0;
        w->zMajor = 1;
        w->crossing = 16.0f * w->ratio;
    }
    if (w->ratio > 1000000.0f)
        w->ratio = 1000000.0f;
    else if (w->ratio < -1000000.0f)
        w->ratio = -1000000.0f;
    w->toNextX = w->from.x - 16.0f * w->x;
    w->toNextZ = w->from.z - 16.0f * w->z;
    if (w->stepX == 1)
        w->toNextX = 16.0f - w->toNextX;
    if (w->stepZ == 1)
        w->toNextZ = 16.0f - w->toNextZ;
    if (w->zMajor)
        w->toNextX *= w->ratio;
    else
        w->toNextZ *= w->ratio;
}
