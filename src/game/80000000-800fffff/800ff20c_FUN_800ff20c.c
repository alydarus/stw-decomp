/* FUN_800ff20c @ 800ff20c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_800ff20c(void *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    if (arg1 >= temp_r0) {
        return fn_800ff20c(M2C_FIELD(arg0, void **, 4), arg1 - temp_r0);
    }
    return M2C_FIELD(arg0, s32 *, 0) + (arg1 * 8);
}
