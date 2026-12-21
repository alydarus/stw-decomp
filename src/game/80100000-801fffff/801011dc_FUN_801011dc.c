/* FUN_801011dc @ 801011dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80100764 passes the returned pointer to 80101158, which packs channels 0, 1 and 2 from high to low. */
#include "match/ctx.h"

struct Colour {
    u8 channel[3];
};

struct Colour *fn_801011dc(struct Colour *colour, u8 low, u8 middle, u8 high) {
    colour->channel[2] = low;
    colour->channel[1] = middle;
    colour->channel[0] = high;
    return colour;
}
