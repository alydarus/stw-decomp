/* ColourRange_Random @ 8019aa64  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (mutator output). Picks a random colour between two keys
   (caller 802769c4 fills a particle colour): each channel is from + (to - from) * fn_80206100, except that a green
   or blue channel whose from/to pair equals an earlier channel's pair reuses that result. The first key keeps a
   flag in the top bit of its alpha byte (the DOL masks it to 7 bits); the second key's alpha is a plain byte.
   Shape evidence: the DOL loads `from` before each fn_80206100 call and `to` after it, and converts `from` twice:
   the expression is written in place, left to right (an inline lerp evaluates its arguments first). The 7-bit
   alpha goes through a signed int conversion (xoris) and the plain one through the unsigned path, both before the
   last call, hence the named alpha locals. Only the u8/s32 int-to-float biases are read from .sdata2. */
/* GC 8019aa90 and 8020610c pass the address of the 32-bit seed to 8007c188. */
#include "match/ctx.h"

typedef struct ColourKey { u8 r, g, b; u8 flag : 1, a : 7; } ColourKey;
typedef struct Colour { u8 r, g, b, a; } Colour;
typedef struct ColourRange { ColourKey from; Colour to; } ColourRange;

extern int sda_m6630;
f32 Rng_float(int *rng);

void ColourRange_Random(const ColourRange *c, u8 *out)
{
    out[0] = c->from.r + ((f32)c->to.r - (f32)c->from.r) * Rng_float(&sda_m6630);
    if (c->from.r == c->from.g && c->to.r == c->to.g)
        out[1] = out[0];
    else
        out[1] = c->from.g + ((f32)c->to.g - (f32)c->from.g) * Rng_float(&sda_m6630);
    if (c->from.r == c->from.b && c->to.r == c->to.b)
        out[2] = out[0];
    else if (c->from.g == c->from.b && c->to.g == c->to.b)
        out[2] = out[1];
    else
        out[2] = c->from.b + ((f32)c->to.b - (f32)c->from.b) * Rng_float(&sda_m6630);
    {
        int alpha = c->from.a;
        f32 a0 = alpha;
        f32 a1 = c->to.a;
        out[3] = a0 + (a1 - a0) * Rng_float(&sda_m6630);
    }
}
