/* FUN_800a1a44 @ 800a1a44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_800a1a44(void *arg0) {
    s32 var_r4;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x36);
    var_r4 = 0;
    if ((temp_r0 >= 3U) || ((temp_r0 >= 2U) && ((u8) M2C_FIELD(arg0, u8 *, 0x35) >= 5U))) {
        var_r4 = 1;
    }
    return var_r4;
}
