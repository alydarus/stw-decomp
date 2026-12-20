/* near_ring_post_cond2 @ 800a0288  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F54D8[];
void fn_800a0288(char *p) {
    char *m;
    *(u8 *)(p + 0x32) = 0;
    *(u8 *)(p + 0x30) = 0;
    *(u8 *)(p + 0x31) = 0;
    *(f32 *)(p + 0x2C) = 0.0f;
    m = *(char **)(*(char **)(p + 4) + 0x548);
    if (m != NULL) {
        if (*(u8 *)m != 0) {
            struct Ring *r_ = (struct Ring *)(m + 8);
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST(m, 0x800, D_802F54D8 + 0x189, s)
            *(s32 *)s = 0x1D;
            *((u8 *)s + 4) = 1;
            s->flag = 1;
        }
    }
}
