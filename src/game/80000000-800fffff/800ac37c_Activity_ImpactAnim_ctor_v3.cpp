/* 800ac37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Activity_ImpactAnimFP2OwP1Eifii */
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
    Base_80311958(Ow *a, int n) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(a), x8(n) {}
};
struct Mid : Base_80311958 {
    Mid(Ow *a, int n) : Base_80311958(a, n) { a->c0 = 1; a->d2 = 0; }
    virtual ~Mid(); virtual void v0();
};
struct V4 { float x, y, z, w; };
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct E { char p[0x14]; V4 v; char q[0x5d1 - 0x24]; B8 f5d1; char r[2]; V4 v5d4; };
struct Activity_ImpactAnim : Mid {
    char p10[0x20]; int x30;
    Activity_ImpactAnim(Ow *a, E *b, int c, float f, int d, int e);
    virtual ~Activity_ImpactAnim(); virtual void v0();
    void init(V4 *, E *, int, float *, int, int);
};
Activity_ImpactAnim::Activity_ImpactAnim(Ow *a, E *b, int c, float f, int d, int e) : Mid(a, 0x3d) {
    x30 = 0;
    if (b) {
        V4 v;
        if (b->f5d1.b3) v = b->v5d4;
        else v = b->v;
        init(&v, b, c, &f, d, e);
    } else {
        init(0, 0, c, &f, d, e);
    }
}
