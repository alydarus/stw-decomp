/* Ent_UNKNOWN_89_init @ 80176e74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8009efbc(char *, s32, M2C_UNK);

void fn_80176e74(char *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    fn_8009efbc(arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0x1C), 0);
    M2C_FIELD(arg0, s8 *, 0x24) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}
