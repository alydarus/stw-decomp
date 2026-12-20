/* near_ring_post_80b @ 80142994  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802FBAC8[];
void fn_80142994(char *host) {
    struct Ring *r_ = (struct Ring *)(*(char **)(host + 0x28) + 8);
    struct Slot *s;
    s8 i_;
    s8 st_;
    s32 k_;
    RING_POST(*(char **)(host + 0x28), 0x80, D_802FBAC8 + 0x172, s)
    s->arg = -1.0f;
    s->flag = 1;
    *(s32 *)(host + 0x44) = 1;
}
