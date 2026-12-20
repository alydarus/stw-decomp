/* 80200dbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80200dbc */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct V { virtual u8 f(void *, u8); };
extern "C" void fn_8018072c(H *, void *);
struct T { char p0[0x10]; int x10; char x14[0x2b4 - 0x14]; u8 x2b4; char p2[0x738 - 0x2b5]; V *x738; H h; char *x74c; };
extern "C" void fn_80200dbc(T *t) {
    if (t->x10 != 9) {
        if ((t->x10 == 7 || t->x10 == 5) && t->h.obj && t->x74c) fn_8018072c(&t->h, t->x74c + 0x14);
        if (t->x738->f(t->x14, t->x2b4)) {
            t->x10 = 9;
            t->x738 = 0;
            rel(&t->h);
            t->x74c = 0;
        }
    }
}
