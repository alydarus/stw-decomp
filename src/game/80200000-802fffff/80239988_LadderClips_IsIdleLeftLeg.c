/* LadderClips_IsIdleLeftLeg @ 80239988  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsIdleLeftLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x13F) || (arg1 == 0x141)) {
        return 1;
    }
    return 0;
}
