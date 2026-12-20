/* 8014e618 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014e618 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits x0; char p1[7]; int x8; };
struct Unit { char p0[0x24c]; Anim x24c; };
struct O { char p0[0x20]; Unit *x20; char p24[0x44]; u8 x68; u8 x69; };
extern "C" void fn_8014accc(void *, u8);
extern "C" void fn_8014ed78(Anim *, u8);
extern "C" void *fn_80155e18();
extern "C" void fn_8014e618(O *o) {
    Anim *anim = &o->x20->x24c;
    if (anim->x0.b6 || anim->x0.b5) {
        if (o->x69) {
            fn_8014accc(fn_80155e18(), o->x68);
            o->x69 = 0;
        } else if (anim->x8 != 165) {
            fn_8014ed78(anim, o->x68);
        }
    }
}
