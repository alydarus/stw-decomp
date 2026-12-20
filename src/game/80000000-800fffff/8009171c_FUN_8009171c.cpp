/* 8009171c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8ItemListFv */
//CPP
#include "match/ctx.h"

struct Entry_800640a4 { char p0[0x54]; Entry_800640a4(); ~Entry_800640a4(); };    /* 0x80064100, 0x800640a4 */
struct ItemList {
    int x0, x4;
    Entry_800640a4 item[8];
    ItemList();
};
ItemList::ItemList() { x0 = 0; }
