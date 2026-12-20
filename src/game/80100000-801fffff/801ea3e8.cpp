/* 801ea3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801ea3e8 */
//CPP
#include "match/ctx.h"

// variant 0: void *p
typedef unsigned long size_t;
struct E { char p[8]; int st; char q[0x74]; void *f80; };
extern "C" void fn_8001e6c4(E *);
void *operator new(size_t, void *);
struct T { char p[0x2c]; T(void *); };
extern "C" void fn_801eae3c(E *, int, int, int, float, float);
extern "C" void fn_801ea3e8(void *p, int a, int b, float x, float y) {
    E *e = (E *)(int)p;
    if (e->st != 0xab) {
        fn_8001e6c4(e);
        new (e) T(e->f80);
    }
    fn_801eae3c(e, 0xab, a, b, x, y);
}


