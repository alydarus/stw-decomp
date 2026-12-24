/* PriestessSteamPool_Update @ 802934bc  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 800b9a3c (src/game/80000000-800fffff/800b9a3c.c), in the earlier public revision e42a817.
 * The record test and store use an inline accessor for &h->x0[h->x6].xc: the game addresses that word as
 * base + ((x6 << 4) + 0xc) with lwzx/stwx, the same sequence that 802935c8 and the out-of-line 80288e44 contain;
 * written as a plain expression (in place, with an index or record-pointer local) the base and offset registers
 * come out swapped or an add appears. The pointer is reloaded for the call because the store may alias it. */
#include "match/ctx.h"
/* The record table that 80288e44 releases from: x0 = records, x6 = current one. */
typedef struct { int x0; int x4; int x8; u32 xc; } R80288e44;
typedef struct { R80288e44 *x0; u16 x4; u16 x6; } H80288e44;
typedef struct { char x0[0x10]; } U8019a768;
typedef struct { u8 pad0[0x14]; H80288e44 *slot; } E802934bc;
typedef struct {
    int x0;
    u16 x4;
    u16 x6;
    int x8;
    E802934bc **xc;
    u8 pad10[0xc];
    /* PageTable_RemoveUse and its callees read +0, +4, +8 and +0xc of this object */
    U8019a768 pages;
} S802934bc;
extern u8 PriestessSteamParticle_Update__FP1PUcf(E802934bc *, u8, f32);
extern void PageTable_RemoveUse(U8019a768 *, H80288e44 *);
static inline u32 *H80288e44_xc(H80288e44 *h) {
    return &h->x0[h->x6].xc;
}

void PriestessSteamPool_Update(S802934bc *p, u8 a, f32 b) {
    int i;
    for (i = 0; i < p->x6; i++) {
        if (!PriestessSteamParticle_Update__FP1PUcf(p->xc[i], a, b)) {
            E802934bc *e;
            p->x6 = p->x6 - 1;
            e = p->xc[i];
            if (*H80288e44_xc(e->slot) != 0xffffffffu) {
                *H80288e44_xc(e->slot) = 0xffffffffu;
                PageTable_RemoveUse(&p->pages, e->slot);
            }
            if (p->x6 != i) {
                E802934bc *t = p->xc[p->x6];
                p->xc[p->x6] = p->xc[i];
                p->xc[i] = t;
            }
        }
    }
}
