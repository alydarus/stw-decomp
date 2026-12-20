/* 80083be0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct A : Activity {
    int x10;
    void f();
};
void A::f() {
    Owner *o = owner;
    switch (o->state) {
    case 0x11c:
        if (x10 == 0) {
            if (o->xbc->b0) {
                loop(o, 0);
                bf().b2 = 1;
                bf().b1 = 1;
            } else {
                loop(o, 0x11d);
            }
        }
        break;
    case 0x11d:
        loop(o, 0);
        bf().b2 = 1;
        bf().b1 = 1;
        break;
    case 0:
        rewind(o);
        break;
    }
}
