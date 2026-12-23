/* 800ade4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct EE { char p[8]; float f8; };
extern "C" void fn_8004ab74(Owner *, Owner *);
struct A_800ade4c : Activity {
    char p10[1]; B8 f11;
    void f();
};
void A_800ade4c::f() {
    if (!f11.b0) {
        Owner *o = owner;
        EE *e = ((EE **)(o->x188 + 0xc))[o->state];
        float t = (e->f8 - o->t1) / o->t2;
        if (t <= 1.0f) {
            f11.b0 = 1;
            fn_8004ab74(owner, owner);
        }
    }
}
