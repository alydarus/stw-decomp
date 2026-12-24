/* Act3b_LadderClimb_PickIdleClip @ 80236eb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 LadderClips_IdleLeftLeg(void *);
u8 Act3b_LadderClimb_NeedsRightLegClip(Obj_80239138 *);
s32 LadderClips_IdleRightLeg(Obj_80239138 *);
/* 0x13e unless the character has animation 0x129 */
s32 Act3b_LadderClimb_PickIdleClip(Obj_80239138 *self) {
    s32 result;
    if (self->character->skeleton->anim_data[0x129] != 0) {
        result = LadderClips_IdleLeftLeg(self);
        if (Act3b_LadderClimb_NeedsRightLegClip(self) != 0) {
            result = LadderClips_IdleRightLeg(self);
        }
    } else {
        result = 0x13E;
    }
    return result;
}
