/* 8027ab78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Free__10SpriteListFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Sprite;
extern "C" void fn_8027ad44(Sprite *);    /* gives the five parts of one back */
struct SpriteList {
    char p0[5];
    u8 count;
    char p6[6];
    Sprite **sprite;
    void Free();
};
void SpriteList::Free() {
    for (u8 i = 0; i < count; i++) fn_8027ad44(sprite[i]);
}
