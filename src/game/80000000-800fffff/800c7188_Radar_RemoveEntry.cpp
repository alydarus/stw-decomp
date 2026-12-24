/* Radar_RemoveEntry @ 800c7188  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * UI.cpp; Xbox pair 0x198580 (same steps; 0x90-byte entries there). It resets entry n of the list (key, object and
 * three state bits) and releases the two handle slots that belong to it: slot base + 2n + 0x1f, split into a
 * 16-slot block and an index, with the second slot rolling over into the next block.
 * Grey decision: each block's run of slots is reached through a char * view of the block buffer. Evidence: the DOL
 * adds first*16 and k*16 and folds the +0xc into that offset before an indexed store (0x800c71f4..0x800c7208);
 * plain Slot indexing forms the address first and stores with +0xc. */
/* Xbox 0x198596..a8 clears three bits of one status byte successively. GC 800c6940 compares the key and 800c6958..6c clears/tests the three flags; their individual UI meanings are unknown. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Slot { char p0[0xc]; s32 id; } Slot;
typedef struct Block { Slot *slots; u16 x4; u16 first; } Block;
struct Flags {
    u8 b7 : 1, b6 : 1, b5 : 1;

    void clear()
    {
        b7 = 0;
        b6 = 0;
        b5 = 0;
    }
};

typedef struct Entry {
    Block *blocks;
    u32 base;
    char p8[0xc - 8];
    Flags flags;
    void *key;
    void *obj;
    char p18[0x68 - 0x18];
} Entry;

extern "C" void Radar_RemoveEntry(Entry *list, int n)
{
    Entry *e = &list[n];
    Block *b;
    u32 k;
    u32 chunk;
    e->key = 0;
    e->obj = 0;
    e->flags.clear();
    k = n * 2 + 0x1f;
    k += list->base;
    chunk = k / 16;
    k -= chunk * 16;
    b = &list->blocks[chunk];
    ((Slot *)((char *)b->slots + b->first * sizeof(Slot)))[k].id = -1;
    if (++k == 16) {
        k = 0;
        b++;
    }
    ((Slot *)((char *)b->slots + b->first * sizeof(Slot)))[k].id = -1;
}
