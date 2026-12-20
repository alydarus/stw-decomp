/* 80127128 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80127128 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character { char p0[0x30c]; Bits x30c; };
struct TargetModule {
    char p0[0x24];
    Character *owner;
    char p28[0x3c - 0x28];
    Bits x3c;
};
extern "C" void fn_8012a358(TargetModule *);
extern "C" void fn_80127128(TargetModule *m) {
    if (m->owner->x30c.b1) fn_8012a358(m);
    m->x3c.b2 = 1;
}
