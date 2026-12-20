/* FUN_801d6ae8 @ 801d6ae8  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_801d7528();
u8 fn_801d7560();

char *fn_801d6ae8(s32 arg0, char *arg1, char *arg2) {
    char *var_r31;

    var_r31 = NULL;
    if ((fn_801d7560() == 0) && (fn_801d7560(arg0, arg2) == 0)) {
        if ((s32) M2C_FIELD(arg1, s32 *, 0xC4) == 0) {
            if (fn_801d7528(arg0, arg2) == 0) {
                var_r31 = arg2;
            }
        } else if ((s32) M2C_FIELD(arg2, s32 *, 0xC4) == 0) {
            if (fn_801d7528(arg0, arg1) == 0) {
                var_r31 = arg1;
            }
        } else if (M2C_FIELD(arg1, f32 *, 0x18) > M2C_FIELD(arg2, f32 *, 0x18)) {
            var_r31 = arg2;
        } else {
            var_r31 = arg1;
        }
    }
    return var_r31;
}
