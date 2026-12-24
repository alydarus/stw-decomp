/* MinU32_by_ref @ 801745f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u32 MinU32_by_ref(u32 *arg0, u32 *arg1) {
    u32 temp_r0;
    u32 var_r4;

    var_r4 = *arg1;
    temp_r0 = *arg0;
    if (temp_r0 < var_r4) {
        var_r4 = temp_r0;
    }
    return var_r4;
}
