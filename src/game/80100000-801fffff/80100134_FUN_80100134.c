/* FUN_80100134 @ 80100134  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800ef4bc supplies four colour components from +50..+5c. 800f0458 fades the fourth component alone via 80100148. */
#include "match/ctx.h"

struct Colour {
    u8 channel[3];
    u8 alpha;
};

void fn_80100134(struct Colour *colour, u8 c0, u8 c1, u8 c2, u8 alpha) {
    colour->channel[0] = c0;
    colour->channel[1] = c1;
    colour->channel[2] = c2;
    colour->alpha = alpha;
}
