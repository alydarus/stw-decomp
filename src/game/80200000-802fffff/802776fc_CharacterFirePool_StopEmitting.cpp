/* CharacterFirePool_StopEmitting @ 802776fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033f738. */
#include "match/ctx.h"
/* The offset is added to the index first, as an inline member of the element makes the compiler do; the same in the seven
   other pools with this virtual: 801faae4 801fe5f4 80242560 80245400 80249c04 802610dc 802776fc 8027a6b0. */
struct Effect {
    char p0[0x10];
    int x10;
    char p14[0xa0 - 0x14];
    void set_x10() { x10 = 0; }
};
struct EffectPool {
    char p0[0xc];
    Effect *effects;
};
extern "C" void StopEmitting__17CharacterFirePoolFi(EffectPool *pool, int index) { pool->effects[index].set_x10(); }
