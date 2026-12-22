/* FUN_80236eb8 @ 80236eb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 fn_80238f60(s32);
u8 fn_80237218(Obj_80239138 *);
s32 fn_80238f90(Obj_80239138 *);
/* 0x13e unless the character has animation 0x129 */
s32 fn_80236eb8(Obj_80239138 *self) {
    s32 result;
    if (self->character->skeleton->anim_data[0x129] != 0) {
        result = fn_80238f60((s32) self);
        if (fn_80237218(self) != 0) {
            result = fn_80238f90(self);
        }
    } else {
        result = 0x13E;
    }
    return result;
}
