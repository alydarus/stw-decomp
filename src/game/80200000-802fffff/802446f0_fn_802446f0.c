/* fn_802446f0 @ 802446f0  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 801c2a50 (src/game/80100000-801fffff/801c2a50_fn801c2a50.c). */
#include "match/ctx.h"

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xc;
} E802446f0;

typedef struct {
    E802446f0 *x0;
    u16 pad4;
    u16 x6;
} H802446f0;

typedef struct {
    char pad0[0x114];
    H802446f0 *x114[16];
} S802446f0;

extern void fn_802447d0(S802446f0 *);

void fn_802446f0(S802446f0 *p) {
    s32 i;
    for (i = 0; i < 16; i++) {
        H802446f0 *e = p->x114[i];
        e->x0[e->x6].xc = -1;
    }
    fn_802447d0(p);
}
