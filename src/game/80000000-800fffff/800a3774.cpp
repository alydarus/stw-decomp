/* 800a3774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_800a3774 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern void f1(Owner *);
extern void f2(Owner *, int);
extern "C" void fn_800a3774(Activity *a) {
    Owner *o = a->owner;
    switch (o->state) {
    case 0x6b:
        loop(o, 0x6c);
        f1(a->owner);
        if (a->owner->xc0->b1d) f2(a->owner, 0x100);
        else f2(a->owner, 8);
        a->owner->xbc->b1 = 1;
        a->bf().b1 = 1;
        a->bf().b2 = 1;
        break;
    case 0x6c: rewind(o); break;
    }
}
