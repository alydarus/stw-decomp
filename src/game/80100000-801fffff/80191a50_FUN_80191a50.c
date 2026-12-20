/* FUN_80191a50 @ 80191a50  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80191a50(char *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (((u32) M2C_FIELD(arg0, u32 *, 0x1A0) != 0U) && ((u32) M2C_FIELD(arg0, u32 *, 0x1AC) == 0U)) {
        var_r4 = 1;
    }
    return var_r4;
}
