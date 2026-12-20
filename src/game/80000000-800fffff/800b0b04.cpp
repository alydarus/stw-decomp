/* 800b0b04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP2OwP1Ei */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct Ow { char p[0x308]; u8 d0:1, d1:1, d2:1, d3:1, d4:1, d5:1, d6:1, d7:1; char q[3]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
struct Base {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Ow *x4;
    int x8;
    virtual ~Base(); virtual void v0();
    Base(Ow *a, int n) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(a), x8(n) {}
};
struct Mid : Base {
    Mid(Ow *a, int n) : Base(a, n) { a->c0 = 1; a->d2 = 0; }
    virtual ~Mid(); virtual void v0();
};
struct E { char p[6]; u16 h6; char q[0xc]; char x14[4]; char p18[0xc4 - 0x18]; int xc4; };
extern void fn_800404ac();
struct D : Mid {
    E *x10; int x14;
    D(Ow *a, E *b, int c);
    virtual ~D(); virtual void v0();
    void init(void *, int);
};
D::D(Ow *a, E *b, int c) : Mid(a, 0x43), x10(0) {
    x10 = b;
    if (b) x14 = b->h6;
    if (x10) init(x10->x14, c); else init(0, c);
    if (x10->xc4 == 0) fn_800404ac();
}
