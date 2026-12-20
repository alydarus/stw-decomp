/* 8009f708 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CountHit__7TacticsFP9Character */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Unit548;
extern "C" void fn_800a2d3c(Unit548 *, Character *);
struct Character {
    char p0[0x548];
    Unit548 *x548;
};
struct Tactics {
    char p0[0x4];
    Character *owner;
    char p8[0x20];
    f32 x28, x2c;
    u8 x30, x31, x32, x33, x34;    /* counters */
    void CountHit(Character *by);
};
void Tactics::CountHit(Character *by) {
    x33++;
    if (owner->x548) fn_800a2d3c(owner->x548, by);
}
