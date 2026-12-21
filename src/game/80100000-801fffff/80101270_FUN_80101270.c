/* FUN_80101270 @ 80101270  EXACT GC/2.7 -O4,s (passthru ['s8u8']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80100764 passes the returned pointer to 801011ec, which packs channels 0, 1 and 2 from high to low. */
#include "match/ctx.h"

struct Colour {
    u8 channel[4];
};

struct Colour *fn_80101270(struct Colour *colour, u8 low, u8 middle, u8 high) {
    colour->channel[3] = 0xff;
    colour->channel[2] = low;
    colour->channel[1] = middle;
    colour->channel[0] = high;
    return colour;
}
