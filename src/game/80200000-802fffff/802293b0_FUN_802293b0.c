/* FUN_802293b0 @ 802293b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_8022a3f4();

s32 fn_802293b0(char *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((fn_8022a3f4() != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xFC) == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
