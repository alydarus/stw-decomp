/* MinataurSnortEffect_dtor @ 8024377c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char MinataurSnortParticle_dtor[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *MinataurSnortEffect_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x234) != 0) {
            __destroy_arr(arg0 + 0x234, (MinataurSnortParticle_dtor), 0x30, 0x80);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
