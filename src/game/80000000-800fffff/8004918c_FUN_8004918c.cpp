/* 8004918c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004918c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Targets { int x0; };
struct Character { char p0[0x450]; Targets x450; };
struct World { char p0[0x13906]; u16 x13906; char p13908[0x8]; u16 x13910; };
extern World D_8038f4f4;
extern "C" u8 fn_8008a36c(Targets *, int, int, int, int);
extern "C" int fn_8004918c(Character *c, int a, int b) {
    if (D_8038f4f4.x13906 >= D_8038f4f4.x13910) return 2;
    return fn_8008a36c(&c->x450, a, b, -2, 1) ? 1 : 0;
}
