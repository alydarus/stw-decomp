/* FUN_80101258 @ 80101258  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80100764 passes the colour to 801011ec, which packs bytes 0, 1 and 2 into bits 15..11, 10..6 and 5..1. */
#include "match/ctx.h"

struct Colour {
    u8 channel[4];
};

u8 fn_80101258(const struct Colour *colour) {
    return colour->channel[2];
}
