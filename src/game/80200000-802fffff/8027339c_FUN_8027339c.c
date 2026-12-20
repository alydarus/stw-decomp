/* FUN_8027339c @ 8027339c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80268d78(s32);
M2C_UNK fn_802736cc(char *);

void fn_8027339c(char *arg0) {
    u32 temp_r3;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r3 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r3 != 0U) {
        fn_80268d78((s32) temp_r3);
        M2C_FIELD(arg0, u32 *, 0) = 0U;
    }
    fn_802736cc(arg0 + 4);
}
