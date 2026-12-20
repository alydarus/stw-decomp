/* FUN_80230390 @ 80230390  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434();

s32 fn_80230390(char *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((fn_80066434() != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xB8) != 1)) {
        var_r31 = 1;
    }
    return var_r31;
}
