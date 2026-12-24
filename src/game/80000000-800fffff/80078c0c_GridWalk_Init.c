/* GridWalk_Init @ 80078c0c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a padded match)
 * Xbox pair 0xe4540: signs of from_x - to_x and from_z - to_z into the bytes +0x30 / +0x31 (1, -1 or 0); the ratio of the larger
 * to the smaller absolute difference into +0x34 (1e6 when the divisor is 0) with +0x32 telling which axis is larger and
 * +0x38 = 16 * ratio; clamp of +0x34 to +-1e6; +0x3c / +0x40 = from_x / from_z minus 16 * the unsigned counts at +0x20 / +0x24,
 * mirrored (16 - v) for a sign of 1, and the larger axis's value scaled by the ratio. The Xbox inlines fabs (0xe459e);
 * here it is fn_80012ad0 (80012ad0) on two stack temporaries (GC 0x80078ca0 and 0x80078cbc store them at +0xc and +0x8).
 * The 16 * ratio store sits in both branches as in the GC (0x80078d00, 0x80078d3c). No padding local is needed. */
/* Field names: the walk of 8005f108 through the 16-unit cells: from, to, current cell, direction of the steps, way left to the next cell */
#include "match/ctx.h"

typedef struct W_80078c0c {
    f32 from_x, x4, from_z, xc;     /* first point (from_x / from_z compared) */
    f32 to_x, x14, to_z, x1c; /* second point */
    u32 cell_x, cell_z;           /* unsigned counts scaled by 16 */
    u8 pad28[8];
    s8 step_x;
    s8 step_z;
    u8 x_is_longer;
    u8 pad33;
    f32 ratio, ratio_per_cell;
    f32 left_x, left_z;
} W_80078c0c;

f32 fabsf_ptr(f32 *arg0); /* 80012ad0, as data/signatures_800.csv */

void GridWalk_Init(W_80078c0c *w)
{
    f32 d0, d8, a0, a8;

    if (w->from_x < w->to_x)
        w->step_x = 1;
    else if (w->from_x > w->to_x)
        w->step_x = -1;
    else
        w->step_x = 0;
    if (w->from_z < w->to_z)
        w->step_z = 1;
    else if (w->from_z > w->to_z)
        w->step_z = -1;
    else
        w->step_z = 0;
    d0 = w->from_x - w->to_x;
    a0 = fabsf_ptr(&d0);
    d8 = w->from_z - w->to_z;
    a8 = fabsf_ptr(&d8);
    if (a0 > a8) {
        if (a8 == 0.0f)
            w->ratio = 1000000.0f;
        else
            w->ratio = a0 / a8;
        w->x_is_longer = 0;
        w->ratio_per_cell = 16.0f * w->ratio;
    } else {
        if (a0 == 0.0f)
            w->ratio = 1000000.0f;
        else
            w->ratio = a8 / a0;
        w->x_is_longer = 1;
        w->ratio_per_cell = 16.0f * w->ratio;
    }
    if (w->ratio > 1000000.0f)
        w->ratio = 1000000.0f;
    else if (w->ratio < -1000000.0f)
        w->ratio = -1000000.0f;
    w->left_x = w->from_x - 16.0f * w->cell_x;
    w->left_z = w->from_z - 16.0f * w->cell_z;
    if (w->step_x == 1)
        w->left_x = 16.0f - w->left_x;
    if (w->step_z == 1)
        w->left_z = 16.0f - w->left_z;
    if (w->x_is_longer)
        w->left_x *= w->ratio;
    else
        w->left_z *= w->ratio;
}
