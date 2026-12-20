/* FUN_80112240 @ 80112240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80112284(s32, s32);

s32 fn_80112240(char *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    if (arg1 >= temp_r0) {
        return fn_80112284(M2C_FIELD(arg0, s32 *, 4), arg1 - temp_r0);
    }
    return M2C_FIELD(arg0, s32 *, 0) + (arg1 * 4);
}
