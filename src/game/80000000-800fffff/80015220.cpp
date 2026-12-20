/* 80015220 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5OwnerP1XiUc */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct X { char p[6]; unsigned short h6; };
extern void fa(Owner *);
extern void fb(Owner *);
struct D_80311718 : Activity {
    X *x; int h;
    virtual void d0();
    D_80311718(Owner *o, X *p, int st, unsigned char b);
};
D_80311718::D_80311718(Owner *o, X *p, int st, unsigned char b) : Activity(o, 0x36) {
    x = 0;
    if (st >= 0xf5 && st <= 0xff) fa(o);
    else if (st == 0x100) fb(o);
    o->f30c.b5 = 1;
    bf().b1 = 0;
    bf().b2 = 0;
    x = p;
    if (p) h = p->h6;
    loop(o, st);
    if (b) o->f5d0.b1 = 1;
}
