/* Act3b_LadderClimb_IsGettingOffTop @ 80239138  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 LadderClips_IsGetOffTop(const Obj_80239138 *, s32);
s32 Act3b_LadderClimb_IsGettingOffTop(const Obj_80239138 *self) {
    return LadderClips_IsGetOffTop(self, self->character->anim_id);
}
