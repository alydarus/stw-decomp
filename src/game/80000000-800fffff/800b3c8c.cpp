/* 800b3c8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerP2Bx */
//CPP
#include "match/ctx.h"

#define ACT_ASM
#include "match/FP/bitf1t/act1a.h"
struct Bx { char p[6]; unsigned short x6; };
extern "C" int fn_8015e8dc(Owner *, int);
extern "C" void fn_801806ac(void *, int);
extern "C" void fn_80180b20(void *, void *);
struct L { int a; unsigned int b; B8 f; char p[3]; int c; L() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct D_8031c0c8 : Activity {
    Bx *x10; int x14; char p18[0x20 - 0x18]; int x20; L l;
    D_8031c0c8(Owner *o, Bx *b); void go(); virtual void d0();
};
D_8031c0c8::D_8031c0c8(Owner *o, Bx *b) : Activity(o, 0xbe), x10(0) {
    o->f30c.b0 = 1;
    fn_801806ac(&l, fn_8015e8dc(o, 0x1e));
    if (l.b) fn_80180b20(&l, &o->v);
    bf().b2 = 0;
    bf().b1 = 0;
    bf().b3 = 1;
    x10 = b;
    if (b) x14 = b->x6;
    if (!o->f234.b0) {
        if (o->xc4 == 0x15) {
            x20 = 1;
            o->f239.b0 = 0;
        } else {
            x20 = 0;
        }
        loop(o, 0x17);
        go();
    }
}
void use_d(Owner *o, Bx *b) { new D_8031c0c8(o, b); }
