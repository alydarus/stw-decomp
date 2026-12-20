/* FUN_802510b0 @ 802510b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s16 fn_802510b0(s16 *arg0, s16 *arg1) {
    s16 temp_r0;
    s16 temp_r3;

    temp_r3 = *arg0;
    temp_r0 = *arg1;
    if (temp_r3 < temp_r0) {
        return temp_r0;
    }
    return temp_r3;
}
