/* FUN_8025fc38 @ 8025fc38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8025fc38(char *arg0) {
    s16 temp_r0;
    s16 temp_r5_2;
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x2C);
    temp_r5_2 = M2C_FIELD(temp_r5, s16 *, 0x31A);
    temp_r0 = M2C_FIELD(M2C_FIELD(temp_r5, char **, 0x310), s16 *, 0x52);
    if ((f32) temp_r5_2 > ((0.699999988f) * (f32) temp_r0)) {
        return 3;
    }
    if ((f32) temp_r5_2 > ((0.400000006f) * (f32) temp_r0)) {
        return 6;
    }
    if ((f32) temp_r5_2 > ((0.100000001f) * (f32) temp_r0)) {
        return 9;
    }
    return 0xC;
}
