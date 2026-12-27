/* BloodgushEffect_stop_emitting @ 801c01b8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032fde0. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"

typedef struct { char p0[0x9c]; u8 emissionStopped; char p9d[0x9c0 - 0x9d]; int burstLeft; char p9c4[0xc]; } Item;
typedef struct { char p0[8]; Item *items; } Object;

struct BloodgushPool : EffectPool {    /* its class table, 8032fdd0, is written with this source */
    virtual void StopEmitting(int index);                         /* 801c01b8 */
    virtual void Stop(int index);                                 /* 801c0198 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 801c01d8 */
};
void BloodgushPool::StopEmitting(int i) {
    Object *o = (Object *)this;
    Item *item = &o->items[i];
    item->burstLeft = 0;
    item->emissionStopped = 1;
}
