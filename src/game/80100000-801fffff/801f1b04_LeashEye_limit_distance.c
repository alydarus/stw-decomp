/* LeashEye_limit_distance @ 801f1b04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_801f36a0();

void fn_801f1b04(char *arg0, char *arg1, char *arg2) {
    if (fn_801f36a0() != 0) {
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
        M2C_FIELD(arg0, s8 *, 0x26) = 1;
    }
}
