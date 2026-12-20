/* FUN_8027dfa8 @ 8027dfa8  EXACT with GC/2.7 -O4,s (variant ints) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8027e3a0(s32, s32, s32);
s32 fn_8027dfa8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r31;
    s32 temp_r3;

    temp_r3 = arg0 + 0x38;
    var_r31 = 0;
    if (M2C_FIELD(temp_r3, s32 *, 0x18) & 0x40000000) {
        var_r31 = 1;
        fn_8027e3a0((s32) temp_r3, arg1, arg2);
    }
    return var_r31;
}
