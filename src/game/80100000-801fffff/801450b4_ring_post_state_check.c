/* ring_post_state_check @ 801450b4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802FBAC8[];
struct B234 { char pad[0x234]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B74 { char pad[0x74]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
s32 fn_80142738(char *, s32);
s32 fn_80143e74(char *, s32);
s32 fn_801450b4(char *p) {
    char *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    char *o = *(char **)(p + 0x3c);
    if (((struct B234 *)o)->a1) {
        if (*(s32 *)(o + 0xC4) == 0x15 && *(u32 *)(*(char **)(*(char **)(p + 0x2c) + 0x188) + 0x138) != 0) {
            c = *(char **)(p + 0x28);
            r_ = (struct Ring *)(c + 8);
            RING_POST(c, 0x40, D_802FBAC8 + 0x172, s)
            s->arg = 1.8f;
            s->flag = 1;
            if (*(f32 *)(*(char **)(p + 0x2c) + 0x320) < 4.0f) fn_80142738(p, 0x11);
        } else if (*(f32 *)(p + 0x50) <= 0.0f) {
            fn_80143e74(p, 0);
        }
    } else {
        if (!((struct B74 *)*(char **)(p + 0x30))->a4) {
            if (*(f32 *)(p + 0x50) <= 0.0f) fn_80143e74(p, 0);
        } else {
            fn_80142738(p, 7);
            return 1;
        }
    }
    return 0;
}
