/* FUN_802197cc @ 802197cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_802180e0(s32, s32);
s32 fn_802197cc(char *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        fn_802180e0((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5 * 4)))), arg1);
        temp_r4 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
        return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4)))), s32 *, 0xF10);
    }
    return -1;
}
