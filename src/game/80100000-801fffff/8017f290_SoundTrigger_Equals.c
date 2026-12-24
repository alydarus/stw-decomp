/* SoundTrigger_Equals @ 8017f290  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Nd { s32 v; s32 pad; struct Nd *next; };
struct Ef { char p0[4]; u8 c4; u8 b5_0:1, b5_1:1, b5_2:1, b5_3:1, b5_4:1, b5_5:1, b5_6:1, b5_7:1; u8 c6; char p1[1]; struct Nd *list; char p2[0x18 - 0xc]; f32 x18, x1c, x20, x24, x28, x2c; s32 i30; f32 x34, x38, x3c, x40; };
s32 SoundTrigger_Equals(struct Ef *a, struct Ef *b) {
    struct Nd *x;
    struct Nd *y;
    if (!(a->x18 == b->x18)) goto fail;
    if (!(a->x1c == b->x1c)) goto fail;
    if (!(a->x20 == b->x20)) goto fail;
    if (!(a->x24 == b->x24)) goto fail;
    if (!(a->x28 == b->x28)) goto fail;
    if (a->b5_2 != b->b5_2) goto fail;
    if (!(a->x2c == b->x2c)) goto fail;
    if (a->c4 != b->c4) goto fail;
    if ((u32)a->i30 != (u32)b->i30) goto fail;
    if (a->b5_1 != b->b5_1) goto fail;
    if (!(a->x34 == b->x34)) goto fail;
    if (!(a->x38 == b->x38)) goto fail;
    if (!(a->x3c == b->x3c)) goto fail;
    if (!(a->x40 == b->x40)) goto fail;
    if (a->c6 != b->c6) goto fail;
    x = a->list; y = b->list;
    while (x != NULL) {
        if ((u32)x->v != (u32)y->v) return 0;
        x = x->next; y = y->next;
    }
    return 1;
fail:
    return 0;
}
