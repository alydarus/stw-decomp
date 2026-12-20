/* 8020182c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_8020182c */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct E { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; char pad[0x53]; };
struct T { char p0[0x10]; int x10; char p14[0x64 - 0x14]; E e[8]; char p2[0x738 - 0x64 - 8 * 0x54]; int x738; H h; int x74c; };
extern "C" void fn_8020182c(T *t) {
    rel(&t->h);
    t->x74c = 0;
    t->x10 = 9;
    t->x738 = 0;
    for (u8 i = 0; i < 8; i++) t->e[i].b1 = 0;
}
