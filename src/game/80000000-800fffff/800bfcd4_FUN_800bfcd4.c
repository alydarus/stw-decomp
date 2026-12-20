/* FUN_800bfcd4 @ 800bfcd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_800bfcd4(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (*arg1 + (arg2 * 8));
    M2C_FIELD(arg0, s32 *, 4) = arg3;
}
