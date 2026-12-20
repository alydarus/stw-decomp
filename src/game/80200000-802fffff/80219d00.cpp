/* 80219d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10O_80219d00Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct C4 { u8 r, g, b, a; };
struct M {
    float m[4][4];
    M() {}
    M(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
struct B {
    int x0;
    int x4;
    B() { x0 = 0; }
    virtual void v0();
};
struct D : B {
    C4 c;
    u8 b;
    M m;
    D() {
        static M ident(1.0f);
        m = ident;
        b = 0;
        c.r = 0xff;
        c.g = 0xff;
        c.b = 0xff;
        c.a = 0xff;
    }
    virtual void v0();
};
struct X {
    char d[0x98];
    X();
    ~X();
};
struct O_80219d00 {
    char p[0x28];
    D a;
    D b;
    X x1[10];
    X x2[10];
    X x3[4];
    O_80219d00();
};
O_80219d00::O_80219d00() {}
