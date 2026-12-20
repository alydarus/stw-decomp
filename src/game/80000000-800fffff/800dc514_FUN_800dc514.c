/* FUN_800dc514 @ 800dc514  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_800dc514(u8 *arg0, u8 *arg1) {
    u8 temp_r0;
    u8 temp_r3;

    temp_r3 = *arg0;
    temp_r0 = *arg1;
    if (temp_r3 < temp_r0) {
        return temp_r0;
    }
    return temp_r3;
}
