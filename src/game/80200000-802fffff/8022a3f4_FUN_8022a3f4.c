/* FUN_8022a3f4 @ 8022a3f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066998();

s32 fn_8022a3f4(char *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((fn_80066998() != 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x34) != 0U)) {
        var_r31 = 1;
    }
    return var_r31;
}
