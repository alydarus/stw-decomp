/* 80030698 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80030698 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Attached;
/* vtable 80313b5c */
struct Order_80313b5c {
    char p0[0xbc];
    bool xbc;
    Attached *xc0;
};
extern "C" void fn_801d3194(Attached *);
extern "C" void fn_80030698(Order_80313b5c *o) {
    if (o->xc0 && o->xbc) fn_801d3194(o->xc0);
}
