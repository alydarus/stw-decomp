/* 800b9a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_Update */
//CPP
#include "match/ctx.h"

/* Runs every item of the list for one frame. An item that is finished gives its particle block back and
   changes places with the last item, so that the live ones stay in front.
   Block and its state word (0xffffffff = free) are those of 801ff21c. */
struct Part { f32 x, y, z; u32 state; };
struct Block {
    Part *data;
    u16 x4;
    u16 slot;
    bool Live() { return data[slot].state != 0xffffffff; }
    void Free() { data[slot].state = 0xffffffff; }
};
struct Item {
    char p0[0x10];
    Block *block;
    void Release(void *pool);
};
struct ItemList {
    int x0;
    u16 x4;
    u16 count;
    int x8;
    Item **item;
    char p10[0xc];
    char pool[4];
};
extern "C" void PageTable_RemoveUse(void *pool, Block *);
extern "C" u8 DustParticle_Update(Item *, void *, f32);
inline void Item::Release(void *pool) {
    if (block->Live()) {
        block->Free();
        PageTable_RemoveUse(pool, block);
    }
}
extern "C" void DustEffects_Update(ItemList *o, void *arg, f32 dt) {
    for (int i = 0; i < o->count; i++) {
        if (!DustParticle_Update(o->item[i], arg, dt)) {
            o->count--;
            o->item[i]->Release(o->pool);
            if (o->count != i) {
                Item *last = o->item[o->count];
                o->item[o->count] = o->item[i];
                o->item[i] = last;
            }
        }
    }
}
