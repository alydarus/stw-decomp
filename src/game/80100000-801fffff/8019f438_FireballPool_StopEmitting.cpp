/* FireballPool_StopEmitting @ 8019f438  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e998. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"

typedef struct { u8 x0; char p1[0x374 - 1]; } Item;
typedef struct { char p0[0xc]; Item *items; } Object;

struct FireballPool : EffectPool {    /* its class table, 8032e988, is written with this source */
    virtual void StopEmitting(int index);                         /* 8019f438 */
    virtual void Stop(int index);                                 /* 8019f44c */
    virtual void SetPosition(int index, const V4 *position);      /* 8019f46c */
};
void FireballPool::StopEmitting(int i) {
    Object *o = (Object *)this;
    o->items[i].x0 = 1;
}
