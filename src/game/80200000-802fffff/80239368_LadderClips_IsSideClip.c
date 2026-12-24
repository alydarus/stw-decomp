/* LadderClips_IsSideClip @ 80239368  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsSideClip(char *arg0, s32 arg1) {
    if (((u32) (arg1 - 0x12B) <= 1U) || ((u32) (arg1 - 0x130) <= 1U) || (arg1 == 0x141) || (arg1 == 0x142)) {
        return 1;
    }
    return 0;
}
