/* ColourBGRA_ctor @ 80101270  EXACT GC/2.7 -O4,s (passthru ['s8u8']) - worker B */
#include "match/ctx.h"
#include "match/color_bgra.h"
/* opaque colour from (r, g, b); see color_bgra.h */
ColorBGRA *ColourBGRA_ctor(ColorBGRA *c, u8 r, u8 g, u8 b) {
    c->a = 0xFF;
    c->r = r;
    c->g = g;
    c->b = b;
    return c;
}
