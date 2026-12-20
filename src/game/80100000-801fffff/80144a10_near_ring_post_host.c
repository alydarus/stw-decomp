/* near_ring_post_host @ 80144a10  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802FBAC8[];
struct B64 { char pad[0x64]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
s32 fn_80144a10(char *host) {
    struct Ring *r_ = (struct Ring *)(*(char **)(host + 0x28) + 8);
    struct Slot *s;
    s8 i_;
    s8 st_;
    s32 k_;
    RING_POST(*(char **)(host + 0x28), 0x40, D_802FBAC8 + 0x172, s)
    s->arg = *(f32 *)(host + 0x84);
    s->flag = 1;
    *(u8 *)(host + 0x78) = 4;
    *(s32 *)(host + 0x90) = *(u8 *)(host + 0x7B) + 0x31;
    ((struct B64 *)host)->a3 = 0;
    *(u8 *)(host + 0x6F) = *(u8 *)(host + 0x7B);
    *(f32 *)(host + 0x54) = 0.0f;
    return 1;
}
