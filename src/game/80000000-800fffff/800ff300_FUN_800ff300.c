/* FUN_800ff300 @ 800ff300  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800ff2e0(void *, const char *);

void fn_800ff300(u8 *arg0, const char *from) {
    u8 *var_r3;
    u8 temp_r0;

    var_r3 = arg0;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
    } while ((s8) temp_r0 != 0);
    fn_800ff2e0(var_r3 - 1, from);
}
