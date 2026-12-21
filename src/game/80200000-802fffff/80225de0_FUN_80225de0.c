/* FUN_80225de0 @ 80225de0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) base + i*S + off left-assoc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80225b28 sets up the Emitter and both handles. GC 80225e3c interpolates the packed size from +0x14 using remaining / duration in phase 2. GC 80225e04 adds the word offset before the indexed load. Slot layout: game/particle.h. */
#include "include/game/particle.h"

typedef struct {
    u8 x0;
    u8 pad[7];
    int x8, xc;
    int phase;
    u16 startSize;
    f32 duration, remaining;
    u8 pad20[0x3c - 0x20];
    Handle *h[2];
} Emitter;

extern f32 D_80339B84[];

void fn_80225de0(Emitter *emitter) {
    Handle *handle = emitter->h[0];
    const Word *packed = &handle->buf->pos[handle->idx].w;
    emitter->startSize = packed->u >> 16;
    emitter->xc = 0;
    emitter->x8 = 0;
    emitter->phase = 2;
    emitter->duration = emitter->remaining = D_80339B84[emitter->phase];
    emitter->x0 = 1;
}
