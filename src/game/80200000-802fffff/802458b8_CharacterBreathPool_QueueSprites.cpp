/* 802458b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func QueueSprites__19CharacterBreathPoolFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Item;
extern "C" void CharacterBreathEffect_QueueSprites(Item *);
/* made by 0x8024590c */
struct CharacterBreathPool {
    char p0[4];
    u8 cap, count;
    char p6[2];
    Item *base;
    Item **items;
    void QueueSprites();
};
void CharacterBreathPool::QueueSprites() {
    for (u8 i = 0; i < count; i++) CharacterBreathEffect_QueueSprites(items[i]);
}
