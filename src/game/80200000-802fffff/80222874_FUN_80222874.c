/* FUN_80222874 @ 80222874  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Effects_IsNearCamera(s32, s32);
s32 fn_8021e880(s32, s32, f32);

s32 fn_80222874(s32 arg0, s32 arg1) {
    if (Effects_IsNearCamera(arg0, arg1 + 0x14) != 0) {
        return fn_8021e880(arg0 + 0x34, arg1, (1.0f));
    }
    return -1;
}
