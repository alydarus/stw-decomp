/* 80105cb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80105cb8__1OFP1TP1C */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

struct T {
    int x0, x4, x8, xc; char p10[4]; int x14, x18; char p1c[0xb8 - 0x1c]; int xb8, xbc; char pc0[0xec - 0xc0];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void reset();
    void Reset() { x8 = x0; x14 = 0; xc = x4; x18 = 0; xb8 = 0; xbc = 0; reset(); }
};
struct Seg { T **x0; Seg *x4; char p8[8]; unsigned int x10; };
struct C { int x0; T **x4; Seg *x8; int xc; char p10[4]; unsigned int x14; };
struct It { T **cur; T **bm1; T **end; int xc; Seg *seg; It(C *o) { cur = 0; bm1 = o->x4 - 1; end = o->x4 + o->x14; xc = o->xc; seg = o->x8; } };
struct L { char p[0xc]; virtual void s0(); virtual void f(T *, C *); };
struct O { T *x0; C *x4; L *x8; void fn_80105cb8(T *a, C *b); };
void O::fn_80105cb8(T *a, C *b) {
    if (x0) {
        x0->Reset();
    } else if (x4) {
        T **e;
        Seg *s;
        T **cur;
        if (x4->x14 != 0) cur = x4->x4; else cur = 0;
        e = x4->x4 + x4->x14;
        s = x4->x8;
        while (cur != It(x4).cur) {
            (*cur)->Reset();
            cur++;
            if (cur == e) {
                if (s != 0 && s->x10 != 0) { cur = s->x0; e = cur + s->x10; s = s->x4; }
                else cur = 0;
            }
        }
    } else if (a) {
        a->Reset();
    } else if (b) {
        T **cur;
        T **e;
        Seg *s;
        if (b->x14 != 0) cur = b->x4; else cur = 0;
        e = b->x4 + b->x14;
        s = b->x8;
        while (cur != It(b).cur) {
            (*cur)->Reset();
            cur++;
            if (cur == e) {
                if (s != 0 && s->x10 != 0) { cur = s->x0; e = cur + s->x10; s = s->x4; }
                else cur = 0;
            }
        }
    }
    if (x8 != 0) x8->f(a, b);
}
