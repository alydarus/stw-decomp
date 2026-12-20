/* FUN_8027ff3c @ 8027ff3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8027f710(s32, s32, s32, s32, s32);
s32 fn_8027ff3c(char *arg0, s32 arg1, s32 arg2, char *arg3, s32 arg4) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r6 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        fn_8027f710((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r6 * 4)))), arg1, arg2, temp_r6, arg4);
        temp_r4 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
        return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4)))), s32 *, 0x210);
    }
    return -1;
}
