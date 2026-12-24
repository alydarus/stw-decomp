/* LadderClips_IsAttackUp @ 80239780  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 LadderClips_IsAttackUpLeftLeg(void *, s32);
u8 LadderClips_IsAttackUpRightLeg(void *, s32);

s32 LadderClips_IsAttackUp(void *arg0, s32 arg1) {
    if ((LadderClips_IsAttackUpLeftLeg(arg0, arg1) != 0) || (LadderClips_IsAttackUpRightLeg(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
