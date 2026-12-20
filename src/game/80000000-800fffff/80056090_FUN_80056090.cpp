/* 80056090 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80056090 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Anim;
struct AnimPlayer { int x0; };
struct Character { char p0[0xe0]; AnimPlayer xe0; char pe4[0xdc]; Anim **x1c0; char p1c4[0x430]; int x5f4; int x5f8; };
extern "C" void fn_8003c23c(AnimPlayer *, Anim *);
extern "C" void fn_80056090(Character *c, int weapon) {
    fn_8003c23c(&c->xe0, c->x1c0[(u8)weapon]);
    c->x5f4 = weapon;
    if (weapon == 1) c->x5f8 = 1;
    else if (weapon == 2) c->x5f8 = 2;
    else if (weapon == 3) c->x5f8 = 3;
    else c->x5f8 = 0;
}
