/* LadderClips_IsDescend @ 80239688  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 LadderClips_IsDescendLeftLeg(void *, s32);
u8 LadderClips_IsDescendRightLeg(void *, s32);

s32 LadderClips_IsDescend(void *arg0, s32 arg1) {
    if ((arg1 == 0x12D) || (LadderClips_IsDescendLeftLeg(arg0, arg1) != 0) || (LadderClips_IsDescendRightLeg(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
