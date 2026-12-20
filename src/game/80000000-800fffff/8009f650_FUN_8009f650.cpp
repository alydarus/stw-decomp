/* 8009f650 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CountAttack__7TacticsFP9Character */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Skeleton {
    char p0[0x61c];
    int x61c;
};
struct Unit548;
struct Character {
    char p0[0xc4];
    int type;
    char pc8[0xc0];
    Skeleton *skeleton;
    char p18c[0x3bc];
    Unit548 *x548;
};
extern "C" void fn_800e6fec(Unit548 *, Character *);
struct Tactics {
    char p0[0x4];
    Character *owner;
    char p8[0x20];
    f32 x28, x2c;
    u8 x30, x31, x32, x33, x34;    /* counters */
    void fn_8009f9ac();
    void CountAttack(Character *by);
};
void Tactics::CountAttack(Character *by) {
    x32++;
    fn_8009f9ac();
    if (by && by->type == 0 && by->skeleton->x61c == 83) {
        x30++;
        x31++;
    }
    x30++;
    x31++;
    x2c = x28;
    x34 = 0;
    if (owner->x548) fn_800e6fec(owner->x548, by);
}
