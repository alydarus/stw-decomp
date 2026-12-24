/* PickupTrail_Reset @ 801a2394  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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
} E801a2394;

typedef struct {
    E801a2394 *x0;
    u16 pad4;
    u16 x6;
} H801a2394;

typedef struct {
    char pad0[0xcc];
    H801a2394 *sprite[64];
    char pad1cc[0x10];
    s32 x1dc;
} S801a2394;

extern void PickupTrail_ReleaseSprites(S801a2394 *);

void PickupTrail_Reset(S801a2394 *p) {
    s32 i;
    for (i = 0; i < 64; i++) {
        H801a2394 *e = p->sprite[i];
        e->x0[e->x6].xc = -1;
    }
    PickupTrail_ReleaseSprites(p);
}
