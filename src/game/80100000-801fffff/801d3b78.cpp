/* 801d3b78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d3b78 */
//CPP
#include "match/ctx.h"

struct P { virtual void v0(int, int, float); };
struct E { int x0; void *x4; P *x8; void *xc; };
struct O { char p[0x304]; E **x304; unsigned x308; };
extern "C" float sda2_m4cb8;
extern "C" void fn_801d4bf8(void *);
extern "C" void fn_801d3b78(O *o, void *x) {
    E *e;
    unsigned i;
    for (i = 0; i < o->x308; i++) {
        e = o->x304[i];
        if ((e->x4 != 0 && e->x4 == x) || x == 0) {
            P *p = e->x8;
            if (p) {
                p->v0(0, 0, sda2_m4cb8);
            } else {
                fn_801d4bf8(e->xc);
            }
            e->x4 = 0;
        }
    }
}
