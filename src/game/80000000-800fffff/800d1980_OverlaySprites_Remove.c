/* 800d1980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OverlaySprites_Remove; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d16a0 initialises these Sprites fields and clears 16 rows. 800d17bc claims the same entries and packs both dimensions into vertex +0xc. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z; int size; } Vtx;
typedef struct { Vtx *page; u16 block, row; } Slot;
typedef struct {
    char p[8];
    int *free;
    unsigned count;
    Slot *current;
    unsigned used;
} Sprites;

void OverlaySprites_Remove(Sprites *sprites, int key)
{
    unsigned i;
    for (i = 0; (u8)i < sprites->count; i++) {
        unsigned j = (u8)i;
        if (key == sprites->free[j]) {
            Slot *slot;
            unsigned index, block;

            sprites->free[j] = -1;
            index = j + sprites->used;
            block = index >> 4;
            index -= index & ~15;
            slot = sprites->current + block;
            (slot->page + slot->row)[index].size = -1;
        }
    }
}
