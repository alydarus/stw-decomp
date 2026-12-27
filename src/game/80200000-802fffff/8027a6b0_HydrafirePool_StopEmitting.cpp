/* HydrafirePool_StopEmitting @ 8027a6b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033f7b0. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
/* The offset is added to the index first, as an inline member of the element makes the compiler do; the same in the seven
   other pools with this virtual: 801faae4 801fe5f4 80242560 80245400 80249c04 802610dc 802776fc 8027a6b0. */
struct Effect {
    char p0[0x1c];
    u8 x1c;
    char p1d[0xbb4 - 0x1d];
    void set_x1c() { x1c = 1; }
};
struct Pool {
    char p0[0x8];
    Effect *effects;
};
struct HydrafirePool : EffectPool {    /* its class table, 8033f7b0, is written with this source */
    virtual void StopEmitting(int index);                         /* 8027a6b0 */
    virtual void Stop(int index);                                 /* 8027a684 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 8027a6c8 */
};
void HydrafirePool::StopEmitting(int index) {
    Pool *pool = (Pool *)this;
    pool->effects[index].set_x1c();
}
