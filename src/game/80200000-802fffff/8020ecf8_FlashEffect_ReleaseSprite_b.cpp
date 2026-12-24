/* 8020ecf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlashEffect_ReleaseSprite_b */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Part { f32 x, y, z; u32 state; };    /* state 0xffffffff = free, as in 800b9ca0 */
struct Block {
    Part *data;
    u16 x4;
    u16 slot;
    Part *Current() { return data + slot; }    /* as in 801a02d0 */
};
struct FreeList { int x0, x4, x8; int blocks; };
struct Spark { FreeList *list; int x4[8]; Block *block; };
extern "C" void PageTable_RemoveUse(int *, Block *);
extern "C" void FlashEffect_ReleaseSprite_b(Spark *s) {
    if (s->block->Current()->state != 0xffffffff) {
        s->block->Current()->state = 0xffffffff;
        PageTable_RemoveUse(&s->list->blocks, s->block);
    }
}
