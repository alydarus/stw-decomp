/* 800b99a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FreeAll__10SpritePoolFv */
//CPP
#include "match/ctx.h"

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
struct Sprite { int x0[4]; Block *block; int x14[3]; void Free(FreeList *list);    /* 0x800b9ca0 */ };
struct SpritePool {
    int x0;
    u16 size, used;
    Sprite *sprites;
    Sprite **order;    /* the first ones are in use */
    FreeList list;
    void FreeAll();
};
void SpritePool::FreeAll() {
    for (u16 i = 0; i < used; i++) order[i]->Free(&list);
    for (u16 i = 0; i < size; i++) order[i] = &sprites[i];
    used = 0;
}
