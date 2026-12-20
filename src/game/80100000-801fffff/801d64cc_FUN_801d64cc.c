/* FUN_801d64cc @ 801d64cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801d64cc(char *arg0, char *arg1) {
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0xD8);
    temp_f1 = (1.0f);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x14);
    if ((temp_f3 >= (temp_f2 - temp_f1)) && (temp_f3 <= (temp_f1 + temp_f2))) {
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0xDC);
        temp_f3_2 = M2C_FIELD(arg1, f32 *, 0x1C);
        if ((temp_f3_2 >= (temp_f2_2 - temp_f1)) && (temp_f3_2 <= (temp_f1 + temp_f2_2))) {
            temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x68);
            temp_f3_3 = M2C_FIELD(arg1, f32 *, 0x18);
            if ((temp_f3_3 >= (temp_f2_3 - temp_f1)) && (temp_f3_3 <= (temp_f1 + temp_f2_3))) {
                return 1;
            }
        }
    }
    return 0;
}
