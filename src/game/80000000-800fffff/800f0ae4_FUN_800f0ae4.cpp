/* 800f0ae4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Delete__9ItemOwnerFP4Item */
//CPP
#include "match/ctx.h"

struct Item {
    int x0, x4;
    virtual ~Item();
};
struct ItemOwner {
    void Delete(Item *item);
};
void ItemOwner::Delete(Item *item) {
    if (item) delete item;
}
