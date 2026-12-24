/* FUN_802736cc @ 802736cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 __dt__13CharacterMeshFv(void *, s32);
void **Release__6HandleFv(void **arg0) {
    void *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 != 0U) {
        __dt__13CharacterMeshFv(temp_r3, 1);
    }
    *arg0 = 0U;
    return arg0;
}
