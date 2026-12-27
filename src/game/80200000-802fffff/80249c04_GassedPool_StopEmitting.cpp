/* GassedPool_StopEmitting @ 80249c04  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033d6dc. */
#include "match/ctx.h"
/* The offset is added to the index first, as an inline member of the element makes the compiler do; the same in the seven
   other pools with this virtual: 801faae4 801fe5f4 80242560 80245400 80249c04 802610dc 802776fc 8027a6b0. */
struct Effect {
    char p0[0x10];
    u8 x10;
    char p11[0x82c - 0x11];
    void set_x10() { x10 = 1; }
};
struct EffectPool {
    char p0[0xc];
    Effect *effects;
};
extern "C" void StopEmitting__10GassedPoolFi(EffectPool *pool, int index) { pool->effects[index].set_x10(); }
