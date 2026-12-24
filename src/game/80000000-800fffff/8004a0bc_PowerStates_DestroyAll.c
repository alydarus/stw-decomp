/* PowerStates_DestroyAll @ 8004a0bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803500B0[];
extern char __dt__10PowerStateFv[];
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void PowerStates_DestroyAll(void) {
    __destroy_arr((D_803500B0), (__dt__10PowerStateFv), 0x18C, 5);
}
