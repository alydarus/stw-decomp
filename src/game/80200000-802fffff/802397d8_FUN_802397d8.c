/* FUN_802397d8 @ 802397d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_802398d8(void *, s32);
u8 fn_80239900(void *, s32);

s32 fn_802397d8(void *arg0, s32 arg1) {
    if ((fn_802398d8(arg0, arg1) != 0) || (fn_80239900(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
