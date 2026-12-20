/* FUN_80007ee0 @ 80007ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u16 **fn_8000795c();

u16 ***fn_80007ee0(u16 ***arg0, u16 ***arg1) {
    u16 *temp_r5;

    *arg0 = fn_8000795c();
    **arg0 = **arg1;
    temp_r5 = **arg0;
    *temp_r5 += 1;
    return arg0;
}
