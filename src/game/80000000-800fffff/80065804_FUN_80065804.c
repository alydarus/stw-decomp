/* FUN_80065804 @ 80065804  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80065804(char *arg0, char *arg1, s32 *arg2) {
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        temp_f4 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4);
        temp_f3 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0);
        temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
        if (((temp_f2 * temp_f2) + ((temp_f3 * temp_f3) + (temp_f4 * temp_f4))) < M2C_FIELD(arg0, f32 *, 0x10)) {
            *arg2 = M2C_FIELD(arg0, s32 *, 0x28);
            return 1;
        }
    }
    return 0;
}
