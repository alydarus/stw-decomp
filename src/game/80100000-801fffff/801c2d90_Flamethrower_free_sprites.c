/* Flamethrower_free_sprites @ 801c2d90  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2108 builds the used bitmap. 801c2b18 allocates five indices, testing the cached free index before scanning.
 * 800e3cd0 uses the same bitmap release for nineteen handles. */
#include "match/ctx.h"

typedef struct {
    char pad[4];
    int inUse;
    u16 nextFree;
    char gap[0x14 - 0xa];
    u8 *used;
} Sprites;

typedef struct {
    char pad[0x20];
    u16 blockIndices[5];
    char gap[0xb6c - 0x2a];
    Sprites *sprites;
} Item;

static inline void pool_free(Sprites *sprites, u16 index) {
    sprites->used[index >> 3] &= ~(1 << (index & 7));
    sprites->nextFree = index;
    sprites->inUse--;
}

void Flamethrower_free_sprites(Item *item) {
    int i;

    for (i = 0; i < 5; i++) {
        pool_free(item->sprites, item->blockIndices[i]);
    }
}
