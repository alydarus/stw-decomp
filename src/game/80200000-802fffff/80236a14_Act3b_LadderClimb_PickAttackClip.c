/* Act3b_LadderClimb_PickAttackClip @ 80236a14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Act3b_LadderClimb_WantsAttackUp(void *);
u8 Act3b_LadderClimb_NeedsRightLegClip(void *);
int LadderClips_AttackDownLeftLeg(void *);
int LadderClips_AttackDownRightLeg(void *);
int LadderClips_AttackUpLeftLeg(void *);
int LadderClips_AttackUpRightLeg(void *);

int Act3b_LadderClimb_PickAttackClip(void *arg0, f32 unused) {
    u8 temp_r31;

    temp_r31 = Act3b_LadderClimb_NeedsRightLegClip(arg0);
    if (Act3b_LadderClimb_WantsAttackUp(arg0) != 0) {
        if (temp_r31 != 0) {
            return LadderClips_AttackUpRightLeg(arg0);
        }
        return LadderClips_AttackUpLeftLeg(arg0);
    }
    if (temp_r31 != 0) {
        return LadderClips_AttackDownRightLeg(arg0);
    }
    return LadderClips_AttackDownLeftLeg(arg0);
}
