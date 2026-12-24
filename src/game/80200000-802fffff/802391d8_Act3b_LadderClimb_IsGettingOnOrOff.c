/* Act3b_LadderClimb_IsGettingOnOrOff @ 802391d8  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 IsGetOnOrOff__11LadderClipsFi(const Obj_80239138 *, s32);
s32 Act3b_LadderClimb_IsGettingOnOrOff(const Obj_80239138 *self) {
    return IsGetOnOrOff__11LadderClipsFi(self, self->character->anim_id);
}
