/* FUN_8000e8bc @ 8000e8bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u32 fn_8000e8bc(u32 *arg0, u32 *arg1) {
    u32 temp_r0;
    u32 temp_r3;

    temp_r3 = *arg0;
    temp_r0 = *arg1;
    if (temp_r3 >= temp_r0) {
        return temp_r0;
    }
    return temp_r3;
}
