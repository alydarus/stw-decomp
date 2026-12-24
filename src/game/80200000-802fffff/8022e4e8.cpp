/* 8022e4e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct A { virtual void v0(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B { int m14, m18; u8 m1c; L1() { m1c = 0; m18 = 0; m14 = 0; } virtual ~L1(); };
struct L2_8033aa88 : L1 { char p20[0x38 - 0x20]; int x38; L2_8033aa88() { x38 = 0; } virtual ~L2_8033aa88(); };
struct Vec4 { char p[0x10]; Vec4(); };
struct D_8033b8d8;
extern D_8033b8d8 *sda_m6450;
struct D_8033b8d8 : L2_8033aa88 {
    char p3c[0x44 - 0x3c]; float x44; char p48[0x50 - 0x48]; int x50, x54, x58, x5c; char p60[8];
    Vec4 arr[0xc]; char p128[0x60]; D_8033b8d8 *x188; D_8033b8d8 *x18c;
    D_8033b8d8(); virtual ~D_8033b8d8();
};
D_8033b8d8::D_8033b8d8() : x50(0), x54(0), x58(0), x5c(0) {
    x18c = sda_m6450;
    sda_m6450 = this;
    x44 = 0.0f;
    x188 = 0;
}
