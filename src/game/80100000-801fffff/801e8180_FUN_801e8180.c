/* FUN_801e8180 @ 801e8180  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801e8180(char *arg0, char *arg1, f32 *arg2) {
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    s32 var_r0;

    temp_f6 = M2C_FIELD(arg1, f32 *, 8);
    var_r0 = 0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = (0.0f);
    temp_f5 = M2C_FIELD(arg0, f32 *, 0);
    temp_f4 = M2C_FIELD(arg1, f32 *, 0);
    temp_f7 = M2C_FIELD(arg0, f32 *, 8);
    if (((temp_f7 * temp_f4) + ((temp_f5 * -temp_f6) + (temp_f3 * temp_f1))) >= temp_f1) {
        var_r0 = 1;
    }
    if (arg2 != NULL) {
        *arg2 = (temp_f7 * temp_f6) + ((temp_f5 * temp_f4) + (temp_f3 * M2C_FIELD(arg1, f32 *, 4)));
    }
    return var_r0;
}
