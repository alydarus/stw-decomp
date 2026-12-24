/* BangEffect_dtor @ 8024dce0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char BangSmoke_dtor[];
extern char BangParticle_dtor[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *BangEffect_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x23C) != 0) {
            __destroy_arr(arg0 + 0x23C, (BangSmoke_dtor), 0x20, 2);
        }
        if ((arg0 + 0x3C) != 0) {
            __destroy_arr(arg0 + 0x3C, (BangParticle_dtor), 0x10, 0x20);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
