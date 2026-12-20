/* FUN_8024627c @ 8024627c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8024627c(char *arg0) {
    f32 temp_f2;
    s32 temp_r4;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x28);
    temp_r4 = (s32) temp_f2;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f2 - (f32) temp_r4);
    return temp_r4;
}
