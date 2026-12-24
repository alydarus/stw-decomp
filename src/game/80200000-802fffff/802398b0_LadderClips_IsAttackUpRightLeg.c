/* LadderClips_IsAttackUpRightLeg @ 802398b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 LadderClips_IsAttackUpRightLeg(char *arg0, s32 arg1) {
    if ((arg1 == 0x139) || (arg1 == 0x13D) || (arg1 == 0x13B)) {
        return 1;
    }
    return 0;
}
