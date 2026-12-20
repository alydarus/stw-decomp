/* 800a94d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__8ItemListFii */
//CPP
#include "match/ctx.h"

struct Item;
struct ItemList {
    char p0[0xc];
    Item *items[1200]; /* cleared by 0x800a90cc */
    void Set(int slot, int value);
};
extern "C" void fn_80220b74(Item *, int);
void ItemList::Set(int slot, int value) { fn_80220b74(items[slot], value); }
