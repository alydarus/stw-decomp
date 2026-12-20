/* FUN_80239688 @ 80239688  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_802396e8();
u8 fn_80239708(s32, s32);

s32 fn_80239688(s32 arg0, s32 arg1) {
    if ((arg1 == 0x12D) || (fn_802396e8() != 0) || (fn_80239708(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
