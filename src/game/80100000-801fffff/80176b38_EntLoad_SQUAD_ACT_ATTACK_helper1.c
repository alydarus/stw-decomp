/* EntLoad_TYPE_40_helper1 @ 80176b38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80177bac(char *, s32, s32, M2C_UNK);

void fn_80176b38(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    fn_80177bac(arg0 + 0x18, arg2, arg3, 0);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
