/* MusicStream_IsPreparing @ 802669a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u32 DTKGetState(void);

s32 MusicStream_IsPreparing(void *unused) {
    s32 var_r31;

    var_r31 = 0;
    if ((DTKGetState() == 4U) || (DTKGetState() == 3U)) {
        var_r31 = 1;
    }
    return var_r31;
}
