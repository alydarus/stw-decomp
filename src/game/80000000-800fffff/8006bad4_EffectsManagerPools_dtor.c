/* EffectsManagerPools_dtor @ 8006bad4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* destroys the part at +4 of the EffectsManager (only call: 80074834, its destructor); 8006bb10 is the constructor of the
   same part, the pools of effects. The pools themselves are not freed here. */
#include "match/ctx.h"
M2C_UNK Memory_Free(void *);

void *EffectsManagerPools_dtor(void *arg0, s16 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        Memory_Free(arg0);
    }
    return arg0;
}
