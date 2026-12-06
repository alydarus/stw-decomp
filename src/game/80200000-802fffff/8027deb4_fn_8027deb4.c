/* fn_8027deb4 @ 8027deb4  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review: GPT-6.1 Sol; fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 8019f998 (src/game/80100000-801fffff/8019f998.c), in the earlier public revision e42a817.
 * fn_8027df64 copies four floats from its second argument (lfs 0/4/8/0xc(r4)) to
 * +0..+0xc of the element and passes element+0x38, its second, third and fourth
 * arguments to fn_8027e064, which reads three floats through the third
 * (8027e1b0-8027e1c8), uses +0..+0x18 of element+0x38 and passes fourth+0xc to
 * inc_first (8027e194). */
#include "match/ctx.h"
typedef struct { f32 x0; f32 x4; f32 x8; f32 xc; } V8027deb4;
typedef struct { f32 x0; f32 x4; f32 x8; } W8027deb4;
typedef struct { int x0; f32 x4; f32 x8; f32 xc; f32 x10; f32 x14; u32 x18; } T8027deb4;
typedef struct { V8027deb4 x0; char p10[4]; int x14; char p18[0x20]; T8027deb4 x38; } E8027deb4;
typedef struct { int x0; int x4; void *x8; } R80194d78;
typedef struct { char pad0[4]; u16 x4; u16 x6; char pad8[4]; E8027deb4 **xc; char x10[0x1c]; } S8027deb4;

extern void fn_8027df64(E8027deb4 *, const V8027deb4 *, const W8027deb4 *, char *);

R80194d78 fn_8027deb4(S8027deb4 *q, const V8027deb4 *v, const W8027deb4 *w) {
    R80194d78 r;
    r.x0 = -1;
    r.x4 = 0;
    r.x8 = 0;
    if (q->x6 < q->x4) {
        fn_8027df64(q->xc[q->x6], v, w, q->x10);
        r.x8 = q;
        r.x4 = q->xc[q->x6]->x14;
        r.x0 = 0x20;
        q->x6++;
    }
    return r;
}
