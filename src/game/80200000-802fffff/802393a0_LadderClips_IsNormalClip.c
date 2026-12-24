/* LadderClips_IsNormalClip @ 802393a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsNormalClip(char *arg0, s32 arg1) {
    if (((u32) (arg1 - 0x129) <= 1U) || ((u32) (arg1 - 0x12E) <= 1U) || (arg1 == 0x13F) || (arg1 == 0x140)) {
        return 1;
    }
    return 0;
}
