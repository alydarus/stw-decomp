/* FUN_80237218 @ 80237218  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80239228();
u8 fn_802392a0(s32);
u8 fn_80239340(s32);

s32 fn_80237218(s32 arg0) {
    if ((fn_80239228() != 0) || (fn_80239340(arg0) != 0) || (fn_802392a0(arg0) != 0)) {
        return 1;
    }
    return 0;
}
