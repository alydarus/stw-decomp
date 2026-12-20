/* FUN_8019188c @ 8019188c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8019188c(char *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r4 < 0x32) {
        M2C_FIELD(arg0, s32 *, 0x120) = (s32) (temp_r4 + 1);
    }
    M2C_FIELD(arg0, s8 *, 0x125) = 1;
    return 1;
}
