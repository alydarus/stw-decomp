/* 80101a40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func each__1OFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

struct T { char p[0xec]; virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void f(); };
struct Seg { T **x0; Seg *x4; char p8[8]; unsigned int x10; };
struct O { char p[4]; T **x4; Seg *x8; int xc; char p10[4]; unsigned int x14; void each(); };
struct It { T **cur; T **bm1; T **end; int xc; Seg *seg; It(O *o) { cur = 0; bm1 = o->x4 - 1; end = o->x4 + o->x14; xc = o->xc; seg = o->x8; } };
/* segment iterator; e and s are cleared first (dead stores) so they take r30/r29 above cur as in the DOL */
struct Bi {
    T **cur;
    T **e;
    Seg *s;
    Bi(O *o) { e = 0; s = 0; if (o->x14 != 0) cur = o->x4; else cur = 0; s = o->x8; e = o->x4 + o->x14; }
    void next() {
        cur++;
        if (cur == e) {
            if (s != 0 && s->x10 != 0) { T **n = s->x0; cur = n; e = cur + s->x10; s = s->x4; }
            else cur = 0;
        }
    }
};
void O::each() {
    for (Bi i(this); i.cur != It(this).cur; i.next()) {
        (*i.cur)->f();
    }
}
