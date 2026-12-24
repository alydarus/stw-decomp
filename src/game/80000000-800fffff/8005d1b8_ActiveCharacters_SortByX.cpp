/* ActiveCharacters_SortByX @ 8005d1b8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; starting draft: an earlier near draft)
   Cocktail sort of a pointer list (items at +0, count at +0x10) by the element float at +0x14: a backward pass,
   then a forward pass only if something moved, repeated while anything moved.
   Evidence:
   - Only caller ActiveCharacters_UpdateNeighbours (Xbox pair 0x8fd40) calls it first on the same object; its Xbox body is 0x8e940:
     same two passes and the same "moved" flag, the earlier slot loaded before the later one, swap through the two
     loaded pointers with the list base reloaded before the second store (GC 0x8005d1fc / 0x8005d254).
   - The DOL loads slot i-1 (8005d1dc) before slot i and compares slot i against slot i-1 (fcmpo f1,f0 then bge): the
     right-hand operand is evaluated first. Reading the key through a const getter on both operands gives that order;
     plain field reads load the left operand first (8 register lines differ).
   - Element access by reference (items[i] read with lwzx and written with stwx on the same base). */
#include "match/ctx.h"

struct E_8005d1b8 {
    u8 pad0[0x14];
    f32 x14;

    f32 key14() const { return x14; }
};

struct L_8005d1b8 {
    E_8005d1b8 **items;
    u8 pad4[0x10 - 0x4];
    u32 count;

    E_8005d1b8 *&at(int i) { return items[i]; }
};

static inline void order(L_8005d1b8 *l, int i, int j, bool &swapped)
{
    if (l->at(j)->key14() < l->at(i)->key14()) {
        E_8005d1b8 *t = l->at(j);
        l->at(j) = l->at(i);
        swapped = true;
        l->at(i) = t;
    }
}

extern "C" void ActiveCharacters_SortByX(L_8005d1b8 *l)
{
    int i;
    bool swapped;
    do {
        swapped = false;
        for (i = l->count - 1; i > 0; i--) {
            order(l, i - 1, i, swapped);
        }
        if (swapped) {
            swapped = false;
            for (i = 1; i < l->count; i++) {
                order(l, i - 1, i, swapped);
            }
        }
    } while (swapped);
}
