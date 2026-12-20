/* 8006480c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006480c */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Item {
    char p0[0x48];
    void *x48;
};
struct ItemList {
    u32 count;
    Item *item[1];
};
extern "C" void fn_800808b8(void *, Item *);
extern "C" void fn_8006480c(ItemList *l) {
    Item **next = l->item;
    for (u32 i = 0; i < l->count; i++) {
        Item *item = *next++;
        if (item->x48) fn_800808b8(item->x48, item);
    }
}
