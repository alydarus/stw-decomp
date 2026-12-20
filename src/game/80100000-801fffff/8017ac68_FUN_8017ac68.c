/* FUN_8017ac68 @ 8017ac68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(s32);
M2C_UNK fn_80178448(s32, s32, s32, s32);

s32 fn_8017ac68(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r31;

    temp_r31 = arg1 * 0x13C;
    fn_80178448(M2C_FIELD(arg0, s32 *, 0x28) + temp_r31, arg2, arg3, arg4);
    if (fn_80066434(M2C_FIELD(arg0, s32 *, 0x28) + temp_r31) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
        return 1;
    }
    return 0;
}
