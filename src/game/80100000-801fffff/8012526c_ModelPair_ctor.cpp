/* 8012526c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9ModelPairFv */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct MP { float m[4][4]; };
struct M : MP {
    M() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
struct StaticModel {
    int x0;
    int x4;
    StaticModel() : x0(0) {}
    virtual void f();
};
struct StaticModelInstance : StaticModel {
    u8 c[4];
    u8 x10;
    MP m;
    StaticModelInstance() {
        m = ((const M &)IdentityMatrix());
        x10 = 0;
        c[0] = 0xff;
        c[1] = 0xff;
        c[2] = 0xff;
        c[3] = 0xff;
    }
    virtual void f();
};
struct ModelPair {
    StaticModelInstance a;
    char p54[8];
    StaticModelInstance b;
    int xb0;
    int xb4;
    F8 fb8;
    int xbc;
    ModelPair();
};
ModelPair::ModelPair() {
    xb0 = 0;
    xb4 = 0;
    fb8.a0 = 0;
    xbc = 0;
}
