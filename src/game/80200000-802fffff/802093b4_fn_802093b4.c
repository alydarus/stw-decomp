/* fn_802093b4 @ 802093b4  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 80225d60 (src/game/80200000-802fffff/80225d60.c), in the earlier public revision e42a817.
 * The record test and store use an inline accessor for &h->x0[h->x6].xc: the game addresses that word as
 * base + ((x6 << 4) + 0xc) with lwzx/stwx, the same sequence that 802935c8 and the out-of-line 80288e44 contain;
 * written as a plain expression (in place, with an index or record-pointer local) the base and offset registers
 * come out swapped or an add appears. The pointer is reloaded for the call because the store may alias it.
 * x20 points to an object whose member at +0xc is the 0x10-byte table dec_first works on (80288cfc passes
 * the same member as fn_80288e44's second argument + 0xc). */
#include "match/ctx.h"
/* The record table that 80288e44 releases from: x0 = records, x6 = current one. */
typedef struct { int x0; int x4; int x8; u32 xc; } R80288e44;
typedef struct { R80288e44 *x0; u16 x4; u16 x6; } H80288e44;
typedef struct { char x0[0x10]; } U8019a768;
typedef struct { char pad0[0xc]; U8019a768 xc; } T802093b4;
typedef struct {
    char pad0[0x20];
    T802093b4 *x20;
    char pad24[0x10e0];
    H80288e44 *x1104[0x78];
} S802093b4;

extern void dec_first(U8019a768 *, H80288e44 *);

static inline u32 *H80288e44_xc(H80288e44 *h) {
    return &h->x0[h->x6].xc;
}

void fn_802093b4(S802093b4 *o) {
    u32 i;
    for (i = 0; i < 0x78; i++) {
        if (*H80288e44_xc(o->x1104[i]) != 0xffffffffu) {
            *H80288e44_xc(o->x1104[i]) = 0xffffffffu;
            dec_first(&o->x20->xc, o->x1104[i]);
        }
    }
}
