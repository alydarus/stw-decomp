/* 801ea2cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801ea2cc */
//CPP
#include "match/ctx.h"

// variant 0: void *p
typedef unsigned long size_t;
struct E { char p[8]; int st; char q[0x74]; void *f80; };
extern "C" void fn_8001e6c4(E *);
extern "C" void *fn_8001e6fc(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return fn_8001e6fc(n, place); }
struct T { char p[0x2c]; T(void *); };
extern "C" void fn_801eaefc(E *, int, int, int, float, float);
extern "C" void fn_801ea2cc(void *p, int a, float x, float y, int b) {
    E *e = (E *)(int)p;
    if (e->st != 0xab) {
        fn_8001e6c4(e);
        new (e) T(e->f80);
    }
    fn_801eaefc(e, 0xab, a, b, x, y);
}


