/* FlamethrowerEffect_stop_emitting @ 801c241c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032fe34. */
#include "match/ctx.h"

/* owned array: pointer and element count (as in 8006c798) */
template <class T> struct Array {
    T *data;
    u32 count;
    T &operator[](int i) { return data[i]; }
};
struct Item { char p0[0x18]; u8 x18; char p19[0xbb0 - 0x19]; };
struct Object { char p0[0x8]; Array<Item> items; };

extern "C" void FlamethrowerEffect_stop_emitting(Object *o, int i) {
    o->items[i].x18 = 1;
}
