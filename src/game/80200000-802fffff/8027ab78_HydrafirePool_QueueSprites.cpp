/* 8027ab78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func QueueSprites__13HydrafirePoolFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Sprite;
extern "C" void HydrafireEffect_QueueSprites(Sprite *);    /* gives the five parts of one back */
struct HydrafirePool {
    char p0[5];
    u8 count;
    char p6[6];
    Sprite **sprite;
    void QueueSprites();
};
void HydrafirePool::QueueSprites() {
    for (u8 i = 0; i < count; i++) HydrafireEffect_QueueSprites(sprite[i]);
}
