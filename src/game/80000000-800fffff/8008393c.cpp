/* 8008393c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct A_8008393c : Activity {
    char p10[0x18]; int x28;
    void f();
    void g();
};
void A_8008393c::f() {
    Owner *o = owner;
    switch (o->state) {
    case 0xab:
    case 0xac:
        loop(o, 0x112);
        owner->f233.b7 = 1;
        x28 = 1;
        break;
    default:
        g();
        break;
    }
}
