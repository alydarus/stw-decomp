/* LadderClips_IsIdle @ 80239928  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 LadderClips_IsIdleLeftLeg(void *, s32);
u8 LadderClips_IsIdleRightLeg(void *, s32);

s32 LadderClips_IsIdle(void *arg0, s32 arg1) {
    if ((arg1 == 0x13E) || (LadderClips_IsIdleLeftLeg(arg0, arg1) != 0) || (LadderClips_IsIdleRightLeg(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
