/* Act3b_LadderClimb_NeedsRightLegClip @ 80237218  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Act3b_LadderClimb_IsClimbingLeftLeg(void *);
u8 Act3b_LadderClimb_IsAttackingRightLeg(void *);
u8 Act3b_LadderClimb_IsIdleRightLeg(void *);

s32 Act3b_LadderClimb_NeedsRightLegClip(void *arg0) {
    if ((Act3b_LadderClimb_IsClimbingLeftLeg(arg0) != 0) || (Act3b_LadderClimb_IsIdleRightLeg(arg0) != 0) || (Act3b_LadderClimb_IsAttackingRightLeg(arg0) != 0)) {
        return 1;
    }
    return 0;
}
