/* ring_post_state_gate @ 801e1840  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_80302AC0[];
struct B_de { char pad[0xde]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_801e2fa8(char *, s32, s32);
s32 fn_801e1840(char *p) {
    char *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    char *o = *(char **)(p + 0x3c);
    f32 v;
    if (o == 0) return 0;
    if ((s8)*(u8 *)(p + 0xDC) == 0) return 0;
    if (*(u32 *)(p + 0xC0) != 0) return 1;
    if (*(u32 *)(p + 0xC0) == 0 && !((struct B_de *)p)->a1) return 0;
    if (*(s32 *)(o + 0x254) == 0x3E) return 1;
    c = *(char **)(p + 0x2C);
    v = *(f32 *)(c + 0x320);
    if (v > 9.0f && *(u8 *)(c + 0x445) != 1) return 1;
    if (v > 16.0f) return 1;
    if (!((struct B_de *)p)->a0) {
        fn_801e2fa8(*(char **)(p + 0x28), 8, 1);
        ((struct B_de *)p)->a0 = 1;
        c = *(char **)(p + 0x28);
        r_ = (struct Ring *)(c + 8);
        RING_POST(c, 0x4000, D_80302AC0 + 0x1a2, s)
        *(char **)s = *(char **)(p + 0x3C);
        *(s32 *)((char *)s + 4) = 1;
        s->flag = 1;
    }
    return 0;
}
