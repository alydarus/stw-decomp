/* Act3b_LadderClimb_TryClimbDown @ 802370a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 Act3b_LadderClimb_PickDownClip(void *, float);
/* 0x184 unless the character has animation 0x129 */
s32 Act3b_LadderClimb_TryClimbDown(Obj_80239138 *self, float t, int unused) {
    s32 result;
    result = 0x184;
    if (self->character->skeleton->anim_data[0x129] != 0) {
        result = Act3b_LadderClimb_PickDownClip(self, t);
    }
    return result;
}
