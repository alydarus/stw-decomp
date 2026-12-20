/* FUN_80115240 @ 80115240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80115240(char *arg0, char *arg1) {
    s32 var_r0;

    if ((u32) M2C_FIELD(arg1, u32 *, 0x10) != 0) {
        var_r0 = M2C_FIELD(arg1, s32 *, 0);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0) - 0x18);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 0) + (M2C_FIELD(arg1, u32 *, 0x10) * 0x18));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
