/* FUN_80236f28 @ 80236f28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/obj_80239138.h"
s32 fn_80236f68(s32, float);
/* 0x184 unless the character has animation 0x129 */
s32 fn_80236f28(Obj_80239138 *self, float t, int unused) {
    s32 result;
    result = 0x184;
    if (self->character->skeleton->anim_data[0x129] != 0) {
        result = fn_80236f68((s32) self, t);
    }
    return result;
}
