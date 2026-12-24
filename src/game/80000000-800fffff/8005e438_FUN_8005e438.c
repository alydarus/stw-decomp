/* FUN_8005e438 @ 8005e438  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8005e4bc(s32, f32, s32, s32, s32, s32);
s32 fn_8005ed4c(s32, s32, s32, s32, f32);

u8 fn_8005e438(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
    u8 temp_r31;

    temp_r31 = fn_8005ed4c(arg0, arg1, arg2, arg3, (0.0f)) != 0;
    return (u8) (temp_r31 | fn_8005e4bc(arg0, farg0, arg1, arg2, arg3, arg4));
}
