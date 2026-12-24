/* LadderClips_IsDescendLeftLeg @ 802396e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsDescendLeftLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x12E) || (arg1 == 0x130)) {
        return 1;
    }
    return 0;
}
