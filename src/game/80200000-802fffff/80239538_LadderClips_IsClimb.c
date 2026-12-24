/* LadderClips_IsClimb @ 80239538  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 LadderClips_IsAscend(void *, s32);
u8 LadderClips_IsDescend(void *, s32);

s32 LadderClips_IsClimb(void *arg0, s32 arg1) {
    if ((LadderClips_IsAscend(arg0, arg1) != 0) || (LadderClips_IsDescend(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
