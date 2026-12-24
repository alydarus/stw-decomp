/* LadderClips_IsDescendRightLeg @ 80239708  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsDescendRightLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x12F) || (arg1 == 0x131)) {
        return 1;
    }
    return 0;
}
