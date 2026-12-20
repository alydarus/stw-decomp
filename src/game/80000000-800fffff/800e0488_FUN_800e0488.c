/* FUN_800e0488 @ 800e0488  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800e0b74(s32);

void fn_800e0488(s32 arg0) {
    s32 var_r31;
    u32 var_r30;

    var_r30 = 0U;
    var_r31 = 0;
    do {
        fn_800e0b74(arg0 + var_r31);
        var_r30 += 1;
        var_r31 += 0x100;
    } while (var_r30 < 0x11U);
}
