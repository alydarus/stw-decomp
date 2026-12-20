/* 80105ff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func each__1OFPvPv */
//CPP
#include "match/ctx.h"

struct T { char p[0xc]; virtual void s0(); virtual void f(void *, void *); };
struct Seg { T **x0; Seg *x4; char p8[8]; unsigned int x10; };
struct O { void *x0; void *x4; T *x8; char pc[8]; T **x14; Seg *x18; int x1c; char p20[4]; unsigned int x24; void each(void *a, void *b); };
struct It { T **cur; T **bm1; T **end; int xc; Seg *seg; It(O *o) { cur = 0; bm1 = o->x14 - 1; end = o->x14 + o->x24; xc = o->x1c; seg = o->x18; } };
void O::each(void *a, void *b) {
    T **e;
    Seg *s;
    T **cur;
    if (x24 != 0) cur = x14; else cur = 0;
    e = x14 + x24;
    s = x18;
    while (cur != It(this).cur) {
        (*cur)->f(x0 ? x0 : a, x4 ? x4 : b);
        cur++;
        if (cur == e) {
            if (s != 0 && s->x10 != 0) { cur = s->x0; e = cur + s->x10; s = s->x4; }
            else cur = 0;
        }
    }
    if (x8 != 0) x8->f(a, b);
}

