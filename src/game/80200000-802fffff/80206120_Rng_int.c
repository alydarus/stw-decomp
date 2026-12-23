/* Rng_int @ 80206120  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 Random_up_to(u32 *, s32);

s32 Rng_int(u32 *seed, s32 max) {
    return Random_up_to(seed, max);
}
