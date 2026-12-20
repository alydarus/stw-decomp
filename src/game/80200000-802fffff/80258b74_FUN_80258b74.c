/* FUN_80258b74 @ 80258b74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8001e6c4(s32);
s32 fn_80258dac(s32, s32, s32, s32, f32);
u32 fn_8001e6fc(M2C_UNK, s32);
M2C_UNK fn_80022bb8(s32, M2C_UNK);

void fn_80258b74(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    u32 temp_r3;

    fn_8001e6c4(arg0);
    temp_r3 = fn_8001e6fc(0x3C, arg0);
    if (temp_r3 != 0U) {
        fn_80258dac((s32) temp_r3, M2C_FIELD(arg0, s32 *, 0x80), arg1, arg2, farg0);
    }
    fn_80022bb8(arg0, 0);
}
