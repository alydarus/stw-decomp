/* 80082e6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern void g(Owner *);
struct A : Activity {
    void f();
};
void A::f() {
    Owner *o = owner;
    switch (o->state) {
    case 0x112:
        rewind(o);
        break;
    case 0x113:
        loop(o, 0);
        *(int *)((char *)owner + 0x5e4) = 0;
        bf().b2 = 1;
        bf().b1 = 1;
        break;
    case 0:
        rewind(o);
        break;
    case 0x115:
        loop(o, 0x116);
        g(owner);
        break;
    case 0x117:
        loop(o, 0x118);
        g(owner);
        break;
    case 0x116:
    case 0x118:
        rewind(o);
        break;
    case 0x114:
        break;
    }
}
