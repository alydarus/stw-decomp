/* Flamethrower_queue_sprites @ 801c2ab0  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2108 builds Sprites::blocks at +0x10. 801c2b18 saves 5 block indices at +0x20 and uses each to select a page. */
#include "match/ctx.h"

typedef struct {
    void *block;
    u16 page;
    u16 slot;
} QuadHandle;

typedef struct {
    char pad[0x10];
    QuadHandle *blocks;
} Sprites;

typedef struct {
    char pad[0x20];
    u16 blockIndices[5];
    char gap[0xb6c - 0x20 - 5 * sizeof(u16)];
    Sprites *sprites;
} Item;

extern char D_8038b774[];
void Handle__8ItemListFPC7Message(void *, QuadHandle *);

void Flamethrower_queue_sprites(Item *item) {
    u32 i;

    for (i = 0; i < 5; i++) {
        Sprites *sprites = item->sprites;
        Handle__8ItemListFPC7Message(D_8038b774, &sprites->blocks[item->blockIndices[i]]);
    }
}
