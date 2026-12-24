/* 801a7714 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_FreeBlocks; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   +0x24 is the number of slots; the pairs from +0x52 are the slots (time, end), as in 0x801a5d50. 0x801a5b70 constructs 16, followed by sprite handles at +0x94 (0x801a6aa8). */
//CPP
#include "match/ctx.h"

/* 801a7714: returns the 16-element blocks of one node to its pool (clears the block's bit in the "used" map and unlinks its
   16 elements), then clears the node's link pairs. The node walk is called from 801a6758.
   Xbox twin: default.xbe 0x052b00. It loads the pool from the node for each block and calls Pool::FreeBlock(u16) out of line
   (0x052b2c -> 0x051eb0); FreeBlock there clears the bit, computes block * 16 and that + 16, walks the elements with an
   unsigned test (jae 0x051edf, jb 0x051efb) and counts `used` down last, the same statements in the same order.
   Grey area: the first element and the end are int (the type of `block * 16` for a u16 block) while the counter is u32. With
   u32 for both the same instructions come out in other registers. No getter and no helper for a single use is needed. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;

struct Link { char x0[0xc]; int xc; };
struct Elem {
    Link *x0;
    u16 x4;
    u16 x6;
    void Unlink() { x0[x6].xc = -1; }
};

struct Pool {
    int x0;
    int used;
    char x8[0xc];
    u8 *usedBits;
    Elem *elem;

    void FreeBlock(u16 block) {
        usedBits[block >> 3] &= ~(1 << (block & 7));
        int first = block * 16;
        int end = first + 16;
        for (u32 i = first; i < end; i++) elem[i].Unlink();
        used--;
    }
};

struct Slot { u16 time, end; };
struct Node {
    char x0[8];
    s16 x8;
    char xa[0x24 - 0xa];
    s16 slots;
    char x26[0x50 - 0x26];
    u16 block[1];
    Slot slot[16];
    char p92[0xd4 - 0x92];
    Pool *pool;
};

extern "C" void ParticleEmitter_FreeBlocks(Node *o)
{
    u32 i;
    int blocks = (u32)(o->slots + 15) >> 4;

    for (i = 0; i < blocks; i++)
        o->pool->FreeBlock(o->block[i]);
    for (i = 0; i < o->slots; i++)
        o->slot[i].time = o->slot[i].end = 0xffff;
    o->x8 = 0;
}
