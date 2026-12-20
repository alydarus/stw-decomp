/* FUN_801ea590 @ 801ea590  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801eafac();

void fn_801ea590(char *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r0 == 0xAB) || (temp_r0 == 0xAE)) {
        fn_801eafac();
    }
}
