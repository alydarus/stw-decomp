/* FUN_80239538 @ 80239538  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_802395e8();
u8 fn_80239688(s32, s32);

s32 fn_80239538(s32 arg0, s32 arg1) {
    if ((fn_802395e8() != 0) || (fn_80239688(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
