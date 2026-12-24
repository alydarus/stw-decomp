/* Act3b_LadderClimb_GetSideClip @ 80237ef8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ladder_climb.h"
u8 LadderClips_IsSideClip(Act3b_LadderClimb *, s32);
s32 LadderClips_SideToNormal(Act3b_LadderClimb *, s32);
s32 LadderClips_NormalToSide(Act3b_LadderClimb *, s32);
u8 LadderClips_IsNormalClip(Act3b_LadderClimb *, s32);
/* the clip that does the same at the side or in the middle, when the playing one no longer fits */
s32 Act3b_LadderClimb_GetSideClip(Act3b_LadderClimb *self, s32 *out) {
    if (self->on_side == 0 && LadderClips_IsSideClip(self, self->base.owner->anim.clip_id) != 0) {
        *out = LadderClips_SideToNormal(self, self->base.owner->anim.clip_id);
        return 1;
    }
    if (self->on_side != 0 && LadderClips_IsNormalClip(self, self->base.owner->anim.clip_id) != 0) {
        *out = LadderClips_NormalToSide(self, self->base.owner->anim.clip_id);
        return 1;
    }
    return 0;
}
