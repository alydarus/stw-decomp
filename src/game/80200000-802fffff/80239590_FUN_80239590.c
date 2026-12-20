/* FUN_80239590 @ 80239590  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80239648();
u8 fn_802396e8(s32, s32);

s32 fn_80239590(s32 arg0, s32 arg1) {
    if ((fn_80239648() != 0) || (fn_802396e8(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
