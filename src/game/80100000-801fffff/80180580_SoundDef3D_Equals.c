/* SoundDef3D_Equals @ 80180580  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Nd { s32 v; s32 pad; struct Nd *next; };
struct Ef { struct Nd *list; char p0[4]; u8 c8; u8 b9_0:1, b9_1:1, b9_2:1, b9_3:1, b9_4:1, b9_5:1, b9_6:1, b9_7:1; u8 ca; char p1; f32 fc, f10, f14, f18; s32 i1c; f32 f20, f24, f28, f2c, f30, f34; };
s32 SoundDef3D_Equals(struct Ef *a, struct Ef *b) {
    struct Nd *x;
    struct Nd *y;
    if (!(a->fc == b->fc)) goto fail;
    if (!(a->f10 == b->f10)) goto fail;
    if (!(a->f14 == b->f14)) goto fail;
    if (a->b9_0 != b->b9_0) goto fail;
    if (!(a->f18 == b->f18)) goto fail;
    if ((u32)a->i1c != (u32)b->i1c) goto fail;
    if (!(a->f20 == b->f20)) goto fail;
    if (!(a->f24 == b->f24)) goto fail;
    if (a->ca != b->ca) goto fail;
    if (!(a->f28 == b->f28)) goto fail;
    if (!(a->f2c == b->f2c)) goto fail;
    if (!(a->f30 == b->f30)) goto fail;
    if (!(a->f34 == b->f34)) goto fail;
    if (a->c8 != b->c8) goto fail;
    x = a->list; y = b->list;
    while (x != NULL) {
        if ((u32)x->v != (u32)y->v) return 0;
        x = x->next; y = y->next;
    }
    return 1;
fail:
    return 0;
}
