/* FUN_8021d4f4 @ 8021d4f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8021d580(s32, s32, s32, s32, s32, s32);
s32 fn_8021d4f4(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;
    s32 temp_r9;

    temp_r9 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r9 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        fn_8021d580((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r9 * 4)))), arg1, arg2, arg3, arg4, arg5);
        if (arg3 == -1) {
            temp_r4 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
            return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4)))), s32 *, 0x20);
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
        return -1;
    }
    return -1;
}
