/* GassedEffect_ctor @ 80249fe8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char GassedParticle_ctor[];
void __construct_array(void *, void *, void *, M2C_UNK, M2C_UNK);

void *GassedEffect_ctor(char *arg0) {
    __construct_array(arg0 + 0x2C, (GassedParticle_ctor), 0, 0x40, 0x20);
    return arg0;
}
