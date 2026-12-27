/* FlamethrowerEffect_stop_emitting @ 801c241c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032fe34. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"

/* owned array: pointer and element count (as in 8006c798) */
template <class T> struct Array {
    T *data;
    u32 count;
    T &operator[](int i) { return data[i]; }
};
struct Item { char p0[0x18]; u8 x18; char p19[0xbb0 - 0x19]; };
struct Object { char p0[0x8]; Array<Item> items; };

struct FlamethrowerPool : EffectPool {    /* its class table, 8032fe24, is written with this source */
    virtual void StopEmitting(int index);                         /* 801c241c */
    virtual void Stop(int index);                                 /* 801c23f0 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 801c2434 */
};
void FlamethrowerPool::StopEmitting(int i) {
    Object *o = (Object *)this;
    o->items[i].x18 = 1;
}
