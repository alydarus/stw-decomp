/* 800a0ad8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ClearFlag42__7TacticsFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Tactics {
    char p0[0xc];
    s16 xc;
    char pe[0x34];
    Bits flags42;
    void ClearFlag42();
};
void Tactics::ClearFlag42() {
    if (xc) flags42.b7 = 0;
}
