/* FUN_8028f958 @ 8028f958  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8028f9c8(s32, s32, s32, f32);
s32 fn_8028f958(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r6 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        fn_8028f9c8((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r6 * 4)))), arg1, arg2, (4.0f));
        temp_r4 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
        return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4)))), s32 *, 4);
    }
    return -1;
}
