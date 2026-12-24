/* 802429f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func QueueSprites__17MinataurSnortPoolFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Item;
extern "C" void MinataurSnortEffect_QueueSprites(Item *);
/* made by 0x80242a4c */
struct MinataurSnortPool {
    char p0[4];
    u8 cap, count;
    char p6[2];
    Item *base;
    Item **items;
    void QueueSprites();
};
void MinataurSnortPool::QueueSprites() {
    for (u8 i = 0; i < count; i++) MinataurSnortEffect_QueueSprites(items[i]);
}
