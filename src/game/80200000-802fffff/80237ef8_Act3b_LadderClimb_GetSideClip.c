/* Act3b_LadderClimb_GetSideClip @ 80237ef8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
u8 LadderClips_IsSideClip(void *, s32);
s32 LadderClips_SideToNormal(Obj_80239138 *, s32);
s32 LadderClips_NormalToSide(Obj_80239138 *, s32);
u8 LadderClips_IsNormalClip(Obj_80239138 *, s32);
s32 Act3b_LadderClimb_GetSideClip(Obj_80239138 *self, s32 *out) {
    if ((self->x40 == 0) && (LadderClips_IsSideClip(self, self->character->anim_id) != 0)) {
        *out = LadderClips_SideToNormal(self, self->character->anim_id);
        return 1;
    }
    if ((self->x40 != 0) && (LadderClips_IsNormalClip(self, self->character->anim_id) != 0)) {
        *out = LadderClips_NormalToSide(self, self->character->anim_id);
        return 1;
    }
    return 0;
}
