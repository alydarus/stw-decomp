/* near_ring_post_cond3 @ 800a0954  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F54D8[];
struct B42 { char pad[0x42]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B5d0 { char pad[0x5d0]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_800a0954(char *p) {
    char *m;
    s32 one = 1;
    s32 zero = 0;
    *(s16 *)(p + 0xC) = zero;
    ((struct B42 *)p)->a0 = one;
    ((struct B5d0 *)*(char **)(p + 4))->a1 = zero;
    m = *(char **)(*(char **)(p + 4) + 0x548);
    if (m != NULL) {
        if (*(u8 *)m != 0) {
            struct Ring *r_ = (struct Ring *)(m + 8);
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST(m, 0x1000, D_802F54D8 + 0x189, s)
            s->flag = 1;
        }
    }
}
