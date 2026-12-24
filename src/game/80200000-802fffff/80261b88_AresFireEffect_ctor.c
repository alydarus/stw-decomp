/* AresFireEffect_ctor @ 80261b88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char AresFireSmoke_ctor[];
extern char AresFireFlame_ctor[];
void __construct_array(void *, void *, void *, M2C_UNK, M2C_UNK);

void *AresFireEffect_ctor(char *arg0) {
    __construct_array(arg0 + 0x20, (AresFireSmoke_ctor), 0, 0x20, 4);
    __construct_array(arg0 + 0xA0, (AresFireFlame_ctor), 0, 0x24, 1);
    return arg0;
}
