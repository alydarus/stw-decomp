/* 800ad814 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__22Activity_DeathStandingFP2OwP1Si */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct Ow { char p[0x308]; u8 d0:1, d1:1, d2:1, d3:1, d4:1, d5:1, d6:1, d7:1; char q[3]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
struct B1 { char p[0x14]; };
struct B2 { int y; };
struct S { char p[0x14]; B2 b2; };
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Ow *x4;
    int x8;
    virtual ~Base_80311958(); virtual void v0();
    Base_80311958(Ow *a) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(a), x8(0x3f) {}
};
struct Mid : Base_80311958 {
    Mid(Ow *a) : Base_80311958(a) { a->c0 = 1; a->d2 = 0; }
    virtual ~Mid(); virtual void v0();
};
struct Activity_DeathStanding : Mid {
    Activity_DeathStanding(Ow *a, S *s, int c);
    virtual ~Activity_DeathStanding(); virtual void v0();
    void init(B2 *, S *, int);
};
Activity_DeathStanding::Activity_DeathStanding(Ow *a, S *s, int c) : Mid(a) {
    if (s) init(&s->b2, s, c);
    else init(0, 0, c);
}
