/* 800b5460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerifiPvPv */
//CPP
#include "match/ctx.h"

#define ACT_AFS
#include "match/FP/fam11/act1f.h"
extern "C" int sda_m6630;
extern "C" char D_803c8678[], D_80358f58[];
extern "C" float fn_80206100(void *);
extern "C" void fn_801bd950(void *, Owner *);
extern "C" void fn_8005c4a4(void *, Owner *);
struct D_8031c08c : Activity {
    int x10; float x14; float x18; int x1c; int x20; unsigned char x24; char p25[0x2c - 0x25]; int x2c;
    D_8031c08c(Owner *o, int u, float f, int a, void *b, void *c);
    void go(void *b, void *c);
    virtual void d0();
};
D_8031c08c::D_8031c08c(Owner *o, int u, float f, int a, void *b, void *c) : Activity(o, 0xcd) {
    bf().b2 = 0;
    bf().b1 = 0;
    bf().b4 = 0;
    o->f30c.b6 = 1;
    o->f30c.b0 = 1;
    x14 = f;
    x1c = a;
    x18 = fn_80206100(&sda_m6630);
    x20 = o->x31a;
    go(b, c);
    if (o->f239.b7 || o->f239.b6) {
        if (o->f239.b6 && o->x310->x78.b2) x10 = 4;
        else fn_801bd950(D_803c8678, o);
    }
    if (!o->f23a.b6) {
        x24 = o->x232;
        x2c = o->xc4;
        o->f23a.b6 = 1;
        fn_8005c4a4(D_80358f58, o);
    }
}
void use_d(Owner *o, int u, float f, int a, void *b, void *c) { new D_8031c08c(o, 0, f, a, b, c); }
