/* Act3b_LadderClimb_HasClips @ 802366c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 Act3b_LadderClimb_HasClips(Obj_80239138 *self) {
    return self->character->skeleton->anim_data[0x142] != 0;
}
