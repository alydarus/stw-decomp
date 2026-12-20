/* near_ring_post_cond @ 801e2a90  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_80302AC0[];
void fn_801e2a90(char *p, s32 a) {
    if (*(u8 *)p != 0) {
        struct Ring *r_ = (struct Ring *)(p + 8);
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        RING_POST(p, 0x1000000, D_80302AC0 + 0x1A2, s)
        *(s32 *)s = a;
        *((u8 *)s + 4) = 1;
        s->flag = 1;
    }
}
