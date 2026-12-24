/* Act3b_LadderClimb_IsGettingOffBottom @ 80239160  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 LadderClips_IsGetOffBottom(const Obj_80239138 *, s32);
s32 Act3b_LadderClimb_IsGettingOffBottom(const Obj_80239138 *self) {
    return LadderClips_IsGetOffBottom(self, self->character->anim_id);
}
