/* fn_8019f8e8 @ 8019f8e8  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review: GPT-6.1 Sol; fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 8019f998 (src/game/80100000-801fffff/8019f998.c), in the earlier public revision e42a817.
 * fn_8019fd78 takes no float: its entry saves f31 (psq_st at 8019fd88) and never
 * loads f1 into it, and the caller 80194f60 does not set f1 either.
 * fn_8019fd78 stores its second argument at +0x14, which fn_801a00f8 later
 * dereferences (+0x18c), so it is a pointer; the element written up to +0x36c
 * (8019fe4c) is at least 0x370 bytes.
 * The result is returned by value: the only caller, 80194f60, passes a stack buffer in r3 and then
 * reads its three words (type 0xe, index, pool) into the handle table entry at 0x7dc + 0xc * n, the
 * same entry 80194d78 builds from fn_800dd128's result. */
#include "match/ctx.h"
typedef struct A8019f8e8 A8019f8e8;
typedef struct { float x0; float x4; float x8; float xc; } V8019f8e8;
typedef struct {
    u8 x0; char p1[7]; int x8; int xc; V8019f8e8 *x10; A8019f8e8 *x14; int x18; int x1c; int x20;
    char p24[0x34c];
} E8019f8e8;
typedef struct { int x0; int x4; void *x8; } R80194d78;
typedef struct { char pad0[4]; unsigned x4; unsigned x8; char padc[4]; E8019f8e8 **x10; } S8019f8e8;

extern void fn_8019fd78(E8019f8e8 *, A8019f8e8 *, int, int);

R80194d78 fn_8019f8e8(S8019f8e8 *q, A8019f8e8 *a, int b, int c) {
    R80194d78 r;
    r.x0 = -1;
    r.x4 = 0;
    r.x8 = 0;
    if (q->x8 < q->x4) {
        fn_8019fd78(q->x10[q->x8], a, b, c);
        r.x8 = q;
        r.x4 = q->x10[q->x8]->xc;
        r.x0 = 0xe;
        q->x8++;
    }
    return r;
}
