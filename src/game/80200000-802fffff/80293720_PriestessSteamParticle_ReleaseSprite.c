/* PriestessSteamParticle_ReleaseSprite @ 80293720 EXACT GC/2.7 -O4,s -str pool (lift.py); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Gives back the sprite slot of a particle: marks the w word of the slot with -1 and drops one use of its page (8019a768).
   Evidence: sprite, page and pool as in the exact 802938e0, which takes the slot (page at +0x14 of the particle, slot number
   at +6, pages at +0xc of the pool); the same release of a slot, inlined, stands in
   802935c8, which reaches the word through the same accessor for the test and for the store. */
#include "match/ctx.h"

typedef struct Sprite {
    f32 x, y, z;
    u32 w;
} Sprite;
typedef struct Page {
    Sprite *sprites;
    u16 x4, slot;
} Page;
typedef struct Particle {
    char p0[0x14];
    Page *page;
} Particle;
typedef struct Pool {
    char p0[0xc];
    char pages[4];
} Pool;

void PageTable_RemoveUse(char *pages, Page *page);

static inline u32 *SlotW(Page *page) { return &page->sprites[page->slot].w; }

void PriestessSteamParticle_ReleaseSprite(Particle *particle, Pool *pool) {
    if (*SlotW(particle->page) != 0xffffffff) {
        *SlotW(particle->page) = -1;
        PageTable_RemoveUse(pool->pages, particle->page);
    }
}
