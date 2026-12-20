/* FUN_80236f28 @ 80236f28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80236f68(s32);
s32 fn_80236f28(char *arg0) {
    s32 var_r5;

    var_r5 = 0x184;
    if ((u32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, char **, 4), char **, 0x188), u32 *, 0x4B0) != 0U) {
        var_r5 = fn_80236f68((s32) arg0);
    }
    return var_r5;
}
