/* EntLoad_TYPE_85_helper1 @ 8000e8a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 EntLoad_TYPE_85_helper1(s32 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = *arg1;
    temp_r0 = *arg0;
    if (temp_r0 < var_r4) {
        var_r4 = temp_r0;
    }
    return var_r4;
}
