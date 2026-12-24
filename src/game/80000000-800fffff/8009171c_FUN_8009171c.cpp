/* 8009171c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8ItemListFv */
//CPP
#include "match/ctx.h"

struct StaticModelInstance { char p0[0x54]; StaticModelInstance(); ~StaticModelInstance(); };    /* 0x80064100, 0x800640a4 */
struct ItemList {
    int x0, x4;
    StaticModelInstance item[8];
    ItemList();
};
ItemList::ItemList() { x0 = 0; }
