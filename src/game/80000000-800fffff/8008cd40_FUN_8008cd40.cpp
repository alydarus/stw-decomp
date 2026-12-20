/* 8008cd40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Finish__4PathFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Path {
    char p0[0x76];
    Bits flags76, flags77;
    void Finish();
};
void Path::Finish() {
    flags76.b1 = 1;
    flags77.b7 = 1;
    flags76.b0 = 0;
    flags76.b2 = 0;
}
