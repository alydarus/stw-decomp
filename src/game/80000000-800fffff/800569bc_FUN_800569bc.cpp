/* 800569bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800569bc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Progress { char p0[0xa8]; u8 xa8[6]; char pae[0x2]; int xb0[6]; u8 xc8[6]; };
/* entries 3 and 5 are set together */
extern "C" void fn_800569bc(Progress *p, int i) {
    p->xc8[i] = 1;
    if (i == 3) p->xc8[5] = 1;
    if (i == 5) p->xc8[3] = 1;
}
