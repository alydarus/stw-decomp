/* DirtPlumeEffect_Reset @ 802446f0  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Item of the "dirt plume" effect (type 0x18 in 80193aec; the files are dirt_plume_*.dat, 80243b78).
   quads: the sixteen handles 80244524 collects. size is the fourth word of a quad, -1 when unused (80244830). */
/* Adapted from structural twin 801c2a50 (src/game/80100000-801fffff/801c2a50_Flamethrower_clear_particles.c). */
#include "match/ctx.h"

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 size;
} E802446f0;

typedef struct {
    E802446f0 *block;
    u16 page;
    u16 slot;
} H802446f0;

typedef struct {
    char pad0[0x114];
    H802446f0 *quads[16];
} S802446f0;

extern void DirtPlumeEffect_HideQuads(S802446f0 *);

void DirtPlumeEffect_Reset(S802446f0 *p) {
    s32 i;
    for (i = 0; i < 16; i++) {
        H802446f0 *e = p->quads[i];
        e->block[e->slot].size = -1;
    }
    DirtPlumeEffect_HideQuads(p);
}
