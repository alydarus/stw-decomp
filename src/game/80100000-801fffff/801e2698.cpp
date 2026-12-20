/* 801e2698 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFiiii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef void (*F)();
extern void f20(), f40(), f60(), f80();
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
struct M { F x8; int xc; F x10, x14, x18; int x1c; M() { x8 = f80; xc = 0; x10 = f60; x14 = f40; x18 = f20; x1c = 0x18; } };
struct B_8031ccf0 : A_8031cd00, M {
    int x20; int x24, x28, x2c, x30, x34; short x38; u8 x3a; int x3c, x40;
    B_8031ccf0(int a, int b, int c, int d) { x24 = 0; x28 = a; x2c = b; x30 = c; x34 = d; x3a = 1; x3c = 0; x40 = 0; x38 = 0; }
    virtual ~B_8031ccf0();
};
struct S { S(int, int, int, int); };
struct D_80331744 : B_8031ccf0 { S s; D_80331744(int a, int b, int c, int d); virtual ~D_80331744(); };
D_80331744::D_80331744(int a, int b, int c, int d) : B_8031ccf0(a, b, c, d), s(b, b, c, d) { x38 = 0; }
