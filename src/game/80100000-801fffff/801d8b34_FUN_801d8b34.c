/* FUN_801d8b34 @ 801d8b34  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800e786c(s32, M2C_UNK, M2C_UNK, M2C_UNK);

void fn_801d8b34(char *arg0, u32 arg1, u8 arg2) {
    u8 var_r5;

    var_r5 = 0;
    if (arg2 != 0) {
        if (((u8) M2C_FIELD(arg0, u8 *, 0x55) != 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x6C) == arg1)) {
            var_r5 = 1;
        }
    } else if (((u8) M2C_FIELD(arg0, u8 *, 0x55) == 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x6C) == arg1)) {
        var_r5 = 1;
    }
    if (var_r5 != 0) {
        fn_800e786c(M2C_FIELD(M2C_FIELD(arg0, char **, 0x20), s32 *, 0x548), 0, 1, 0);
    }
}
