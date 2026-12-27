/* LadonEffects_StartEmitting @ 800e36bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031cc28. */
#include "match/ctx.h"

/* owned array: pointer and element count (as in 8006c798) */
template <class T> struct Array {
    T *data;
    u32 count;
    T &operator[](int i) { return data[i]; }
};
struct Item { char p0[0x38]; u8 x38; char p39[0x5fb0 - 0x39]; };
struct Object { char p0[0x8]; Array<Item> items; };

extern "C" void StartEmitting__12LadonEffectsFi(Object *o, int i) {
    o->items[i].x38 = 0;
}
