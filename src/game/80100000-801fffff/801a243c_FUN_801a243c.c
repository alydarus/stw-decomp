/* FUN_801a243c @ 801a243c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801a243c(char *arg0, char *arg1) {
    char *temp_r4;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, char **, 0x1DC) = arg1;
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, char **, 0x1DC), char **, 0x18);
    M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) M2C_FIELD(temp_r4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1D0) = (f32) M2C_FIELD(temp_r4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x1D4) = (f32) M2C_FIELD(temp_r4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(temp_r4, f32 *, 0xC);
    return M2C_FIELD(arg0, s32 *, 4);
}
