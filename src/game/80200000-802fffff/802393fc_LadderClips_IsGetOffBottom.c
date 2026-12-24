/* LadderClips_IsGetOffBottom @ 802393fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsGetOffBottom(char *arg0, s32 arg1) {
    if (((u32) (arg1 - 0x120) <= 2U) || (arg1 == 0x123)) {
        return 1;
    }
    return 0;
}
