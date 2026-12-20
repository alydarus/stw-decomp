/* FUN_800a10f8 @ 800a10f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80127174(s32);

void fn_800a10f8(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x548);
    if ((temp_r3 != NULL) && ((u8) M2C_FIELD(temp_r3, u8 *, 0) != 0)) {
        fn_80127174(M2C_FIELD(temp_r3, s32 *, 0x104));
    }
}
