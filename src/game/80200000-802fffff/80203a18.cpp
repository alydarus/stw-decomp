/* 80203a18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80203a18 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct T { char p0[0x10]; int x10; char p14[0x368 - 0x14]; char x368[0x738 - 0x368]; void *x738; H h; int x74c; };
extern "C" void fn_80203a18(T *t) {
    rel(&t->h);
    t->x74c = 0;
    t->x10 = 8;
    t->x738 = t->x368;
}
