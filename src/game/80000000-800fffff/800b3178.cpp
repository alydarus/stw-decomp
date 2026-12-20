/* 800b3178 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerPvPvPv */
//CPP
#include "match/ctx.h"

#include "match/FP/act1t/act1.h"
struct L { int a; unsigned int b; B8 f; char p[3]; int c; L() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct D_8031c0dc : Activity {
    int x10; L l;
    D_8031c0dc(Owner *o, void *a, void *b, void *c);
    void f1(void *c); void f2(void *a, void *b);
    virtual void d0();
};
D_8031c0dc::D_8031c0dc(Owner *o, void *a, void *b, void *c) : Activity(o, 0xbd) {
    bf().b3 = 0;
    bf().b4 = 0;
    bf().b2 = 0;
    x10 = -1;
    o->f236.b2 = 0;
    o->f236.b5 = 1;
    if (o->xc4 == 0x14 || o->xc4 == 0x28) f1(c);
    else f2(a, b);
}
void use_d(Owner *o, void *a, void *b, void *c) { new D_8031c0dc(o, a, b, c); }
