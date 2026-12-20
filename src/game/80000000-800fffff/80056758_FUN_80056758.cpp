/* 80056758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80056758 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Progress { char p0[0x1]; Bits x1; char p2[0x2f2]; int x2f4; };
extern "C" void fn_80056758(Progress *p) {
    if (p->x2f4 != -1) p->x1.b5 = 1;
}
