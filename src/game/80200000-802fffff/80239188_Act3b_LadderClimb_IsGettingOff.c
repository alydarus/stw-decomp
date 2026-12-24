/* Act3b_LadderClimb_IsGettingOff @ 80239188  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 IsGetOff__11LadderClipsFi(const Obj_80239138 *, s32);
s32 Act3b_LadderClimb_IsGettingOff(const Obj_80239138 *self) {
    return IsGetOff__11LadderClipsFi(self, self->character->anim_id);
}
