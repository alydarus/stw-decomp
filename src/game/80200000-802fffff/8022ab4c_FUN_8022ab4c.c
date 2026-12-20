/* FUN_8022ab4c @ 8022ab4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8022aed8(s32, s32, f32);
M2C_UNK fn_8022ae44(char *, s32);

void fn_8022ab4c(char *arg0, u32 arg1, s32 arg2) {
    u32 temp_r0;

    if ((arg1 != 0U) && (temp_r0 = M2C_FIELD(arg0, u32 *, 0x34), ((temp_r0 == 0U) == 0))) {
        if (arg1 < temp_r0) {
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (temp_r0 - arg1);
            return;
        }
        fn_8022aed8((s32) arg0, arg2, (0.200000003f));
        fn_8022ae44(arg0, arg2);
    }
}
