/* 800a963c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800a963c_cpp */
//CPP
#include "match/ctx.h"

typedef short s16;
/* Static initialiser of one C++ unit: the two halfwords of the shared headers, then the statics of the unit. */
struct Half { s16 v; Half(s16 x) : v(x) {} };
struct Item;
/* the list of 0x800a94a8; destructor 0x800a9704. 1200 items: cleared by 0x800a90cc, the next object is at 0x8038ca40 */
struct ItemList {
    char p0[0xc];
    Item *items[1200];
    ItemList() {}
    ~ItemList();
};
static Half g1(0x7fff);
static Half g2(0x4000);
ItemList itemList_8038b774;
