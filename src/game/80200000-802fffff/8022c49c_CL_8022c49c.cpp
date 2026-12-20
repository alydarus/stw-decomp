/* CL_8022c49c @ 8022c49c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (ctorchain-CL) - worker B */
//CPP
#include "match/ctx.h"
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B {
    int m14;
    int m18;
    unsigned char m1c;
    L1() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~L1();
};
struct L2 : L1 {
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
    int m3c;
    int m40;
    L2() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; }
    virtual ~L2();
};
struct L3_8033b2c4 : L2 {
    char pad44[40];
    int m6c;
    char pad70[20];
    unsigned char m84;
    char pad88[64];
    int mc8;
    int mcc;
    unsigned char gd0_0:1, gd0_1:1, gd0_2:1, gd0_3:1, gd0_4:1, gd0_5:1, gd0_6:1, gd0_7:1;
    int md4;
    L3_8033b2c4();
    virtual ~L3_8033b2c4();
};
L3_8033b2c4::L3_8033b2c4() { mc8 = 0; mcc = 0; gd0_0 = 0; md4 = 0; m28 = 2; m2c = 2; m30 = 9; m6c = 0; m84 = 0; }
