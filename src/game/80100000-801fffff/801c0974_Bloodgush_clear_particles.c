/* Bloodgush_clear_particles @ 801c0974  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* Item of the 64-particle emitter (801c0bc8): each handle names a block and one of its vectors; w = -1 marks it unused
 * (801c0bc8 tests the same word against 0xffffffff). */
typedef struct { f32 x, y, z; s32 w; } Particle;
typedef struct { Particle *block; u16 page; u16 slot; } QuadHandle;
typedef struct { char p0[0xa8]; QuadHandle *particles[64]; } Item;
void Bloodgush_clear_particles(Item *item) {
    s32 i;
    for (i = 0; i < 64; i++) {
        QuadHandle *handle = item->particles[i];
        handle->block[handle->slot].w = -1;
    }
    for (i = 0; i < 64; i++) { }
}
