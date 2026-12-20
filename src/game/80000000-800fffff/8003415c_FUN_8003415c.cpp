/* 8003415c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003415c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits x0; char p1[7]; int x8; };
struct Unit { char p0[0x24c]; Anim x24c; };
struct O { int x0; u16 x4; char p6[0x1a]; Unit *x20; char p24[0x34]; u8 x58; };
extern "C" void fn_800227f0(Anim *, bool);
extern "C" void fn_8003415c(O *o) {
    Anim *anim = &o->x20->x24c;
    if (anim->x0.b6 || anim->x0.b5) {
        fn_800227f0(anim, o->x4 != 0);
        o->x58 = 1;
    }
}
