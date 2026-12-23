/* fn801c2a50 @ 801c2a50  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* Item of the 80-particle emitter (801c2de4), twin of 801c0974 */
typedef struct { f32 x, y, z; s32 w; } Particle;
typedef struct { Particle *block; u16 page; u16 slot; } QuadHandle;
typedef struct { char p0[0x2c]; QuadHandle *particles[80]; } Item;
void idx_801c2d90(Item *);
void fn_801c2a50(Item *item) {
    s32 i;
    for (i = 0; i < 80; i++) {
        QuadHandle *handle = item->particles[i];
        handle->block[handle->slot].w = -1;
    }
    for (i = 0; i < 80; i++) {
    }
    idx_801c2d90(item);
}
