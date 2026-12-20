/* FUN_80280efc @ 80280efc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80280f9c(s32, s32, s32, s32, s32);
s32 fn_80280efc(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
    s32 temp_r4;
    s32 temp_r8;

    temp_r8 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r8 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        fn_80280f9c((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r8 * 4)))), arg1, arg2, arg3, arg4);
        if (farg0 < (0.0f)) {
            temp_r4 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
            return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4)))), s32 *, 0x20);
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
        return -1;
    }
    return -1;
}
