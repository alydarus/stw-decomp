/* FUN_800dc40c @ 800dc40c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_800dc40c(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
        M2C_FIELD(arg0, s32 *, 0x7C) = 5;
    }
}
