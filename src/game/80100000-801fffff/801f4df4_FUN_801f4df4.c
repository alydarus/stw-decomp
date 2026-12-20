/* FUN_801f4df4 @ 801f4df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801f4df4(char *arg0, f32 *arg1, f32 *arg2) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;

    temp_f1 = *arg1;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0);
    if (temp_f1 < temp_f0) {
        *arg1 = temp_f0;
    } else {
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 4);
        if (temp_f1 > temp_f0_2) {
            *arg1 = temp_f0_2;
        }
    }
    temp_f1_2 = *arg2;
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 8);
    if (temp_f1_2 < temp_f0_3) {
        *arg2 = temp_f0_3;
        return;
    }
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0xC);
    if (temp_f1_2 > temp_f0_4) {
        *arg2 = temp_f0_4;
    }
}
