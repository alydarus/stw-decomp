/* Order_PrayAtShrine_ctor @ 80038fac EXACT GC/2.7 -O4,s -str pool (gen_entctor; symbol __ct__1D...) */
#include "match/ctx.h"
inline void *operator new(unsigned long, void *p) { return p; }
struct C0 { virtual void f0(); C0() {} };
struct C1 : C0 {
    short a4, a6; int a8, ac; short a10; unsigned char b12a : 1, b12b : 1, b12c : 6; char pad13; int x14;
    virtual void f1();
    C1() { a4 = 0; a6 = 0; a8 = 0; ac = 0; a10 = 0; b12a = 1; b12b = 1; }
};
struct C2 : C1 {
    int x18; unsigned char b1c_a : 1, b1c_b : 1, b1c_c : 1, b1c_d : 5; char pad1d[3];
    virtual void f2();
    C2() { x18 = 64; b1c_a = 1; b1c_c = 0; }
};
struct C3 : C2 {
    int x20, x24, x28; int a2c[6]; short b44[6]; int x50;
    virtual void f3();
    C3() {
        x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0;
        for (signed char i = 0; i < 6; i++) { a2c[i] = 1; b44[i] = 0; }
    }
};
struct Order_PrayAtShrine : C3 {
    void *x54; char p58[4]; int x5c; int x60; unsigned char b64_7 : 1; unsigned char :7; char p65[3]; int x68;
    virtual void f4();
    Order_PrayAtShrine(void *a);
};
Order_PrayAtShrine::Order_PrayAtShrine(void *a) { x5c = 0; x60 = 0; b64_7 = 0; x68 = 0; x54 = a; }
