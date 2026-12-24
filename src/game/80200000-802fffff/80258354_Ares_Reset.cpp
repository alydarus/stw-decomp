/* 80258354 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__4AresFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Character;
struct Trail;
/* a running effect, -1: none */
struct EffectSlot {
    int id;
    int x4;
    u8 on;
};
/* the fighters that act together, reached through sda_m62a8 */
struct Ares {
    int x0[50];
    Character *leader;
    int xcc;
    Trail *trail;    /* set at 0x8025c54c, not cleared here */
    int xd4;
    u8 xd8, xd9;
    EffectSlot effect0, effect1, effect2;
    void Reset();
};
void Ares::Reset() {
    leader = 0;
    xd4 = 0;
    xcc = 0;
    for (int i = 0; i < 50; i++) x0[i] = 0;
    effect0.id = -1;
    effect0.x4 = 0;
    effect0.on = 0;
    effect1.id = -1;
    effect1.x4 = 0;
    effect1.on = 0;
    effect2.id = -1;
    effect2.x4 = 0;
    effect2.on = 0;
    xd8 = 0;
    xd9 = 0;
}
