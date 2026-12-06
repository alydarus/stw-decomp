/* fn_80288cfc @ 80288cfc  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 801fe548 (src/game/80100000-801fffff/801fe548.c), in the earlier public revision e42a817.
 * Slot 4 override in one of the 24 pool vtables of the 0x8031cbb4 family: releases entry idx through
 * fn_80288e44, then takes it out of the live list xc[0..x6) by swapping with the last one. The list loop is an
 * inlined function: 802935c8 contains the same loop after its inlined release, and written in place the loop
 * starts i and its byte offset from separate zero registers (li r3,0 instead of mr r3,r5) and the swap registers
 * change. Its name only carries this address. */
#include "match/ctx.h"
typedef struct {
    char pad0[0x24];
} E80288cfc;
typedef struct {
    int x0;
    u16 x4;
    u16 x6;
    E80288cfc *x8;
    E80288cfc **xc;
    /* fn_80288e44 hands +0xc to dec_first, which reads a 0x10-byte object there */
    char x10[0x1c];
} S80288cfc;

extern void fn_80288e44(E80288cfc *, void *);

static inline void fn_80288cfc_inl(S80288cfc *p, int idx) {
    int i;
    for (i = 0; i < p->x6; i++) {
        if (p->xc[i] == &p->x8[idx]) {
            p->x6--;
            if (i != p->x6) {
                E80288cfc *t = p->xc[p->x6];
                p->xc[p->x6] = p->xc[i];
                p->xc[i] = t;
            }
            break;
        }
    }
}

void fn_80288cfc(S80288cfc *p, int idx) {
    fn_80288e44(&p->x8[idx], p->x10);
    fn_80288cfc_inl(p, idx);
}
