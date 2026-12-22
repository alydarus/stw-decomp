/* FUN_80237ef8 @ 80237ef8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
u8 fn_80239368(s32, s32);
s32 fn_80239080(Obj_80239138 *, s32);
s32 fn_802390dc(Obj_80239138 *, s32);
u8 fn_802393a0(Obj_80239138 *, s32);
s32 fn_80237ef8(Obj_80239138 *self, s32 *out) {
    if ((self->x40 == 0) && (fn_80239368((s32) self, self->character->anim_id) != 0)) {
        *out = fn_80239080(self, self->character->anim_id);
        return 1;
    }
    if ((self->x40 != 0) && (fn_802393a0(self, self->character->anim_id) != 0)) {
        *out = fn_802390dc(self, self->character->anim_id);
        return 1;
    }
    return 0;
}
