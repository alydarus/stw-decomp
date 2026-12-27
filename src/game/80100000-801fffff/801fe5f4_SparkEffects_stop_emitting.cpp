/* SparkEffects_stop_emitting @ 801fe5f4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 80337648. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
/* The offset is added to the index first, as an inline member of the element makes the compiler do; the same in the seven
   other pools with this virtual: 801faae4 801fe5f4 80242560 80245400 80249c04 802610dc 802776fc 8027a6b0. */
struct Effect {
    char p0[0xc];
    u8 xc;
    char pd[0x538 - 0xd];
    void set_xc() { xc = 1; }
};
struct Pool {
    char p0[0x8];
    Effect *effects;
};
struct SparkEffects : EffectPool {    /* its class table, 80337648, is written with this source */
    virtual void StopEmitting(int index);                         /* 801fe5f4 */
    virtual void Stop(int index);                                 /* 801fe548 */
};
void SparkEffects::StopEmitting(int index) {
    Pool *pool = (Pool *)this;
    pool->effects[index].set_xc();
}
