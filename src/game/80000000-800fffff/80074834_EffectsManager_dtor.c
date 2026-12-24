/* EffectsManager_dtor @ 80074834  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *fn_8006bad4(void *, M2C_UNK);
M2C_UNK Memory_Free(void *);

void *EffectsManager_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_8006bad4(arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
