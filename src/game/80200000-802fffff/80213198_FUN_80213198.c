/* FUN_80213198 @ 80213198  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_802123cc(s32, s32, s32, s32);
s32 fn_80213198(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r7 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r7 < (s32) M2C_FIELD(arg0, s32 *, 0)) && (fn_802123cc((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r7 * 4)))), arg1, arg2, arg3) != 0)) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
        return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4)))), s32 *, 0xA8);
    }
    return -1;
}
