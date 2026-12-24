/* Fire_ctor @ 801fd120  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char FireParticleB_ctor[];
extern char FireParticleAnimated_ctor[];
extern char FireParticleA_ctor[];
void __construct_array(void *, void *, void *, M2C_UNK, M2C_UNK);

void *Fire_ctor(char *arg0) {
    __construct_array(arg0 + 0x50, (FireParticleB_ctor), 0, 0x28, 8);
    __construct_array(arg0 + 0x190, (FireParticleAnimated_ctor), 0, 0x2C, 8);
    __construct_array(arg0 + 0x2F0, (FireParticleA_ctor), 0, 0x28, 8);
    return arg0;
}
