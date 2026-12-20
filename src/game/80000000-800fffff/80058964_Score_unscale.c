/* Score_unscale @ 80058964  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80058964(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x210);
    if (temp_r0 == 0) {
        var_r4 *= 2;
    }
    if (temp_r0 == 2) {
        var_r4 = var_r4 >> 1;
    }
    if (temp_r0 == 3) {
        var_r4 = var_r4 >> 2;
    }
    return var_r4;
}
