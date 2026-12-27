/* MinataurSnortPool_StopEmitting @ 80242560  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033d5dc. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
/* The offset is added to the index first, as an inline member of the element makes the compiler do; the same in the seven
   other pools with this virtual: 801faae4 801fe5f4 80242560 80245400 80249c04 802610dc 802776fc 8027a6b0. */
struct Effect {
    char p0[0x1c];
    u8 x1c;
    char p1d[0x1a78 - 0x1d];
    void set_x1c() { x1c = 1; }
};
struct Pool {
    char p0[0x8];
    Effect *effects;
};
struct MinataurSnortPool : EffectPool {    /* its class table, 8033d5dc, is written with this source */
    virtual void StopEmitting(int index);                         /* 80242560 */
    virtual void Stop(int index);                                 /* 80242534 */
};
void MinataurSnortPool::StopEmitting(int index) {
    Pool *pool = (Pool *)this;
    pool->effects[index].set_x1c();
}
