/* ring_post_obj_state @ 80133d48  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802FB328[];
struct B352 { char pad[0x352]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_80133d48(char *host) {
    char *c = *(char **)(host + 0x30);
    if (*(u32 *)(c + 0x2C) != 0 && *(s32 *)(c + 0xA4) != 8) {
        struct Ring *r_ = (struct Ring *)(*(char **)(c + 0x28) + 8);
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        RING_POST(*(char **)(c + 0x28), 0x800000, D_802FB328 + 0x172, s)
        *(s32 *)s = *(s32 *)(c + 0x2C);
        *(s32 *)((char *)s + 4) = 2;
        s->flag = 1;
    }
    *(s32 *)(c + 0xA4) = 8;
    *(s32 *)(c + 0x80) = 0;
    ((struct B352 *)*(char **)(c + 0x24))->a4 = 1;
}
