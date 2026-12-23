/* 800dcf50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dcf50 */
//CPP
#include "match/ctx.h"

struct O { char p0[8]; void *x8; void *xc; char x10[4]; };
extern "C" void __dt__4PathFv();
extern "C" void fn_80199f24(void *);
extern "C" void fn_80268d78(void *);
extern "C" void __destroy_new_array(void *, void (*)());
extern "C" void fn_800dcf50(O *o) {
    if (o->x8) {
        __destroy_new_array(o->x8, __dt__4PathFv);
        o->x8 = 0;
    }
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
    fn_80199f24(o->x10);
}
