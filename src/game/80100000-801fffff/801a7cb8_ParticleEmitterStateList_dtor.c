/* ParticleEmitterStateList_dtor @ 801a7cb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Memory_Free(void *);

void *ParticleEmitterStateList_dtor(void *arg0, s16 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        Memory_Free(arg0);
    }
    return arg0;
}
