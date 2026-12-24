/* FUN_80239830 @ 80239830  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_802398b0(void *, s32);
u8 fn_80239900(void *, s32);

s32 fn_80239830(void *arg0, s32 arg1) {
    if ((fn_802398b0(arg0, arg1) != 0) || (fn_80239900(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
