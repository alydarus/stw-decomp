/* AresFireFlame_Update @ 802614d4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) &((int*)(base+0x100))[idx] */
#include "match/ares_fire_effect.h"
void SpriteSheet_GetFrameRect(const SpriteSheet *, s32, SpriteUv *);
u8 AresFireMote_Update(AresFireMote *, V3 *push, SpriteSlot *, u8 full, f32, f32);
s32 AresFireFlame_Update(AresFireFlame *flame, V3 *push, const SpriteSheet *sheet, u8 full, f32 lift, f32 dt) {
    if (AresFireMote_Update(&flame->mote, push, flame->slot, full, lift, dt) == 0) return 0;
    if (full != 0) {
        flame->phase += 0x8000;
        if (flame->phase > 0xf00) flame->phase -= 0xf00;
        SpriteSheet_GetFrameRect(sheet, flame->phase >> 8, SpriteUvAt(flame->slot, 0));
    }
    return 1;
}
