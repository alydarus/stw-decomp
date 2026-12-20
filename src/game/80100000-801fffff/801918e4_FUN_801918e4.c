/* FUN_801918e4 @ 801918e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801918e4(char *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x11C);
    if ((temp_r4 > -0x32) && (M2C_FIELD(arg0, f32 *, 0x10C) > (-0.392699093f))) {
        M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (temp_r4 - 1);
    }
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    return 1;
}
