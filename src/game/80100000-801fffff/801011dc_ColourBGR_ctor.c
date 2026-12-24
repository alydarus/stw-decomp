/* ColourBGR_ctor @ 801011dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/color_bgra.h"
/* colour from (r, g, b), alpha left as it is; see color_bgra.h */
ColorBGRA *ColourBGR_ctor(ColorBGRA *c, s8 r, s8 g, s8 b) {
    c->r = r;
    c->g = g;
    c->b = b;
    return c;
}
