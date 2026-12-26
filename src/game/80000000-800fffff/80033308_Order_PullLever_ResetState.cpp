/* 80033308 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ResetState__15Order_PullLeverFv */
/* Field names: order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
/* vtable 8031362c */
struct Order_8031362c {
    char p0[0x4 - 0x0];
    s16 x4;
    char p6[0x1c - 0x6];
    Bits order_flags;
    char p1d[0x20 - 0x1d];
    int owner;
};
extern "C" void ResetState__15Order_PullLeverFv(Order_8031362c *o) {
    o->order_flags.b7 = 0;
    o->owner = 0;
    o->x4 = 0;
}
