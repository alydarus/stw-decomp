/* Random_up_to @ 8007c1dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: Rng_int (8020612c) forwards here. This steps the seed as 8007c128 does and scales the 15 bits to 0..max. */
#include "match/ctx.h"
s32 Random_up_to(u32 *seed, s32 max) {
    *seed = *seed * 214013 + 2531011;
    return (s32)((max + 1) * ((*seed >> 16) & 0x7FFF) - 1) / 32767;
}
