/* ParticleEmitter_Clear @ 801a6aa8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Marks every sprite of an emitter as free and gives its blocks back (0x801a7714). +0x24 is the number of slots, +0x94 the sprite of each
   slot: page and index in the page, as in 0x801a5d50. The size word of a page entry is the one that 0x80220e98 draws with. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct PageEntry { f32 x, y, z; int size; } PageEntry;
typedef struct Sprite { PageEntry *page; u16 x4; u16 index; } Sprite;
typedef struct Emitter { char p0[0x24]; s16 slots; char p26[0x94 - 0x26]; Sprite *sprite[16]; } Emitter;
void ParticleEmitter_FreeBlocks(Emitter *);
void ParticleEmitter_Clear(Emitter *e) {
    int i;
    for (i = 0; i < e->slots; i++) {
        Sprite *s = e->sprite[i];
        s->page[s->index].size = -1;
    }
    ParticleEmitter_FreeBlocks(e);
}
