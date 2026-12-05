/* fn_801a2394 @ 801a2394  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 801c2a50 (src/game/80100000-801fffff/801c2a50_fn801c2a50.c). */
#include "match/ctx.h"

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xc;
} E801a2394;

typedef struct {
    E801a2394 *x0;
    u16 pad4;
    u16 x6;
} H801a2394;

typedef struct {
    char pad0[0xcc];
    H801a2394 *xcc[64];
    char pad1cc[0x10];
    s32 x1dc;
} S801a2394;

extern void fn_801a26b8(S801a2394 *);

void fn_801a2394(S801a2394 *p) {
    s32 i;
    for (i = 0; i < 64; i++) {
        H801a2394 *e = p->xcc[i];
        e->x0[e->x6].xc = -1;
    }
    fn_801a26b8(p);
}
