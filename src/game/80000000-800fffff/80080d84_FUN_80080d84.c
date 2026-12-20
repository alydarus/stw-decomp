/* FUN_80080d84 @ 80080d84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80080d84(s32 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r3;

    temp_r3 = *arg0;
    temp_r0 = *arg1;
    if (temp_r3 < temp_r0) {
        return temp_r0;
    }
    return temp_r3;
}
