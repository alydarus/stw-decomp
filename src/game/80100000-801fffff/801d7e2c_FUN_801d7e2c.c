/* FUN_801d7e2c @ 801d7e2c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801d7e2c(char *arg0) {
    u8 var_r3;
    char *temp_r4;

    temp_r4 = M2C_FIELD(arg0, char **, 0x9C);
    var_r3 = 0;
    if ((temp_r4 != NULL) && ((u8) M2C_FIELD(temp_r4, u8 *, 8) != 0)) {
        var_r3 = 1;
    }
    if (var_r3 != 0) {
        return M2C_FIELD(temp_r4, s32 *, 0);
    }
    return -1;
}
