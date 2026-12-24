/* AresFireFlame_Update @ 802614d4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) &((int*)(base+0x100))[idx] */
#include "match/ctx.h"
s32 SpriteSheet_GetFrameRect(void *, s32, void *);
u8 AresFireMote_Update(void *, void *, void *, s32, f32, f32);
s32 AresFireFlame_Update(char *arg0, void *arg1, void *arg2, s32 arg3, f32 lift, f32 dt) {
    if (AresFireMote_Update((arg0 + 4), arg1, *(void **)arg0, arg3, lift, dt) == 0) return 0;
    if ((u8) arg3 != 0) {
        *(u16 *)(arg0 + 0x20) = (u16)(*(u16 *)(arg0 + 0x20) + 0x8000);
        { u16 t3 = *(u16 *)(arg0 + 0x20); if (t3 > 0xF00U) *(u16 *)(arg0 + 0x20) = (u16)(t3 - 0xF00); }
        { char *t5 = *(char **)arg0;
        SpriteSheet_GetFrameRect(arg2, (s32)*(u16 *)(arg0 + 0x20) >> 8, &((int *)(*(char **)t5 + 0x100))[*(u16 *)(t5 + 6)]); }
    }
    return 1;
}
