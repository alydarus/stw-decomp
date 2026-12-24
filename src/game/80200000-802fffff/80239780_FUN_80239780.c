/* FUN_80239780 @ 80239780  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80239888(void *, s32);
u8 fn_802398b0(void *, s32);

s32 fn_80239780(void *arg0, s32 arg1) {
    if ((fn_80239888(arg0, arg1) != 0) || (fn_802398b0(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
