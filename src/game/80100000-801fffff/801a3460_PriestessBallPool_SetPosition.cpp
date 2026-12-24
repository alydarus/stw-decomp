/* PriestessBallPool_SetPosition @ 801a3460  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032ea58. */
#include "match/ctx.h"

/* owned array: pointer and element count (as in 8006c798) */
template <class T> struct Array {
    T *data;
    u32 count;
    T &operator[](int i) { return data[i]; }
};
struct Item { char p0[0x10]; int x10; char p14[0x1a98 - 0x14]; };
struct Object { char p0[0xc]; Array<Item> items; };

extern "C" void PriestessBallPool_SetPosition(Object *o, int i, int value) {
    o->items[i].x10 = value;
}
