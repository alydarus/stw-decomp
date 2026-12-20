/* 801f84f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f84f8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Plasma {    /* plasma.cpp, 0x750 bytes */
    int x0[0x1d4];
};
struct Plasmas {
    Plasma first, second, third;
};
extern "C" Plasmas D_803d6c24;
extern "C" void fn_80201678(Plasma *);    /* ends it */
struct Beam { u8 on; f32 x4; };           /* from 801f8010 */
extern "C" void fn_801f84f8(Beam *b) {
    fn_80201678(&D_803d6c24.first);
    b->on = 0;
}
