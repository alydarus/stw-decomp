/* LadderClips_IsAscend @ 802395e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 LadderClips_IsAscendLeftLeg(void *, s32);
u8 LadderClips_IsAscendRightLeg(void *, s32);

s32 LadderClips_IsAscend(void *arg0, s32 arg1) {
    if ((arg1 == 0x128) || (LadderClips_IsAscendLeftLeg(arg0, arg1) != 0) || (LadderClips_IsAscendRightLeg(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
