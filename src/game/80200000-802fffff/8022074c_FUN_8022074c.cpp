/* 8022074c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Free__9BlockUserFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Part { f32 x, y, z; u32 state; };    /* state 0xffffffff = free, as in 800b9ca0 */
struct Block {
    Part *data;
    u16 x4;
    u16 slot;
    Part *Current() { return data + slot; }
};
struct FreeList { int x0, x4, x8; int blocks; };
extern "C" void PageTable_RemoveUse(int *, Block *);
struct BlockUser {
    int x0;
    Block *block;
    char p8[0x68 - 8];
    FreeList *list;
    void Free();
};
void BlockUser::Free() {
    if (block->Current()->state != 0xffffffff) {
        block->Current()->state = 0xffffffff;
        PageTable_RemoveUse(&list->blocks, block);
    }
}
