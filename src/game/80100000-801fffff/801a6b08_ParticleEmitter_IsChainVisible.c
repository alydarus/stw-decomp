/* ParticleEmitter_IsChainVisible @ 801a6b08  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Emitters are linked in a chain by +0xe4 / +0xe8 (0x801a5040 takes one out of it). +0x28 is the strength that 0x80199c64 writes;
   +0x4 is set by 0x801a5040 from the view test. */
#include "match/ctx.h"
//@ 801a6b08 ParticleEmitter_IsChainVisible
typedef struct Emitter {
    char p0[4];
    u8 visible;
    char p5[0x28 - 5];
    f32 strength;
    char p2c[0xE4 - 0x2C];
    struct Emitter *next;
    struct Emitter *prev;
} Emitter;
s32 ParticleEmitter_IsChainVisible(Emitter *e) {
    Emitter *link = e;
    while (link->prev != NULL) link = link->prev;
    while (link != NULL) {
        if (e->strength > 0.0f && link->visible != 0) return 1;
        link = link->next;
    }
    return 0;
}
