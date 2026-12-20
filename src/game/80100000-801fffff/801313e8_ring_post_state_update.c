/* ring_post_state_update @ 801313e8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802FB158[];
struct B4c { char pad[0x4c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B30c { char pad[0x30c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_801313e8(char *p, u8 flag) {
    char *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    ((struct B4c *)p)->a0 = 0;
    ((struct B4c *)p)->a2 = 0;
    if (flag) {
        c = *(char **)(p + 0x28);
        r_ = (struct Ring *)(c + 8);
        RING_POST(c, 0x100, D_802FB158 + 0x172, s)
        *(s32 *)s = 0;
        *(s32 *)((char *)s + 4) = *(s32 *)(*(char **)(p + 0x28) + 0x100);
        s->flag = 1;
    }
    if (*(f32 *)(p + 0x48) > 0.0f) {
        *(s16 *)(p + 0x38) = 0;
        *(u8 *)(p + 0x4e) = 3;
    } else if (!((struct B4c *)p)->a0) {
        *(s16 *)(p + 0x38) = 0;
        *(u8 *)(p + 0x4e) = 0;
    } else if (((struct B30c *)*(char **)(p + 0x2c))->a2) {
        *(s16 *)(p + 0x38) = 0x1f;
        *(u8 *)(p + 0x4e) = 2;
    } else {
        *(s16 *)(p + 0x38) = 0;
        *(u8 *)(p + 0x4e) = 1;
    }
}
