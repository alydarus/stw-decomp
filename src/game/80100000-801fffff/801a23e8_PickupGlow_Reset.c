/* PickupGlow_Reset @ 801a23e8  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   A sprite is a page and its index in the page (0x80220e98 draws the page: size word at +0xc of an entry, picture at +0x100, colour at +0x140, angle at +0x180). */
/* Adapted from structural twin 801c2a50 (src/game/80100000-801fffff/801c2a50_Flamethrower_clear_particles.c). */
#include "match/ctx.h"

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xc;
} E801a23e8;

typedef struct {
    E801a23e8 *x0;
    u16 pad4;
    u16 x6;
} H801a23e8;

typedef struct {
    char pad0[0x24];
    H801a23e8 *sprite[3];
} S801a23e8;

extern void PickupGlow_ReleaseSprites(S801a23e8 *);

void PickupGlow_Reset(S801a23e8 *p) {
    s32 i;
    for (i = 0; i < 3; i++) {
        H801a23e8 *e = p->sprite[i];
        e->x0[e->x6].xc = -1;
    }
    PickupGlow_ReleaseSprites(p);
}
