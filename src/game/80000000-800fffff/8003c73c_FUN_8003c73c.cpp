/* 8003c73c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003c73c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Pool { char p0[0x10]; u8 *x10; };
extern "C" void fn_8003c73c(Pool *p, u32 i) {
    if (i != 0xffffffff) p->x10[i] = 0;
}
