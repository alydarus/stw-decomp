/* FUN_80249cc4 @ 80249cc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80249cc4(char *arg0, char *arg1) {
    char *temp_r4;

    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, char **, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r4 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_r4, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_r4, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_r4, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_r4, f32 *, 0x20);
}
