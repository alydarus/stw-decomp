/* FUN_800ebfb8 @ 800ebfb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800ec1a8();
M2C_UNK fn_800ec238(void *);

void fn_800ebfb8(void *arg0, s32 arg1) {
    fn_800ec1a8();
    M2C_FIELD(arg0, s32 *, 0x78C) = arg1;
    fn_800ec238(arg0);
    M2C_FIELD(arg0, s8 *, 0x798) = 0;
}
