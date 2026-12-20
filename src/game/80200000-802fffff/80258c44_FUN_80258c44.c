/* FUN_80258c44 @ 80258c44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8001e6c4(s32);
s32 fn_8025a6e0(s32, s32, s32);
u32 fn_8001e6fc(M2C_UNK, s32);
M2C_UNK fn_80022bb8(s32, M2C_UNK);

void fn_80258c44(s32 arg0, s32 arg1) {
    u32 temp_r3;

    fn_8001e6c4(arg0);
    temp_r3 = fn_8001e6fc(0x18, arg0);
    if (temp_r3 != 0U) {
        fn_8025a6e0((s32) temp_r3, M2C_FIELD(arg0, s32 *, 0x80), arg1);
    }
    fn_80022bb8(arg0, 0);
}
