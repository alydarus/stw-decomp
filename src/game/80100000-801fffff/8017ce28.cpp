/* 8017ce28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFiRC2V3fff */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct A { virtual void v0(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct V3 { float x, y, z; };
struct D_8032dbc4 : B {
    int x14; V3 x18; float x24; int x28;
    D_8032dbc4(int a, const V3 &p, float, float, float f);
    virtual ~D_8032dbc4();
};
D_8032dbc4::D_8032dbc4(int a, const V3 &p, float u1, float u2, float f) : x14(8) {
    x28 = a;
    float px = p.x, py = p.y, pz = p.z;
    x18.x = px;
    x18.y = py;
    x18.z = pz;
    x24 = f;
}
