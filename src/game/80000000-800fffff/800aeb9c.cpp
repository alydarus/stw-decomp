/* 800aeb9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP2OwP1Eiiii */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct Ow { char p[0x308]; u8 d0:1, d1:1, d2:1, d3:1, d4:1, d5:1, d6:1, d7:1; char q[3]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Ow *x4;
    int x8;
    virtual ~Base_80311958(); virtual void v0();
    Base_80311958(Ow *a) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(a), x8(0x3e) {}
};
struct Mid : Base_80311958 {
    Mid(Ow *a) : Base_80311958(a) { a->c0 = 1; a->d2 = 0; }
    virtual ~Mid(); virtual void v0();
};
struct E { char p[6]; u16 h6; char q[0xc]; char x14[4]; };
struct D_8031c154 : Mid {
    char p10[8]; E *x18; int x1c; char p20[0x29 - 0x20]; u8 c0:1, c1:1; char p2a[2]; int x2c, x30; u8 d0:1, d1:1; int x38;
    D_8031c154(Ow *a, E *b, int c, int d, int e, int f);
    virtual ~D_8031c154(); virtual void v0();
    void init(void *, E *, int, int, int, int);
};
D_8031c154::D_8031c154(Ow *a, E *b, int c, int d, int e, int f) : Mid(a) {
    x18 = 0;
    x2c = 0;
    x30 = 0;
    d0 = 0;
    x38 = 0;
    x18 = b;
    if (b) x1c = b->h6;
    c0 = 0;
    if (x18) init(x18->x14, b, c, d, e, f); else init(0, b, c, d, e, f);
}
