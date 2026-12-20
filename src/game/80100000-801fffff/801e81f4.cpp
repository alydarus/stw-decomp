/* 801e81f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B { int m14, m18; u8 m1c; L1() { m1c = 0; m18 = 0; m14 = 0; } virtual ~L1(); };
struct D_80331c60;
extern D_80331c60 *sda_m6800;
struct D_80331c60 : L1 {
    int x20, x24, x28, x2c, x30; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; struct Q4 { int a, b, c, d; } x38[0xb4];
    int xb78; char pb7c[8]; int xb84; char pb88[0x10]; int xb98; float xb9c, xba0; char pba4[4]; int xba8;
    D_80331c60(); virtual ~D_80331c60(); void Init();
};
D_80331c60::D_80331c60() {
    for (int i = 0; i < 0xb4; i++) { x38[i].a = 0; x38[i].b = 0; x38[i].c = 0; x38[i].d = 0; }
    xb78 = 0;
    x28 = 0;
    x2c = 0;
    xba8 = 0;
    x30 = 0;
    xb84 = 0xd;
    xb98 = 0;
    xb9c = 0.0f;
    xba0 = 0.0f;
    c7 = 0;
    Init();
    sda_m6800 = this;
}
