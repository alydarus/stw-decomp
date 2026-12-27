/* LadonEffects_StopEmitting @ 800e36a4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031cc24. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"

/* owned array: pointer and element count (as in 8006c798) */
template <class T> struct Array {
    T *data;
    u32 count;
    T &operator[](int i) { return data[i]; }
};
struct Item { char p0[0x38]; u8 x38; char p39[0x5fb0 - 0x39]; };
struct Object { char p0[0x8]; Array<Item> items; };

struct LadonEffects : EffectPool {    /* its class table, 8031cc14, is written with this source */
    virtual void StopEmitting(int index);                         /* 800e36a4 */
    virtual void StartEmitting(int index);                        /* 800e36bc */
    virtual void Stop(int index);                                 /* 800e35f8 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 800e36d4 */
};
void LadonEffects::StopEmitting(int i) {
    Object *o = (Object *)this;
    o->items[i].x38 = 1;
}
