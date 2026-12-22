/* fn_80078c0c @ 80078c0c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a padded match)
 * Xbox pair 0xe4540: signs of x0 - x10 and x8 - x18 into the bytes +0x30 / +0x31 (1, -1 or 0); the ratio of the larger
 * to the smaller absolute difference into +0x34 (1e6 when the divisor is 0) with +0x32 telling which axis is larger and
 * +0x38 = 16 * ratio; clamp of +0x34 to +-1e6; +0x3c / +0x40 = x0 / x8 minus 16 * the unsigned counts at +0x20 / +0x24,
 * mirrored (16 - v) for a sign of 1, and the larger axis's value scaled by the ratio. The Xbox inlines fabs (0xe459e);
 * here it is fn_80012ad0 (80012ad0) on two stack temporaries (GC 0x80078ca0 and 0x80078cbc store them at +0xc and +0x8).
 * The 16 * ratio store sits in both branches as in the GC (0x80078d00, 0x80078d3c). No padding local is needed. */
#include "match/ctx.h"

typedef struct W_80078c0c {
    f32 x0, x4, x8, xc;     /* first point (x0 / x8 compared) */
    f32 x10, x14, x18, x1c; /* second point */
    u32 x20, x24;           /* unsigned counts scaled by 16 */
    u8 pad28[8];
    s8 x30;
    s8 x31;
    u8 x32;
    u8 pad33;
    f32 x34, x38;
    f32 x3c, x40;
} W_80078c0c;

f32 fn_80012ad0(f32 *arg0); /* 80012ad0, as data/signatures_800.csv */

void fn_80078c0c(W_80078c0c *w)
{
    f32 d0, d8, a0, a8;

    if (w->x0 < w->x10)
        w->x30 = 1;
    else if (w->x0 > w->x10)
        w->x30 = -1;
    else
        w->x30 = 0;
    if (w->x8 < w->x18)
        w->x31 = 1;
    else if (w->x8 > w->x18)
        w->x31 = -1;
    else
        w->x31 = 0;
    d0 = w->x0 - w->x10;
    a0 = fn_80012ad0(&d0);
    d8 = w->x8 - w->x18;
    a8 = fn_80012ad0(&d8);
    if (a0 > a8) {
        if (a8 == 0.0f)
            w->x34 = 1000000.0f;
        else
            w->x34 = a0 / a8;
        w->x32 = 0;
        w->x38 = 16.0f * w->x34;
    } else {
        if (a0 == 0.0f)
            w->x34 = 1000000.0f;
        else
            w->x34 = a8 / a0;
        w->x32 = 1;
        w->x38 = 16.0f * w->x34;
    }
    if (w->x34 > 1000000.0f)
        w->x34 = 1000000.0f;
    else if (w->x34 < -1000000.0f)
        w->x34 = -1000000.0f;
    w->x3c = w->x0 - 16.0f * w->x20;
    w->x40 = w->x8 - 16.0f * w->x24;
    if (w->x30 == 1)
        w->x3c = 16.0f - w->x3c;
    if (w->x31 == 1)
        w->x40 = 16.0f - w->x40;
    if (w->x32)
        w->x3c *= w->x34;
    else
        w->x40 *= w->x34;
}
