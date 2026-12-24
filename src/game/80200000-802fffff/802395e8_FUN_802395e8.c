/* FUN_802395e8 @ 802395e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80239648(void *, s32);
u8 fn_80239668(void *, s32);

s32 fn_802395e8(void *arg0, s32 arg1) {
    if ((arg1 == 0x128) || (fn_80239648(arg0, arg1) != 0) || (fn_80239668(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
