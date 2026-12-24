/* Bloodgush_queue_sprites @ 801c09b8  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801bfeb4 builds Sprites::blocks at +0x10. 801c0770 saves 4 block indices at +0x9e and uses each to select a page. */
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
    char pad[0x9e];
    u16 blockIndices[4];
    char gap[0x9a8 - 0x9e - 4 * sizeof(u16)];
    Sprites *sprites;
} Item;

extern char D_8038b774[];
void Handle__8ItemListFPC7Message(void *, QuadHandle *);

void Bloodgush_queue_sprites(Item *item) {
    u32 i;

    for (i = 0; i < 4; i++) {
        Sprites *sprites = item->sprites;
        Handle__8ItemListFPC7Message(D_8038b774, &sprites->blocks[item->blockIndices[i]]);
    }
}
