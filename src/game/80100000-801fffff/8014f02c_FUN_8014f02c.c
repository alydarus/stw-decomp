/* FUN_8014f02c @ 8014f02c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8014f02c(char *arg0, f32 farg0) {
    f32 temp_f0;
    char *temp_r4;

    temp_r4 = M2C_FIELD(arg0, char **, 4);
    temp_f0 = (0.0f);
    M2C_FIELD(temp_r4, f32 *, 0x24) = temp_f0;
    M2C_FIELD(temp_r4, f32 *, 0x28) = temp_f0;
    M2C_FIELD(temp_r4, f32 *, 0x2C) = temp_f0;
    M2C_FIELD(temp_r4, f32 *, 0x30) = farg0;
    return 1;
}
