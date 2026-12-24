/* 80219d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15Effect_80219ba0Fv */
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
struct B_80316cc4 {
    int x0;
    int x4;
    B_80316cc4() { x0 = 0; }
    virtual void v0();
};
struct D_80316cd0 : B_80316cc4 {
    C4 c;
    u8 b;
    M m;
    D_80316cd0() {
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
struct Model_80339948 {
    char d[0x98];
    Model_80339948();
    ~Model_80339948();
};
struct Effect_80219ba0 {
    char p[0x28];
    D_80316cd0 a;
    D_80316cd0 b;
    Model_80339948 x1[10];
    Model_80339948 x2[10];
    Model_80339948 x3[4];
    Effect_80219ba0();
};
Effect_80219ba0::Effect_80219ba0() {}
