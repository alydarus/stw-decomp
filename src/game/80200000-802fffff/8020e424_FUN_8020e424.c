/* FUN_8020e424 @ 8020e424  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80268d78(s32);
void fn_8020e424(char *arg0) {
    s32 **temp_r3_2;
    s32 *temp_r5;
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 4);
    if (temp_r3 != 0U) {
        fn_80268d78((s32) temp_r3);
        M2C_FIELD(arg0, u32 *, 4) = 0U;
    }
    temp_r3_2 = M2C_FIELD(arg0, s32 ***, 8);
    if (temp_r3_2 != NULL) {
        if (temp_r3_2 != NULL) {
            temp_r5 = *temp_r3_2;
            if (temp_r5 != NULL) {
                *temp_r5 -= 1;
            }
            fn_80268d78((s32) temp_r3_2);
        }
        M2C_FIELD(arg0, s32 ***, 8) = NULL;
    }
}
