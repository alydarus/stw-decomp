/* Rng_range @ 80206140  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
int Random_range(u32 *, int, int);

int Rng_range(u32 *seed, int lo, int hi) {
    return Random_range(seed, lo, hi);
}
