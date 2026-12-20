/* MeleeModule_walk_ascending @ 80144b90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80144b90(char *arg0, char *arg1) {
    f32 temp_f0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_f0 = M2C_FIELD(arg1, f32 *, 0x10);
    if ((temp_f0 * temp_f0) > M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), f32 *, 0x320)) {
        return 2;
    }
    return 1;
}
