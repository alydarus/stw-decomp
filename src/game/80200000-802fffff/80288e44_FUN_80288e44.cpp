/* 80288e44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Release__6SpriteFP8FreeList */
//CPP
#include "match/ctx.h"

/* the same code as 0x800b9ca0 */
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Part { f32 x, y, z; u32 state; };    /* state 0xffffffff = free, as in 800b9a3c and 801ff21c */
struct Block {
    Part *data;
    u16 x4;
    u16 slot;
    Part *Current() { return data + slot; }    /* as in 801a02d0 */
};
struct FreeList { int x0, x4, x8; int blocks; };
struct Sprite { int x0[4]; Block *block; int x14[4]; void Release(FreeList *list); };
extern "C" void PageTable_RemoveUse(int *, Block *);
void Sprite::Release(FreeList *list) {
    if (block->Current()->state != 0xffffffff) {
        block->Current()->state = 0xffffffff;
        PageTable_RemoveUse(&list->blocks, block);
    }
}
