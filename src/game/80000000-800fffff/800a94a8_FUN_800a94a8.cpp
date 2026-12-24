/* 800a94a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Handle__8ItemListFPC7Message */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct Item;
struct Message { int x0; u16 slot; };
struct ItemList {
    char p0[0xc];
    Item *items[1200]; /* cleared by 0x800a90cc */
    void Handle(const Message *m);
};
extern "C" void SpriteDrawList_Add(Item *);
void ItemList::Handle(const Message *m) { SpriteDrawList_Add(items[m->slot]); }
