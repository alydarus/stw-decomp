/* FUN_800ff2a8 @ 800ff2a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_800ff2a8(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 > -1) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 - 1);
    }
}
