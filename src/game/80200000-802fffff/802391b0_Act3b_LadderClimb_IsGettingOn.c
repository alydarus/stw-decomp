/* Act3b_LadderClimb_IsGettingOn @ 802391b0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 LadderClips_IsGetOn(const Obj_80239138 *, s32);
s32 Act3b_LadderClimb_IsGettingOn(const Obj_80239138 *self) {
    return LadderClips_IsGetOn(self, self->character->anim_id);
}
