/* Act3b_LadderClimb_IsIdle @ 80239318  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 LadderClips_IsIdle(const Obj_80239138 *, s32);
s32 Act3b_LadderClimb_IsIdle(const Obj_80239138 *self) {
    return LadderClips_IsIdle(self, self->character->anim_id);
}
