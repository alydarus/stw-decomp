/* near_ring_post_cond4 @ 800e7404  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F9958[];
u8 fn_8012b22c(char *, s32, f32, s32, s32);
void fn_800e7404(char *p, s32 a) {
    if (*(u8 *)p != 0) {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        if ((u32)a != *(u32 *)(*(char **)(p + 0x104) + 0x2C)) {
            if (fn_8012b22c(*(char **)(p + 0x104), a, -1.0f, 0, 1) == 0) return;
        }
        r_ = (struct Ring *)(p + 8);
        RING_POST(p, 4, D_802F9958 + 0x586, s)
        *(s32 *)s = a;
        *(s32 *)((char *)s + 4) = 8;
        s->flag = 1;
    }
}
