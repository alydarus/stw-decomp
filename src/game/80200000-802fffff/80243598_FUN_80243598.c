/* FUN_80243598 @ 80243598  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80243598(char *arg0) {
    f32 temp_f2;
    s32 temp_r4;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x2C);
    temp_r4 = (s32) temp_f2;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (temp_f2 - (f32) temp_r4);
    return temp_r4;
}
