/* PriestessBallPool_StopEmitting @ 801a3448  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032ea40. */
#include "match/ctx.h"

/* owned array: pointer and element count (as in 8006c798) */
template <class T> struct Array {
    T *data;
    u32 count;
    T &operator[](int i) { return data[i]; }
};
struct Item { char p0[0x4]; u8 x4; char p5[0x1a98 - 0x5]; };
struct Object { char p0[0xc]; Array<Item> items; };

extern "C" void PriestessBallPool_StopEmitting(Object *o, int i) {
    o->items[i].x4 = 1;
}
